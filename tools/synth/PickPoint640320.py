# Entry states for PickPoint640320 (0x7100640320, src/world/PickPoint640320.cpp), hand-made: points `from`,
# `alt` and `target` (sometimes straight above, equal or non-finite differences), the cache empty or holding
# a pick; the probes (Fn_710080E770 twice, Fn_710080EAD0 once: stubs whose results come through x8, the
# second one's "take" flag through x5) hit or miss with random points, the computed point (InitD26860) and
# acosf are stubs with given results:
#   tools/synthsnap.py 0x7100640320 tools/synth/PickPoint640320.py
#   tools/equiv.py 0x7100640320 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7D00000000
FROM, VIA, COMPUTE = 0x710080E770, 0x710080EAD0, 0x7100D26860
STATES = []


def vec(rnd, kind):
    if kind == 0:
        return [rnd.uniform(-30, 30) for _ in range(3)]
    if kind == 1:
        return [0.0, rnd.uniform(-5, 5), 0.0]
    return [rnd.uniform(-30, 30), float('inf'), rnd.uniform(-30, 30)]


for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    obj, frm, alt, tgt, cache, ctx, s8 = [base + k * 0x10000 for k in range(7)]
    f = [0.0, 0.0, 0.0]
    fr = vec(rnd, 0)
    t = vec(rnd, 0)
    if rnd.random() < 0.1:
        t = [fr[0], fr[1] + 3, fr[2]]                 # straight above
    has = rnd.random() < 0.6
    chunks = [(obj, bytes(0x40)), (frm, struct.pack('<3f', *fr)), (alt, struct.pack('<3f', *vec(rnd, 0))),
              (tgt, struct.pack('<3f', *t)), (ctx, bytes(0x40)), (s8, bytes(0x40)),
              (cache, struct.pack('<3f?3x', *vec(rnd, 0), has))]
    st, ret = [], []

    def point():
        k = rnd.random()
        if k < 0.1:
            return [fr[0], fr[1] + rnd.uniform(1, 4), fr[2]]
        if k < 0.15:
            return list(fr)
        if k < 0.2:
            return [fr[0] + float('inf'), fr[1], fr[2]]
        if k < 0.3:
            e = rnd.choice([1e-20, 1e-12, 3e-4])
            return [fr[0] + e, fr[1] + rnd.choice([0.0, e]), fr[2] - e]   # (almost) at `from`
        return [fr[0] + rnd.uniform(-20, 20), fr[1] + rnd.uniform(-3, 3), fr[2] + rnd.uniform(-20, 20)]

    for n in range(2):
        p = point()
        st += [(FROM, n, 8, 4 * i, 4, fbits(p[i])) for i in range(3)]
        st += [(FROM, n, 8, 0xC, 1, 1 if rnd.random() < 0.8 else 0)]
    p = point()
    st += [(VIA, 0, 8, 4 * i, 4, fbits(p[i])) for i in range(3)] + [(VIA, 0, 8, 0xC, 1, rnd.randrange(2))]
    st += [(VIA, 0, 5, 0, 1, rnd.randrange(2))]
    for fn, r in ((FROM, (1, 2, 3)), (VIA, (1, 2, 3, 6)), (COMPUTE, (1, 2, 4, 5))):
        st += [(fn, n, rr, 0, 0, 0) for n in range(2) for rr in r]
    c = point()
    ret += [(COMPUTE, 0, 32 + i, fbits(c[i])) for i in range(3)]
    ret += [('acosf', n, 32, fbits(rnd.uniform(0, 3.3))) for n in range(8)]
    regs = {0: obj, 1: frm, 2: alt, 3: tgt, 4: base + 0x80000, 5: base + 0x90000, 6: base + 0xA0000,
            7: 0x1234567800 + case}
    vregs = {i: fbits(rnd.uniform(-2, 2)) for i in range(4)}
    calls = {'stack': st, 'ret': ret, 'args': [(0, 8, cache), (8, 8, s8), (0x10, 8, ctx)]}
    STATES.append((regs, chunks, calls, vregs))
if os.environ.get('SYNTH_RANGE'):     # (a slice of the states, to find the one that differs)
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
