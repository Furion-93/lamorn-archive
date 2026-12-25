# Entry states for the gen_ctor draft of 0x7100245FE0 (src/ctor/Ctor245FE0.cpp): x0 (+0x3AB a flag) runs its
# member-function callbacks ({object, function, adjustment} at +0x1A0 / +0x80 count and +0x2C8 / +0x1A8 count;
# the functions are stubs), then looks up the entities of three keys of its parameter set (+0x20: 0xCDF88CA0,
# 0xE7D5ED8B, 0x11BFAF34; each entity's type is its key, from a stubbed vtable +0x10) and binary-searches
# their sorted ids (+0xA8 count, +0xB0, byte pairs +0xC0) for +0x30 -> +0x160 in the world x1. The second entity's
# property table takes two values over (ids at +0x320 and +0x348 of x0); the results of the callbacks of the list
# +0x68 go into a vector of u16 in the frame (+0x78: the number to reserve), which grows from its third entry on.
# Only the bytes given here are fixed; the rest is generated (MP4_EQUIV_NONULL=1).
#   tools/synthsnap.py 0x7100245FE0 tools/synth/Ctor245FE0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NONULL=1 MP4_EQUIV_ARITY=0x7100002A38=1:1 tools/equiv.py 0x7100245FE0 --real
#     --no-step-in --native 0x7100018C20
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
KEYS = (0xCDF88CA0, 0xE7D5ED8B, 0x11BFAF34)
TFN = (0x7100002A40, 0x7100002A48, 0x7100002A50)
CB, LISTCB, FREE, GETF, READY, ZNAM, CURVE = (0x7100002A58, 0x71000FC970, 0x710006D674, 0x7100002A38, 0x71000591E0, 0x71000227C0,
                                              0x7100018C20)
CALLEES = (CB, LISTCB, FREE, GETF, READY, ZNAM, CURVE, 0x7100E56A68, 0x71000A79A0, 0x7100247210, 0x7100246F50) + TFN
STATES = []
rng = random.Random(0x245FE0)


def q(v):
    return struct.pack('<Q', v)


def f(*v):
    return struct.pack('<%df' % len(v), *v)


