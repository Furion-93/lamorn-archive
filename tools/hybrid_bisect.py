r"""Find the decompiled function that breaks the hybrid main, by bisection over address ranges.

    .venv\Scripts\python tools\hybrid_bisect.py                       all O/m/M functions are candidates
    .venv\Scripts\python tools\hybrid_bisect.py --status Mm --seconds 20
    .venv\Scripts\python tools\hybrid_bisect.py --from 0x7100000000 --to 0x7100A00000

Every step links a hybrid with only the candidates of one address range (tools/link.py), recompiles it with
Switch2Recomp and starts it (tools/hybrid_recomp.py). A run that crashes or hangs keeps that range. Ranges are
contiguous in address, so Switch2Recomp only recompiles the C files of the part that changed, and later steps get
fast. Log: build/hybrid_bisect.log.

Assumes one culprit: when the lower half runs, the upper half is taken without its own run. The last step runs
the single function alone; if that runs, the failure needs more than one function. --multi finds the smallest
group for such a failure (halves that only fail together are searched with the other half kept), and
--signature "game address 3a00000" counts only that crash, so a different crash does not steer the search.
"""
import argparse, os, subprocess, sys, time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import link as L
from common import beside

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
S2R_PY = beside('Switch2Recomp', 'python', 'python.exe')
OUT = os.path.join(ROOT, 'build', 'hybrid_bisect')
LOG = os.path.join(ROOT, 'build', 'hybrid_bisect.log')


def say(m):
    line = time.strftime('%H:%M:%S ') + m
    print(line, flush=True)
    with open(LOG, 'a', encoding='utf-8') as f: f.write(line + '\n')


class Linker:
    def __init__(self):
        import build as builder
        if not builder.build(verbose=False): raise SystemExit('build failed')
        self.m = L.open_orig()
        self.funcs = L.load_functions()
        self.by_addr = {f.addr: f for f in self.funcs}
        self.objs = L.load_objects(builder.objects())
        self.src = L.source_addresses()

    def write(self, select):
        orig = L.Orig(self.m, self.funcs, *self.src)
        res = L.link(orig, self.objs, select, allow_move=True, check=False, dupes=L.load_dupes(self.by_addr),
                     gaps=L.padding_gaps(self.m.image, self.funcs, self.m.text.end))
        image = L.apply(self.m.image, res.patches)
        os.makedirs(OUT, exist_ok=True)
        L.write_nso(open(L.ORIG_NSO, 'rb').read(), image, os.path.join(OUT, 'main.nso'))
        L.write_report(os.path.join(OUT, 'report.txt'), res, self.by_addr)
        return set(res.placed)


def test(lk, part, seconds, label):
    placed = lk.write(part)
    t = time.time()
    p = subprocess.run([S2R_PY, os.path.join(ROOT, 'tools', 'hybrid_recomp.py'), os.path.join(OUT, 'main.nso'),
                        '--seconds', str(seconds)], capture_output=True, text=True)
    res = 'error'
    detail = []
    for line in p.stdout.splitlines():
        if line.startswith('RESULT'): res = line.split()[1]
        elif line.startswith('    '): detail.append(line.strip())
    if p.returncode: detail.append((p.stderr or '').strip().splitlines()[-1:] and p.stderr.strip().splitlines()[-1])
    say('%s: %d functions (%d placed), 0x%X..0x%X -> %s (%.0f s)%s' % (
        label, len(part), len(placed), part[0].addr if part else 0, part[-1].addr if part else 0, res,
        time.time() - t, ''.join('\n      ' + d for d in detail[:6] if d)))
    if res == 'error': raise SystemExit('recompile/run failed, see output above')
    if SIGNATURE in ('nodraw', 'stuck'):
        return res == SIGNATURE                        # a crash is another failure, not this one
    if SIGNATURE and res == 'crash':
        return any(SIGNATURE in d for d in detail)    # another crash counts as a run without this failure
    return res != 'ok'


SIGNATURE = None


def find_set(lk, cand, fixed, seconds, depth=0):
    """the smallest group of cand that fails together with fixed (cand + fixed fails, fixed alone runs).
    Splits cand in halves: one half fails with fixed -> search there; neither does -> the failure needs both,
    so each half is searched with the other (reduced) half kept fixed."""
    if len(cand) == 1:
        return cand
    h = len(cand) // 2
    lo, hi = cand[:h], cand[h:]
    tag = 'depth %d (%d + %d fixed)' % (depth, len(cand), len(fixed))
    if test(lk, sorted(fixed + lo, key=lambda f: f.addr), seconds, tag + ' lower'):
        return find_set(lk, lo, fixed, seconds, depth + 1)
    if test(lk, sorted(fixed + hi, key=lambda f: f.addr), seconds, tag + ' upper'):
        return find_set(lk, hi, fixed, seconds, depth + 1)
    need_lo = find_set(lk, lo, fixed + hi, seconds, depth + 1)
    need_hi = find_set(lk, hi, fixed + need_lo, seconds, depth + 1)
    return need_lo + need_hi


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--status', default=L.DONE_STATUS)
    ap.add_argument('--from', dest='lo', type=lambda s: int(s, 16), default=0)
    ap.add_argument('--to', dest='hi', type=lambda s: int(s, 16), default=1 << 64)
    ap.add_argument('--seconds', type=int, default=20)
    ap.add_argument('--skip-check', action='store_true', help='do not first confirm that the whole range fails')
    ap.add_argument('--exclude-file', help='addresses (hex, one per line) that always stay original')
    ap.add_argument('--signature', help='only a crash whose report contains this text counts (e.g. "game address 3a00000"); '
                         '"nodraw": only a run without crash that draws nothing counts; "stuck": only one that stays on the loading screen')
    ap.add_argument('--multi', action='store_true',
                    help='find the smallest group of functions that fails together (failures that need several)')
    a = ap.parse_args()
    global SIGNATURE
    SIGNATURE = a.signature
    lk = Linker()
    skip = set()
    if a.exclude_file:
        skip = {int(l, 16) for l in open(a.exclude_file) if l.strip()}
    cand = sorted((f for f in lk.funcs if f.status in a.status and f.name and a.lo <= f.addr < a.hi
                   and f.addr not in skip), key=lambda f: f.addr)
    say('bisect: %d candidates (status %s)' % (len(cand), a.status))
    if not a.skip_check and not test(lk, cand, a.seconds, 'all'):
        say('the whole range runs: nothing to find'); return
    if a.multi:
        group = find_set(lk, cand, [], a.seconds)
        say('GROUP of %d: %s' % (len(group), ', '.join('0x%X %s (%s)' % (f.addr, f.name, f.status) for f in group)))
        return
    step = 0
    while len(cand) > 1:
        step += 1
        h = len(cand) // 2
        lo, hi = cand[:h], cand[h:]
        # the whole range fails: when the lower half runs, the upper half is taken without a run of its own,
        # and the final check below catches a failure that needs both
        cand = lo if test(lk, lo, a.seconds, 'step %d lower' % step) else hi
    f = cand[0]
    if test(lk, cand, a.seconds, 'check'):
        say('CULPRIT 0x%X %s (%s)' % (f.addr, f.name, f.status))
    else:
        say('0x%X %s runs on its own: the failure needs more than one function; narrow with --from/--to'
            % (f.addr, f.name))


if __name__ == '__main__':
    main()
