# Entry states for Probe4BDF90 (0x71004BDF90), hand-made: a start, a direction and a length (sometimes too short
# or not finite), with or without a shape; the sweep stubs (Fn_7100091E70 / Init4BE6E0) return 2 or another code,
# set the hit distance (tiny or not) and write 0..3 ranges over up to 6 contacts (first or second half, planes
# facing the direction or not) with vertex normals that repeat or differ. The static filter is set up already or
# not (the guard functions are stubs).
#   tools/synthsnap.py 0x71004BDF90 tools/synth/Probe4BDF90.py
#   tools/equiv.py 0x71004BDF90 --real --no-step-in
import math
import os
import random
import struct

A = 0x7700000000
SWEEP, SHAPE = 0x7100091E70, 0x71004BE6E0
GACQ = 0x710138D9D0
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4890)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]


def unit(v):
    n = math.sqrt(sum(c * c for c in v)) or 1.0
    return [c / n for c in v]


for case in range(60):
    base = A + case * 0x1000000
    self_, misc = base, base + 0x100000
    guard = 1 if rng.random() < 0.8 else 0
    chunks = [(0x7101874668, q(guard)), (0x7101874660, q(0)), (self_, bytes(0x40))]
    start, dirp, odir, opos, onrm, ofr = [misc + 0x100 * k for k in range(6)]
    d = unit([rng.uniform(-1, 1) for _ in range(3)])
    kind = rng.choice(['ok'] * 8 + ['nan', 'short'])
    length = rng.uniform(0.5, 10)
    if kind == 'short':
        length = 1e-20
    dv = d if kind != 'nan' else [float('inf'), d[1], d[2]]
    chunks += [(start, f(*[rng.uniform(-9, 9) for _ in range(3)]) + f(rng.uniform(-1, 1))), (dirp, f(*dv)),
               (odir, bytes(16)), (opos, bytes(16)), (onrm, bytes(16)), (ofr, bytes(8))]
    shape = 0 if rng.random() < 0.6 else misc + 0x800
    callee = SHAPE if shape else SWEEP
    hreg, lreg = (7, 6) if shape else (100, 7)
    code = rng.choice([2, 2, 2, 0, 1])
    stack = [(callee, 0, lreg, 0, 4, fb(rng.choice([0.0, 1e-6, rng.uniform(0, length)])))]
    # contacts and normals
    nc = rng.randrange(1, 7)
    nn = rng.randrange(1, 4)
    normals = [unit([rng.uniform(-1, 1) for _ in range(3)]) for _ in range(nn)]
    for k, v in enumerate(normals):
        for j in range(3):
            stack.append((callee, 0, hreg, 0x97C + 0xC * k + 4 * j, 4, fb(v[j])))
    stack += [(callee, 0, hreg, 0x970, 4, nn), (callee, 0, hreg, 0x978, 4, nn), (callee, 0, hreg, 0x48, 4, nc),
              (callee, 0, hreg, 0x50, 4, nc)]
    for k in range(nc):
        e = 0x54 + 0x90 * k
        second = rng.random() < 0.3
        h = e + (0x48 if second else 0)
        stack.append((callee, 0, hreg, e + 0x34, 4, 0xFFFFFFFF if second else rng.randrange(100)))
        if second:
            stack.append((callee, 0, hreg, h + 0x34, 4, rng.randrange(100)))
        stack.append((callee, 0, hreg, h + 4, 2, rng.randrange(nn)))
        pn = unit([c + rng.uniform(-0.5, 0.5) for c in ([-x for x in d] if rng.random() < 0.6 else d)])
        for j in range(3):
            stack.append((callee, 0, hreg, h + 8 + 4 * j, 4, fb(pn[j])))
    nr = rng.choice([0, 1, 2, 3])
    for k in range(nr):
        first = rng.choice([-1, rng.randrange(nc)])
        last = first + rng.randrange(0, nc - first) if first >= 0 else 5
        stack += [(callee, 0, hreg, 0xC + 8 * k, 4, first & 0xFFFFFFFF), (callee, 0, hreg, 0x10 + 8 * k, 4, last)]
    stack += [(callee, 0, hreg, 0, 4, nr), (callee, 0, hreg, 8, 4, nr)]
    for reg in (1, 5, 6, 7, 8, 100):
        stack.append((callee, 0, reg, 0, 0, 0))
    ret = [(callee, 0, 0, code), (GACQ, 0, 0, 1)]
    regs = {0: self_, 1: shape, 2: rng.randrange(1 << 32), 3: start, 4: dirp, 5: odir, 6: opos, 7: onrm}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'stack': stack, 'ret': ret, 'args': [(0, 8, ofr)]}, {0: fb(length)}))
