# Entry states for the gen_ctor draft of 0x7100270E88 (src/ctor/Ctor270E88.cpp): x0 an object (+0x608 a source,
# +0x20 a parameter set, +0x30 a state object with a mode at +0x5C4), x1 the world (+0x6F02B8 its id table),
# x3 {array, count} of objects with a radius at +0x2B8, x4 an object with a flag byte at +0xC. Only the
# bytes given here are fixed; the rest is generated (MP4_EQUIV_NONULL=1).
# The walk over the triangles (Fn_71001707E8, its state in the frame) finds up to four hits: distance, plane, three
# corners, material id and mask, which the objects filter (+0x14 mask, +0x18 ids +0xB8 with bytes +0x100, flags +0x2BD..);
# it leaves a list whose entries are freed. The reference counts of the shared objects are low enough to reach 0.
#   tools/synthsnap.py 0x7100270E88 tools/synth/Ctor270E88.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1 MP4_EQUIV_VCALL_ARITY=8:0 MP4_EQUIV_ARITY=0x71001707E8=2:0
#     tools/equiv.py 0x7100270E88 --real --no-step-in --max-insns 60000 --max-calls 800
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
TYPE, FREE, DROP = 0x7100002A40, 0x7100002A38, 0x7100002A58
WALK, PAIR, OVERLAP, WEIGHTS, NEAR, NEW = (0x71001707E8, 0x71003B8780, 0x71001CD6D4, 0x7100170DD0, 0x71001E1E60, 0x710001B840)
CALLEES = (TYPE, FREE, DROP, WALK, PAIR, OVERLAP, WEIGHTS, NEAR, NEW, 0x710100335C, 0x710138EDC0, 0x710012CDEC, 0x71002682C8,
           0x710017316C)
bits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
STATES = []
rng = random.Random(0x270E88)


def q(v):
    return struct.pack('<Q', v)


def f(v):
    return struct.pack('<f', v)


