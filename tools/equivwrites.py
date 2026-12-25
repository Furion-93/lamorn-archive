"""Where do the original and the compiled code first write different memory?

    .venv\\Scripts\\python tools\\equivwrites.py <name|addr> [--context N]

Runs equiv.py's search for one function (small budget), takes the first strong difference it finds, runs both
sides again on that input and prints their memory writes (outside the stack) side by side with the PC of each
write, around the first one that differs. The PC on the original's side names the block to look at; equiv.py
itself only reports what differs at a call or at the end. Needs a build (it does not build).
"""
import argparse
import itertools
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
os.environ.setdefault('MP4_EQUIV_VOIDRET', '0')

import build as builder  # noqa: E402
import equiv as E  # noqa: E402
from equiv import link  # noqa: E402

PCS = {}    # id(trace writes list) -> PC of each write


def _on_write(orig):
    def on_write(self, uc, access, addr, size, value, ud):
        n = len(self.writes)
        orig(self, uc, access, addr, size, value, ud)
        if len(self.writes) > n:
            PCS.setdefault(id(self.writes), []).append(self.cur.addr if self.cur is not None else None)
    return on_write


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function')
    ap.add_argument('--context', type=int, default=6, help='writes shown before and after the first difference')
    a = ap.parse_args()
    budget = dict(SEEDS=8, RUNS=200, SECONDS=60, VARIANTS=4, SOLVE=2)
    for k, v in budget.items():
        setattr(E, k, v)
        os.environ['MP4_EQUIV_' + k] = str(v)
    E.Machine.on_write = _on_write(E.Machine.on_write)
    m = E.open_orig()
    funcs = E.load_functions()
    mod = E.Module(m, funcs)
    placer = E.Placer(link.Orig(m, funcs, *link.source_addresses()), link.load_objects(builder.objects()))
    f = E.find_function(funcs, a.function)
    img = placer.place(f, mod.refs)
    if isinstance(img, str):
        raise SystemExit(img)
    ch = E.Checker(mod)
    r = ch.check(img)
    print('%s: %s, %.0f %% / %.0f %% covered' % (f.name, r['verdict'], 100 * r['cov'], 100 * r['ccov']))
    strong = [x for x in r['diffs'] if x[1].strong]
    if not strong:
        raise SystemExit('no strong difference found')
    w, d = strong[0]
    print('difference:', d.text)
    PCS.clear()
    tO, tC = ch.both(w)
    wo, wc = tO.writes, tC.writes
    po, pc = PCS.get(id(wo), []), PCS.get(id(wc), [])
    for k, (x, y) in enumerate(itertools.zip_longest(wo, wc)):
        if x == y:
            continue
        def cell(t, p, j):
            if t is None:
                return '%-12s %-34s' % ('', '-')
            return '%-12s %-34s' % ('%X' % p[j] if j < len(p) and p[j] else '?', '[%X] %d = %X' % t)
        print('%5s %-47s | %-47s' % ('', 'original: pc, [address] size = value', 'compiled'))
        for j in range(max(0, k - a.context), min(k + a.context + 1, max(len(wo), len(wc)))):
            x_ = wo[j] if j < len(wo) else None
            y_ = wc[j] if j < len(wc) else None
            print('%5d %s | %s %s' % (j, cell(x_, po, j), cell(y_, pc, j), '<<' if x_ != y_ else ''))
        return
    print('the writes are the same (%d); the difference is in registers or at a call' % len(wo))


if __name__ == '__main__':
    main()
