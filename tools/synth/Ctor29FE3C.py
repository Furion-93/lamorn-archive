# Entry states for the gen_ctor draft of 0x710029FE3C (src/ctor/Ctor29FE3C.cpp): x0 works with the entity of
# its handle +0xC8 (type 0xD5DCB013 from a stubbed vtable +0x10; +0x204 a handle or -1, +0x108 a count, +0xC0
# a handle whose entity has an id at +0x120) and the entity of +0xCC (used without a check: +0xA8 its state
# {+8, +0x10 an id, +0xD11 a flag}) in the world x1. Only the bytes given here are fixed; the rest is
# generated (MP4_EQUIV_NONULL=1).
#   tools/synthsnap.py 0x710029FE3C tools/synth/Ctor29FE3C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x710029FE3C --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
T1, TANY, S18 = 0x7100002A40, 0x7100002A48, 0x7100002A50
STATES = []
rng = random.Random(0x29FE3C)


def q(v):
    return struct.pack('<Q', v)


for case in range(300):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    ret = []
    self_ = b.alloc()

    def entity(h, tfn, extra=()):
        e, vt = b.alloc(), b.alloc()
        b.put(e, q(vt))
        b.put(e + 0x18, struct.pack('<IB', h, 2))
        b.put(vt + 0x10, q(tfn))
        b.put(world + TABLE + (h & 0x1FFFF) * 16, q(e) + q(0))
        for off, data in extra:
            b.put(e + off, data)
        # +0xD0: a tree (left +0, right +8, key byte +0x1C) of one node or none
        if rng.random() < 0.6:
            t = b.alloc()
            b.put(t, q(0) + q(0))
            b.put(t + 0x1C, bytes([rng.choice([0, 3, 7])]))
            b.put(e + 0xD0, q(t))
        else:
            b.put(e + 0xD0, q(0))
        return e

    h1, h2, h3, h4, h5 = 0x100 + case, 0x200 + case, 0x300 + case, 0x400 + case, 0x500 + case
    st = b.alloc()
    b.put(st + 8, q(rng.choice([0, b.alloc()])))
    b.put(st + 0x10, struct.pack('<i', rng.choice([-1, 5, 7])))
    b.put(st + 0xD11, bytes([rng.choice([0, 1, 1])]))
    entity(h2, TANY, [(0xA8, q(st))])
    if True:     # (the original dereferences a missing +0xC8 entity)
        entity(h1, T1, [(0x204, struct.pack('<I', rng.choice([0xFFFFFFFF, 0xFFFFFFFF, h4]))),
                        (0x108, struct.pack('<i', rng.choice([0, 0, 1]))), (0xC0, struct.pack('<I', h3))])
    entity(h3, TANY, [(0x120, struct.pack('<i', rng.choice([-1, 5, 7])))])
    entity(h4, TANY, [(0xA8, q(st))])
    # self: only these fields are fixed
    b.put(self_ + 0x18, struct.pack('<ii', rng.choice([-1, 5, 7]), rng.choice([-1, 5])))
    b.put(self_ + 0x74, bytes([rng.choice([0, 1])]))
    b.put(self_ + 0x90, bytes([rng.choice([0, 1, 4])]))
    b.put(self_ + 0xA4, bytes([rng.choice([0, 1])]))
    b.put(self_ + 0xBC, bytes([rng.choice([0, 1])]))
    b.put(self_ + 0x50, bytes([rng.choice([0, 1])]))
    b.put(self_ + 0xC0, struct.pack('<fII', rng.choice([0.0, 0.5, 2.0]), 0, 0)[:4])
    b.put(self_ + 0xC8, struct.pack('<III', h1, h2, h5))     # (+0xD0 too is used without a check)
    entity(h5, TANY)
    # +0x78: an object (+0 a count, a ring of positions)
    o78 = b.alloc()
    b.put(o78, struct.pack('<i', rng.choice([0, 1, 2])))
    # a ring of 30 vec3 at +4 .. +0x16C with cursors +0x170 (first) and +0x178 (end)
    b.put(o78 + 4, struct.pack('<90f', *[rng.choice([0.0, 1.0, -2.0]) for _ in range(90)]))
    b.put(o78 + 0x170, q(o78 + 4 + 12 * rng.randrange(30)) + q(o78 + 4 + 12 * rng.randrange(30)))
    b.put(self_ + 0x78, q(o78))
    for i in range(32):
        ret.append((T1, i, 0, 0xD5DCB013))
    # Fn_71002A12EC (stub) gives an object with a list (+0x1B0 count, +0x1B8 pointers): each item's vtable
    # +0x18 (a stub) returns a record whose first word is compared
    for i in range(4):
        o = b.alloc()
        n = rng.choice([0, 1, 2, 3])
        arr = b.alloc()
        b.put(o + 0x1B0, struct.pack('<iiQ', n, n, arr))
        items = []
        for j in range(n):
            it, ivt = b.alloc(), b.alloc()
            b.put(it, q(ivt))
            b.put(ivt + 0x18, q(S18))
            items.append(it)
        b.put(arr, b''.join(q(x) for x in items) + q(0))
        ret.append((0x71002A12EC, i, 0, o if rng.random() < 0.9 else 0))
    for i in range(32):
        r_ = b.alloc()
        b.put(r_, struct.pack('<i', rng.choice([-1, 5, 7, 0])))
        ret.append((S18, i, 0, r_))
    for i in range(16):
        ret.append((0x710019FB2C, i, 0, rng.choice([0, 0, 1])))
    regs = {0: self_, 1: world}
    fl = {0: struct.unpack('<I', struct.pack('<f', rng.choice([0.016, 0.5, 1.0])))[0]}
    STATES.append((regs, b.chunks, {'ret': ret}, fl))