for case in range(300):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    ret, stack = [], []
    heap, cvt = b.alloc(), b.alloc()
    b.put(0x710182C348, q(A) + q(0) + q(heap))
    b.put(0x710182C368, q(rng.choice([0, heap + 0x8000])))
    b.put(heap, b''.join(q(rng.choice([0, heap + 0x8000, heap + 0x8000])) for _ in range(0x2000 // 8)))
    b.put(heap + 0x8000, q(heap + 0x9000))
    b.put(heap + 0x9000, q(FREE) * 8)
    b.put(cvt, q(0) + q(DROP))

    def block(counts=(1, 1, 2, 5)):
        c = b.alloc()
        b.put(c, q(cvt) + struct.pack('<i', rng.choice(counts)))
        return c

    b.put(0x7101822E08, q(block((5, 5, 1, 0, -1, -2))))      # the control block all empty pointers share
    self_, x3, x4, st = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    n = rng.choice([0, 1, 1, 2, 3])
    objs = [b.alloc() for _ in range(n)]
    for o in objs:
        b.put(o + 0x2B8, f(rng.choice([0.0, 1.0, 3.0, 10.0])) + bytes([rng.choice([0, 1]) for _ in range(4)]))     # +0x2BC.. flags
    mats = sorted(rng.sample(range(1, 12), 4))
    for o in objs:
        have = sorted(rng.sample(mats, rng.choice([0, 1, 3, 4])))
        ids, on = b.alloc(), b.alloc()
        b.put(o + 0x14, struct.pack('<Ii', rng.choice([1, 2, 3, 6]), len(have)))
        b.put(o + 0xB8, q(ids))
        b.put(ids, struct.pack('<5I', *(have + [0] * (5 - len(have)))))
        b.put(o + 0x100, q(on if rng.random() < 0.8 else 0))
        b.put(on, bytes(rng.choice([0, 1, 1]) for _ in range(8)))
    arr = b.alloc()
    b.put(arr, b''.join(q(o) for o in objs) + q(0))
    b.put(x3, q(arr) + q(n))
    b.put(x4 + 0xC, bytes([rng.choice([0, 0, 1])]))
    src, place = b.alloc(), b.alloc()
    b.put(self_ + 0x608, q(rng.choice([0, src])))
    b.put(src + 0x468, f(rng.choice([0.5, 4.0])))
    b.put(x4, f(1.0) + f(2.0) + f(-1.0))
    b.put(self_ + 0x30, q(st))
    b.put(st + 0x5C4, struct.pack('<i', rng.choice([0, 1, 1, 2, 2, 3])))
    # the world's id table (+0x6F02B8: slots {id, ...} at +0x10 + (id & 0x7FF) * 8; a record's +0x198 / +0x1A8 are
    # shared pointers {object, control block})
    idt = b.alloc()
    b.put(world + 0x6F02B8, q(idt if rng.random() < 0.95 else 0))
    # self +0x20: key 0x21C57D2B gives a handle; its entity has that type (a stubbed vtable +0x10) and an id (+0x140)
    h = 0x400 + case
    rid = 0x30 + case % 50
    pset = b.params([(0x21C57D2B, h if rng.random() < 0.9 else 0xFFFFFFFF)] if rng.random() < 0.9 else [])
    b.put(self_ + 0x20, q(pset))
    b.put(pset + 0x38, q(place))
    b.put(place + 0x3C, f(0.5) + f(-1.0) + f(2.0))
    e, vt = b.alloc(), b.alloc()
    b.put(e, q(vt))
    b.put(e + 0x18, struct.pack('<IB', h, rng.choice([2, 2, 2, 4])))
    b.put(e + 0x140, struct.pack('<I', rid if rng.random() < 0.9 else 0xFFFFFFFF))
    b.put(vt + 0x10, q(TYPE))
    b.put(world + TABLE + (h & 0x1FFFF) * 16, q(e) + q(0))
    for i in range(16):
        ret.append((TYPE, i, 0, 0x21C57D2B if rng.random() < 0.9 else 0x1111))
    if rng.random() < 0.9:
        r = b.alloc()
        b.put(idt + 0x10 + (rid & 0x7FF) * 8, q(r))
        b.put(r, struct.pack('<I', rid))
        for off in (0x198, 0x1A8):
            c = block((1, 0, 5))
            b.put(r + off, q(rng.choice([0, b.alloc()])) + q(c))
    hits = rng.choice([0, 1, 2, 3, 4, 4])
    for i in range(hits + 1):
        ret.append((WALK, i, 0, (1 if i < hits else 0) | rng.choice([0, 0x100])))
        d2 = rng.choice([0.0, 0.25, 0.5, 4.0, 8.0, 90.0, 120.0])
        nrm = [rng.choice([0.0, 1.0, -0.6, 0.8]) for _ in range(3)]
        c0 = [rng.uniform(-5, 5) for _ in range(3)]
        tri = c0 + [v + rng.uniform(-3, 3) for v in c0 + c0]
        if rng.random() < 0.1:
            tri = c0 * 3
        elif rng.random() < 0.05:
            tri[rng.randrange(9)] = float('inf')
        vals = [d2] + nrm + [rng.choice([-100.0, -100.0, 0.0, 100.0])]
        stack += [(WALK, i, 0, 0x250 + 4 * k, 4, bits(v)) for k, v in enumerate(vals)]
        stack += [(WALK, i, 0, 0x280 + 4 * k, 4, bits(v)) for k, v in enumerate(tri)]
        stack += [(WALK, i, 0, 0x2A8, 4, rng.choice(mats + [0x1344B4AA])), (WALK, i, 0, 0x2B4, 4, rng.choice([1, 2, 4, 7])),
                  (WALK, i, 0, 0x2B8, 1, rng.choice([0, 1, 1, 1]))]
    left = rng.choice([0, 0, 1, 3])
    lst = b.alloc()
    for k in range(3):
        b.put(lst + 0x48 * k + 0x30, q(rng.choice([0, b.alloc()])))
        b.put(lst + 0x48 * k + 0x40, q(rng.choice([0, b.alloc()])))
    stack += [(WALK, hits, 0, 0x700, 4, left), (WALK, hits, 0, 0x708, 8, lst if left or rng.random() < 0.5 else 0)]
    stack += [(PAIR, 0, 8, 0, 8, rng.choice([0, b.alloc()])), (PAIR, 0, 8, 8, 8, block()), (PAIR, 0, 8, 0x10, 8, rng.choice([0, b.alloc()])),
              (PAIR, 0, 8, 0x18, 8, block())]
    found = rng.randrange(4)
    stack += [(NEAR, 0, 4, 0, 4, found)] + [(NEAR, 0, 4, 4 + 4 * k, 4, rng.getrandbits(16)) for k in range(found)]
    for i in range(16):
        ret += [(OVERLAP, i, 0, rng.choice([0, 1, 1, 0x101])), (NEW, i, 0, b.alloc())] if i < 12 else []
        stack += [(WEIGHTS, i, r_, 0, 4, bits(rng.choice([0.0, 0.25, 0.5]))) for r_ in (4, 5)]
    stack += [(t, i, r_, 0, 0, 0) for t in CALLEES for i in range(16) for r_ in range(9)]
    regs = {0: self_, 1: world, 2: b.alloc(), 3: x3, 4: x4}
    fl = {k: struct.unpack('<I', f(rng.choice([0.0, 0.5, 1.0, 2.0])))[0] for k in range(8)}
    STATES.append((regs, b.chunks, {'ret': ret, 'stack': stack}, fl))
