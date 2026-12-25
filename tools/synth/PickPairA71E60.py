# Entry states for PickerA71E60::Pick (0x7100A71E60), hand-made: a world whose parameter set (+0x6F0268,
# its +0x20) names a target body (null in one case), an owner with anchor, range and push values, and
# ActivePairs (stubbed) handing out 0..7 entry indices. GetA72194 returns entry positions near or far from
# both reference positions (scores inside, below and above the clamp range, ties, all zero) and
# SafeNormalized returns a unit direction.
#   tools/synthsnap.py 0x7100A71E60 tools/synth/PickPairA71E60.py
#   tools/equiv.py 0x7100A71E60 --real --no-step-in
import math
import random
import struct

ACTIVE = 0x7100A7225C
GET = 0x7100A72194
NORM = 0x710034ACF4
A = 0x7700000000
rnd = random.Random(5)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
for case in range(11):
    base = A + case * 0x10000000
    self_, world, params, target, tpos, body, bpos = [base + k * 0x100000 for k in range(7)]
    w = bytearray(0x6F0270)
    struct.pack_into('<Q', w, 0x6F0268, params)
    p = bytearray(0x28)
    struct.pack_into('<Q', p, 0x20, 0 if case == 4 else target)
    a = [rnd.uniform(-20, 20) for _ in range(3)]
    b = [rnd.uniform(-20, 20) for _ in range(3)]
    tp = bytearray(0x48)
    struct.pack_into('<3f', tp, 0x3C, *a)
    bp = bytearray(0x48)
    struct.pack_into('<3f', bp, 0x3C, *b)
    o = bytearray(0x570)
    struct.pack_into('<Q', o, 0x20, body)
    anchor = [rnd.uniform(-20, 20) for _ in range(3)]
    struct.pack_into('<3f', o, 0x544, *anchor)
    struct.pack_into('<f', o, 0x550, rnd.choice([10.0, 20.0, 40.0]))
    struct.pack_into('<f', o, 0x554, rnd.choice([10.0, 12.0, 30.0]))
    struct.pack_into('<3f', o, 0x534, 7.0, 8.0, 9.0)
    struct.pack_into('<3f', o, 0x558, 1.0, 2.0, 3.0)
    chunks = [(self_, bytes(o)), (world + 0x6F0000, bytes(w[0x6F0000:])), (params, bytes(p)),
              (target, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, 0) + struct.pack('<Q', tpos)),
              (tpos, bytes(tp)), (body, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, 0) + struct.pack('<Q', bpos)),
              (bpos, bytes(bp))]
    n = [3, 1, 5, 0, 2, 7, 4, 6, 3, 2, 5, 1][case]
    stack = [(ACTIVE, 0, 2, 0, 4, n)]
    for k in range(n):
        stack.append((ACTIVE, 0, 2, 4 + 4 * k, 4, rnd.choice([0, 1, 2, 5, 9, 17])))
    ret = []
    for k in range(n):
        if case == 8:   # far from everything: all scores 0, nothing picked
            pos = [x + 500.0 for x in a]
        elif case == 9 or rnd.random() < 0.15:   # on the reference position
            pos = list(a)
        else:
            pos = [x + rnd.uniform(-12, 12) for x in a]
        if case == 10 and k > 0:   # ties
            pos = list(prev)
        prev = pos
        for r, v in enumerate(pos):
            ret.append((GET, k, 32 + r, fb(v)))
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        l = math.sqrt(sum(x * x for x in d)) or 1.0
        if case == 11:
            d = [b[0] - anchor[0], 0.0, b[2] - anchor[2]]
            l = math.sqrt(sum(x * x for x in d)) or 1.0
        for r, v in enumerate(d):
            ret.append((NORM, k, 32 + r, fb(v / l)))
    STATES.append(({0: self_, 1: world + 0}, chunks, {'stack': stack, 'ret': ret}))

# a near tie that the weights decide: entry 0 scores about 50.4 from the first reference alone, entry 1
# about 50 from the second alone (its pushed point lands on it; entry 0 is pushed far away)
base = A + 12 * 0x10000000
self_, world, params, target, tpos, body, bpos = [base + k * 0x100000 for k in range(7)]
a, b, anchor = [1.0, 2.0, 3.0], [5.0, 2.0, -4.0], [5.0, 2.0, -1.0]
w = bytearray(0x6F0270)
struct.pack_into('<Q', w, 0x6F0268, params)
o = bytearray(0x570)
struct.pack_into('<Q', o, 0x20, body)
struct.pack_into('<3f', o, 0x544, *anchor)
struct.pack_into('<2f', o, 0x550, 20.0, 12.0)   # range 2 * 20 - 17 = 23, push 12 - 9 = 3
chunks = [(self_, bytes(o)), (world + 0x6F0000, bytes(w[0x6F0000:])), (params, struct.pack('<5Q', 0, 0, 0, 0, target)),
          (target, bytes(0x38) + struct.pack('<Q', tpos)), (tpos, bytes(0x3C) + struct.pack('<3f', *a)),
          (body, bytes(0x38) + struct.pack('<Q', bpos)), (bpos, bytes(0x3C) + struct.pack('<3f', *b))]
stack = [(ACTIVE, 0, 2, 0, 4, 2), (ACTIVE, 0, 2, 4, 4, 3), (ACTIVE, 0, 2, 8, 4, 6)]
ret = []
for k, (pos, d) in enumerate([([a[0] + 11.4, a[1], a[2]], [0.0, 0.0, 20.0]),
                              ([a[0] + 60.0, a[1], a[2]], [0.0, 0.0, -1.0])]):
    for r in range(3):
        ret.append((GET, k, 32 + r, fb(pos[r])))
        ret.append((NORM, k, 32 + r, fb(d[r])))
STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
