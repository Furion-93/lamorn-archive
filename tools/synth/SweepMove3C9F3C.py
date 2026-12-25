# Entry states for fn_71003C9F3C (SweepMove3C9F3C): a kind-1 entity with a shape (mostly), the target pose
# InitCB8FBC returns (x8), a cast (Fn_710008A320) that returns 0, 1 or 2, fills contacts, points and heap
# blocks into its result (1st stack argument) and changes the cast length (2nd stack argument), filter
# results (Get28F0E0), owner checker results (+0x90, virtual +0x18) and a mover that is at or away from the
# transform's position.
#   tools/synthsnap.py 0x71003C9F3C tools/synth/SweepMove3C9F3C.py
#   tools/equiv.py fn_71003C9F3C --real --no-step-in
import math
import random
import struct

BASE = 0x7700000000
INIT, CAST, OVERLAP, FILTER = 0x7100CB8FBC, 0x710008A320, 0x7100184AF0, 0x710028F0E0
ACCEPT = 0x71002EFC10  # the checker's virtual +0x18 (stubbed)
HEAPS = (0x38, 0x960, 0xBC8)
NOFREE = True


def f(v):
    return struct.pack('<f', v)


def fbits(v):
    return struct.unpack('<I', f(v))[0]


STATES = []
rnd = random.Random(11)
for case in range(48):
    owner, space, moverref, params = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    xf, mover, ent, checker = BASE + 0x4000000, BASE + 0x5000000, BASE + 0x6000000, BASE + 0x7000000
    vtbl, other, out = BASE + 0x8000000, BASE + 0x9000000, BASE + 0xA000000
    handle = 0x10123
    pos = [rnd.uniform(-5, 5) for _ in range(3)]
    q = [rnd.uniform(-1, 1) for _ in range(4)]
    n = math.sqrt(sum(c * c for c in q))
    q = [c / n for c in q]
    chunks = [(moverref, struct.pack('<Q', mover)), (params, struct.pack('<Q', ent)),
              (xf, b''.join(f(c) for c in pos + q))]
    pf = [rnd.uniform(-0.5, 0.5), rnd.uniform(-0.2, 0.3), rnd.uniform(-0.2, 0.3), rnd.uniform(0, 1),
          rnd.uniform(0, 1), rnd.uniform(-0.2, 0.5)]
    chunks.append((params + 0x14, f(pf[0])))
    chunks.append((params + 0x1C, b''.join(f(c) for c in pf[1:])))
    kind = 1 if case % 8 else 2
    chunks += [(ent, struct.pack('<I', handle)), (ent + 0x10, struct.pack('<i', kind)),
               (ent + 0x168, struct.pack('<Q', 0 if case % 16 == 3 else BASE + 0xB000000))]
    # the mover: at the transform's position or away from it
    origin = [rnd.uniform(-100, 100) for _ in range(3)]
    same = rnd.random() < 0.3
    mpos = [o + p + (0 if same else rnd.uniform(-1, 1)) for o, p in zip(origin, pos)]
    chunks.append((mover + 0xDF0, struct.pack('<3d', *mpos)))
    chunks.append((mover + 0xEE8, struct.pack('<3d', *origin)))
    # the owner's checker
    chunks.append((owner + 0x90, struct.pack('<Q', 0 if rnd.random() < 0.2 else checker)))
    chunks.append((checker, struct.pack('<Q', vtbl)))
    chunks.append((vtbl + 0x18, struct.pack('<Q', ACCEPT)))
    calls = {'ret': [], 'stack': []}
    # the target pose: near the transform, moved along some direction
    tgt = [p + rnd.uniform(-0.6, 0.6) for p in pos]
    rot = [rnd.uniform(-1, 1) for _ in range(9)]
    mat = [rot[0], rot[1], rot[2], tgt[0], rot[3], rot[4], rot[5], tgt[1], rot[6], rot[7], rot[8], tgt[2]]
    for i, v in enumerate(mat):
        calls['stack'].append((INIT, 0, 8, i * 4, 4, fbits(v)))
    calls['ret'].append((CAST, 0, 0, rnd.choice([0, 1, 2, 2, 2, 2])))
    calls['ret'].append((OVERLAP, 0, 0, rnd.randrange(2)))
    calls['stack'].append((CAST, 0, 101, 0, 4, fbits(rnd.uniform(-0.1, 1.5))))
    count = rnd.randrange(4)
    if case % 5 == 0:
        count = 0
    calls['stack'].append((CAST, 0, 100, 0x48, 4, count))
    npts = 4
    calls['stack'].append((CAST, 0, 100, 0x970, 4, npts))
    for k in range(npts):
        for c in range(3):
            calls['stack'].append((CAST, 0, 100, 0x97C + k * 0xC + c * 4, 4, fbits(rnd.uniform(-6, 6))))
    for k in range(count):
        for half in range(2):
            b = 0x54 + k * 0x90 + half * 0x48
            calls['stack'].append((CAST, 0, 100, b + 4, 2, rnd.randrange(npts)))
            for c in range(3):
                calls['stack'].append((CAST, 0, 100, b + 8 + c * 4, 4, fbits(rnd.uniform(-1, 1))))
            r = rnd.random()
            h = handle if r < 0.3 else (0xFFFFFFFF if r < 0.4 else 0x20456 + k)
            calls['stack'].append((CAST, 0, 100, b + 0x30, 4, h))
            if h not in (handle, 0xFFFFFFFF):
                o = other + k * 0x1000
                chunks.append((space + 0x10 + (h & 0x7FF) * 8, struct.pack('<Q', 0 if rnd.random() < 0.1 else o)))
                chunks.append((o, struct.pack('<I', h if rnd.random() < 0.9 else h + 1)))
                chunks.append((o + 0x168, struct.pack('<Q', 0 if rnd.random() < 0.1 else BASE + 0xC000000 + k)))
    for off in HEAPS:
        if NOFREE:
            continue
        if rnd.random() < 0.4:
            calls['stack'].append((CAST, 0, 100, off, 8, BASE + 0x10000000 + off * 0x10))
    for i in range(8):
        calls['ret'].append((FILTER, i, 0, rnd.randrange(2)))
        calls['ret'].append((ACCEPT, i, 0, rnd.randrange(2)))
    # the stubbed callees that get frame addresses write nothing else there
    for callee in (INIT, CAST, OVERLAP, FILTER, ACCEPT, 0x7100039430, 0x7100039660, 0x7100039914):
        for i in range(12):
            for reg in (0, 1, 2, 3, 4, 5, 6, 7, 8, 100, 101):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: owner, 1: space, 2: moverref, 3: params, 4: xf, 5: rnd.randrange(4), 6: rnd.randrange(2),
            7: rnd.randrange(2), 8: out}
    STATES.append((regs, chunks, calls))

import os  # noqa: E402
if os.environ.get('SWEEP_SEL'):  # a range of states, for looking at one
    _lo, _hi = map(int, os.environ['SWEEP_SEL'].split(':'))
    STATES = STATES[_lo:_hi]
