"""covlift.py <equiv.py> <addr file> <out tsv> [--opt value ...]: coverage lift for INCONCLUSIVE rows with no notes
and too little coverage. Per function, equiv runs again with SOLVE=4, then (up to ROUNDS times) with FORCE set to the
original's conditional branches that lead into code no input ran yet (both directions where needed). Every run is a
normal equiv run: both sides execute the same inputs and are compared; nothing is stubbed. The row written is the
best run: one that passes the M rule (EQUAL, or INCONCLUSIVE without notes and >= 70 % on both sides) if any did,
else the one with the most coverage. Column 7 records the options of that run (solve / force list), so every kept
function can be checked again with `equiv.py <addr> --solve 4 --force <list>`.
Same tsv columns as eqbatch.py otherwise; per-function time limit TMO (s) for each run."""
import sys, os, importlib.util, time, gc
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import plat
plat.supervise()        # restarts this script after a timeout stuck in native code; it resumes from OUT
import capstone

EQ, AF, OUT = sys.argv[1:4]
opts = sys.argv[4:]
ROUNDS = int(os.environ.get('COVLIFT_ROUNDS', '2'))
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
os.chdir(ROOT)
spec = importlib.util.spec_from_file_location('equiv', EQ)
equiv = importlib.util.module_from_spec(spec); sys.modules['equiv'] = equiv; spec.loader.exec_module(equiv)
budget = {'RUNS': 200, 'SECONDS': 20.0, 'SEEDS': 6, 'VARIANTS': 2}
for i in range(0, len(opts), 2):
    k = opts[i].lstrip('-').upper().replace('-', '_')
    budget[k] = type(getattr(equiv, k))(opts[i + 1])
for k, v in budget.items():
    setattr(equiv, k, v)
equiv.SOLVE = 4.0
TMO = int(os.environ.get('TMO', '600'))
from common import open_orig, load_functions, find_function, BASE
import link, build as builder
m = open_orig(); funcs = load_functions(); mod = equiv.Module(m, funcs)
placer = equiv.Placer(link.Orig(m, funcs, *link.source_addresses()), link.load_objects(builder.objects()))
md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)


COND = ('cbz', 'cbnz', 'tbz', 'tbnz')


def branches(f):
    """(address, target, fall-through) of the conditional branches of the original f"""
    code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
    out = []
    for i in md.disasm(code, f.addr):
        if i.mnemonic.startswith('b.') or i.mnemonic in COND:
            t = int(i.op_str.split('#')[-1], 16)
            out.append((i.address, t, i.address + 4))
    return out


def forces(f, missed):
    """original branches a run took that lead into code no input ran: address -> wanted direction"""
    miss = set(missed)
    want = {}
    for a, t, n in branches(f):
        if a in miss:
            continue
        if t in miss and f.addr <= t < f.addr + f.size:
            want[a] = True
        elif n in miss:
            want[a] = False
    return want


def passes(r):
    notes = [x for x in r['examples']]
    return r['verdict'].upper() == 'EQUAL' or (r['verdict'].upper() == 'INCONCLUSIVE' and not notes and
                                                100 * r['cov'] >= 70 and 100 * r['ccov'] >= 70)


class TO(Exception):
    pass


def run(img, force, hard):
    equiv.FORCE.clear()
    equiv.FORCE.update(force)
    if equiv._checker is None or equiv._checker.mod is not mod:
        equiv._checker = equiv.Checker(mod)
    dl = plat.Deadline(TMO, hard)
    try:
        with dl:
            return equiv._worker((img, None))
    except plat.TIMEOUT:
        if not dl.fired:
            raise
        raise TO() from None
    finally:
        equiv.FORCE.clear()


def row(a, r, t0, used):
    seen, notes = [], []
    for kind, strong, text in r['examples']:
        if text not in seen and len(seen) < 12:
            seen.append(text)
            if len(notes) < 2:
                notes.append('  %s %s: %s' % ('!' if strong else '?', kind, text))
    return '%s\t%s\t%d %d\t%s\t%.0f\t%s\t%s\n' % (
        a, r['verdict'].upper(), 100 * r['cov'], 100 * r['ccov'],
        ''.join(n.replace('\t', ' ').replace('\n', ' ') + '|' for n in notes), time.time() - t0,
        r['why'].kind if r.get('why') else '', used)


addrs = open(AF).read().split()
done = set()
if os.path.exists(OUT):
    done = {l.split('\t')[0] for l in open(OUT) if l.strip()}
out = open(OUT, 'a', newline='\n')
for a in addrs:
    if a in done:
        continue
    t0 = time.time()
    try:
        f = find_function(funcs, '0x' + a if not a.startswith('0x') else a)
        img = placer.place(f, mod.refs)
        if isinstance(img, str):
            out.write('%s\tFAIL:%s: %s\t\t\n' % (a, f.name, img[:80])); out.flush(); continue
        best, used = None, None
        force = {}
        def hard(a=a, t0=t0):
            # stuck in native code past the limit: write what the earlier runs found, then restart
            out.write(row(a, best, t0, used) if best is not None else '%s\tFAIL:timeout\t\t\n' % a)
            out.flush()
        for rnd in range(ROUNDS + 1):
            try:
                r = run(img, force, hard)
            except TO:
                equiv._checker = None
                break
            tag = 'solve 4' + (' force ' + ','.join('%X:%d' % (k, v) for k, v in sorted(force.items())) if force else '')
            if r['examples']:
                # a difference (a forced path that faults or diverges included): this is the result, notes and all
                best, used = r, tag
                break
            if best is None or min(r['cov'], r['ccov']) > min(best['cov'], best['ccov']):
                best, used = r, tag
            if passes(r):
                break
            nf = forces(f, r.get('missed_at', ()))
            nf.update(force)
            if nf == force:
                break       # nothing new to force
            force = nf
        if best is None:
            out.write('%s\tFAIL:timeout\t\t\n' % a); out.flush(); continue
        out.write(row(a, best, t0, used)); out.flush()
    except Exception as e:      # noqa: BLE001
        equiv._checker = None
        out.write('%s\tFAIL:%s\t\t\n' % (a, str(e)[:80].replace('\t', ' ').replace('\n', ' '))); out.flush()
    gc.collect()