for case in range(300):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    ret = []
    self_ = b.alloc()

    def callback(target):
        """{object, function, adjustment}: a plain function or (adjustment & 1) an entry of the object's vtable"""
        o, adj = b.alloc(), rng.choice([0, 0x10, 0x40])
        if rng.random() < 0.5:
            return q(o) + q(target) + q(adj * 2)
        vt, slot = b.alloc(), rng.choice([0, 0x18, 0x40])
        b.put(o + adj, q(vt))
        b.put(vt + slot, q(target))
        return q(o) + q(slot) + q(adj * 2 + 1)

    heap = b.alloc()
    b.put(0x710182C348, q(A) + q(0) + q(heap))
    b.put(0x710182C368, q(rng.choice([0, heap + 0x8000])))
    b.put(heap, b''.join(q(rng.choice([0, heap + 0x8000, heap + 0x8000])) for _ in range(0x2000 // 8)))
    b.put(heap + 0x8000, q(heap + 0x9000))
    b.put(heap + 0x9000, q(FREE) * 8)
    b.put(self_ + 0x3AB, bytes([rng.choice([0, 1, 1])]))
    for cnt_off, arr_off in ((0x80, 0x1A0), (0x1A8, 0x2C8)):
        n = rng.choice([0, 1, 2, 3, 4])
        arr = b.alloc()
        b.put(self_ + cnt_off, struct.pack('<i', n))
        b.put(self_ + arr_off, q(arr))
        b.put(arr, b''.join(callback(CB) + q(0) for _ in range(max(n, 1))))
    # +0x68: a list of callbacks (+0x10 next, +0x18 object, +0x20 function, +0x28 adjustment)
    cbs = [b.alloc() for _ in range(rng.choice([0, 1, 2, 3, 4, 6, 9]))]
    for j, c in enumerate(cbs):
        b.put(c + 0x10, q(cbs[j + 1] if j + 1 < len(cbs) else 0) + callback(LISTCB))
    b.put(self_ + 0x68, q(cbs[0] if cbs else 0))
    want = rng.randrange(1, 50)
    o30 = b.alloc()
    b.put(self_ + 0x30, q(o30))
    b.put(o30 + 0x160, struct.pack('<I', want))
    b.put(self_ + 0x78, q(rng.choice([0, 1, 2, 3, 5, 8])))
    # the curve: a clamp or a wrap around [+0x28, +0x2C], a factor, and the node that takes its value
    lo = rng.choice([-10.0, -0.5, 0.0, 0.25, 2.0, 50.0])
    b.put(o30 + 0x28, f(lo, lo + rng.choice([0.0, 0.5, 1.0, 3.0, 1000.0])))
    b.put(o30 + 0x32 - 2, struct.pack('<HbB', 0, case % 3, 0))
    key = b.alloc()
    b.put(o30 + 0x18, struct.pack('<iI', rng.choice([0, 1, 1, 1, 1]), 0) + q(key))      # one key: a constant
    b.put(key, f(rng.choice([0.0, 2.0]), rng.choice([-3.0, 0.1, 0.4, 0.9, 1.7, 2.5, 30.0])) + bytes(0x14))
    b.put(o30 + 0x188, f(rng.choice([0.0, 0.5, 1.0, 2.0])))
    b.put(self_ + 0x358, f(rng.choice([0.0, 0.1, -0.3, 40.0, -40.0]), rng.choice([0.0, 0.5, 3.0, -2.0])))
    b.put(self_ + 0x364, f(rng.choice([0.0, 1.0, 1.5])))
    node, nvt = b.alloc(), b.alloc()
    b.put(self_ + 0x350, q(node))
    b.put(node, q(nvt))
    b.put(nvt, q(GETF) * 8)
    b.put(self_ + 0x3A9, bytes([rng.choice([0, 1, 1])]))
    b.put(self_ + 0x330, struct.pack('<i', rng.choice([-1, 0, 1, 5])))
    b.put(self_ + 0x3AD, bytes([rng.choice([0, 1, 1]), rng.choice([0, 1])]))
    # property ids: the table (bits 21..23), the block (0..5) and the word in it (6..15); a negative one is special
    prop = lambda: rng.randrange(3) << 21 | rng.randrange(40) << 6 | rng.randrange(4)
    b.put(self_ + 0x320, struct.pack('<iI', rng.choice([-1, -5, 0, 1, 2, 3, 3, 9]), rng.choice([0xFFFFFFFF, 7, 7, 7])))
    b.put(self_ + 0x348, struct.pack('<I', rng.choice([0xFFFFFFFF, prop(), prop(), prop(), prop() | 0x80000000])))
    pairs = []
    for k, tfn in zip(KEYS, TFN):
        h = (k & 0xFFF) + case
        if rng.random() < 0.85:
            pairs.append((k, h if rng.random() < 0.9 else 0xFFFFFFFF))
        if rng.random() < 0.9:
            e, vt, ids = b.alloc(), b.alloc(), b.alloc()
            b.put(e, q(vt))
            b.put(e + 0x18, struct.pack('<IB', h, rng.choice([2, 2, 2, 4])))
            b.put(vt + 0x10, q(tfn))
            m = rng.choice([0, 1, 2, 3, 5])
            v = sorted(rng.sample(range(1, 50), m))
            if m and rng.random() < 0.5:
                v[rng.randrange(m)] = want
                v.sort()
            b.put(e + 0xA8, struct.pack('<iiQ', m, m, ids))
            b.put(ids, b''.join(struct.pack('<I', x) for x in v) + bytes(4))
            pairs_ = b.alloc()
            b.put(e + 0xC0, q(pairs_ if rng.random() < 0.85 else 0))
            b.put(pairs_, bytes(rng.choice([0, 1]) for _ in range(16)))
            # +0x208 -> -> +8: a component table (+0x14 offset of a component list: +0x10 next, vtable +0x50
            # a stub; +0x16 offset of a flag word pair)
            p1, p2, tab, cvt = b.alloc(), b.alloc(), b.alloc(), b.alloc()
            b.put(e + 0x208, q(p1))
            b.put(p1, q(p2))
            b.put(p2 + 8, q(tab))
            comps = [b.alloc() for _ in range(rng.choice([0, 1, 2]))]
            b.put(cvt + 0x50, q(CB))
            for j, c in enumerate(comps):
                b.put(c, q(cvt))
                b.put(c + 0x10, q(comps[j + 1] if j + 1 < len(comps) else 0))
            b.put(tab + 0x14, struct.pack('<HH', 0x40, 0x50))
            b.put(tab + 0x40, q(comps[0] if comps else 0))
            b.put(tab + 0x54, struct.pack('<II', rng.randrange(4), rng.choice([0, 0x20])))
            # the records of the properties (+8 -> +0x3C count, +0x48: kind word +0x11, ids +0x30 with their count)
            lst, recs = b.alloc(), b.alloc()
            b.put(tab + 8, q(lst))
            b.put(lst + 0x3C, struct.pack('<H', 4))
            b.put(lst + 0x48, q(recs))
            for j in range(4):
                rec = b.alloc()
                b.put(recs + 8 * j, q(rec if rng.random() < 0.9 else 0))
                b.put(rec + 0x11, struct.pack('<H', rng.choice([0x1002, 0x1002, 0x1082, 0xFF82, 0x1003])))
                b.put(rec + 0x2C, struct.pack('<I', rng.choice([0, 1, 2, 2])))
                b.put(rec + 0x30, struct.pack('<2I', prop(), prop() | rng.choice([0, 0x80000000])))
            for j in range(3):
                blocks = b.alloc()
                b.put(tab + 0x80 + 8 * j, q(blocks))
                b.put(blocks, b''.join(q(b.alloc()) for _ in range(4)))
            b.put(world + TABLE + (h & 0x1FFFF) * 16, q(e) + q(0))
        for i in range(16):
            ret.append((tfn, i, 0, k if rng.random() < 0.85 else 0x1111))
    rng.shuffle(pairs)
    b.put(self_ + 0x20, q(b.params(pairs)))
    # the callbacks' out parameters (x2 / x3 / x4: {float, flag})
    stack = []
    spot = b.alloc()
    for i in range(16):
        ret += [(LISTCB, i, 0, rng.choice([0xFFFF, 0xFFFF, 3, 0x1FFFF])), (READY, i, 0, rng.choice([1, 1, 0x100, 0x301])),
                (ZNAM, i, 0, spot + 0x1000 * i)]
    stack += [(t, i, r_, 0, 0, 0) for t in CALLEES if t != CB for i in range(16) for r_ in range(9)]
    for i in range(24):
        for r_ in (2, 3, 4):
            stack += [(CB, i, r_, 0, 4, struct.unpack('<I', struct.pack('<f', rng.choice([0.0, 0.5, 2.0, 80.0])))[0]),
                      (CB, i, r_, 4, 1, rng.choice([0, 0, 1]))]
    regs = {0: self_, 1: world, 2: b.alloc()}
    fl = {k: struct.unpack('<I', struct.pack('<f', rng.choice([0.0, 0.016, 0.5, 1.0])))[0] for k in range(8)}
    STATES.append((regs, b.chunks, {'ret': ret, 'stack': stack}, fl))
