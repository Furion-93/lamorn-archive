# Entry states for the gen_ctor draft of 0x7100231D44 (src/ctor/Ctor231D44.cpp): x2's +0x88 -> +0x38 object
# holds three lists (+0x160, +0x170, +0x180: a head whose +0x10 is the first node; nodes +0xA0 / +0x48 /
# +0x190 next, +0x30 an
# object with a flag byte at +8, +0x92 a flag, +0xC0 / +0xC8 / +0x184 handles in the world x1's entity table +0x570160; types 0xA10BAA67,
# 0x3984067F, 0x400BC147 from stubbed vtable +0x10 functions, one per handle field);
# x3 keeps 0x18-byte records (+0 count, +0x320 data). Only the bytes given here are fixed; the rest is
# generated (MP4_EQUIV_NONULL=1).
#   tools/synthsnap.py 0x7100231D44 tools/synth/Ctor231D44.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x7100231D44 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
TYPE, TYPE_C8, TYPE_184, FLT = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50
OWNER = 0x3C
STATES = []
rng = random.Random(0x231D44)


def q(v):
    return struct.pack('<Q', v)


for case in range(800):
    base = A
    world = base + 0x1000000
    b = Builder(base + 0x10000000, world)
    ret = []
    x2, B = b.alloc(), b.alloc()
    A88 = b.alloc()
    b.put(x2 + 0x88, q(A88))
    b.put(A88 + 0x38, q(B))
    b.put(x2 + 0xC, struct.pack('<I', OWNER))
    hnext = [0x400]
    xos = []
    for off, nxt in ((0x160, 0xA0), (0x170, 0x48), (0x180, 0x190)):
        head = b.alloc()
        b.put(B + off, q(head))
        n = rng.choice([0, 0, 1, 2, 3])
        nodes = [b.alloc() for _ in range(n)]
        b.put(head + 0x10, q(nodes[0] if n else 0))
        for j, nd in enumerate(nodes):
            o30 = b.alloc()
            b.put(o30 + 8, bytes([rng.choice([0, 0, 1])]))
            b.put(nd + 0x30, q(o30))
            b.put(nd + 0x92, bytes([rng.choice([0, 0, 1])]))
            b.put(nd + 0xE8, struct.pack('<I', rng.choice([0, 3, 7, 0xC, 0xD])))
            # +0x20 -> +0x90 -> +0xC: the owner id (x2 +0xC)
            n20, n90 = b.alloc(), b.alloc()
            b.put(nd + 0x20, q(n20))
            b.put(n20 + 0x90, q(n90))
            b.put(n90 + 0xC, struct.pack('<I', OWNER if rng.random() < 0.8 else OWNER + 1))
            # +0x168: an object whose vtable +0x50 / +0x58 give floats
            o168, v168 = b.alloc(), b.alloc()
            b.put(nd + 0x168, q(o168))
            b.put(o168, q(v168))
            b.put(v168 + 0x50, q(FLT) + q(FLT))
            b.put(nd + nxt, q(nodes[j + 1] if j + 1 < n else 0))
            for hoff, tfn in ((0xC0, TYPE), (0xC8, TYPE_C8), (0x184, TYPE_184)):
                h = hnext[0]
                hnext[0] += 1
                b.put(nd + hoff, struct.pack('<I', h if rng.random() < 0.85 else 0xFFFFFFFF))
                if rng.random() < 0.85:
                    # the entity: +0x20 -> +0x90 an object whose +0x3DB4 is a state (3: active), +0x90 its link
                    e, vt, pe, xo = b.alloc(), b.alloc(), b.alloc(), b.alloc()
                    b.put(e, q(vt))
                    b.put(e + 0x18, struct.pack('<IB', h, rng.choice([2, 2, 2, 4])))
                    b.put(e + 0x20, q(pe))
                    b.put(pe + 0x90, q(xo if rng.random() < 0.9 else 0))
                    b.put(xo + 0x3DB4, struct.pack('<I', rng.choice([3, 3, 1])))
                    b.put(xo + 0xC, struct.pack('<I', OWNER + 2 if rng.random() < 0.85 else OWNER))
                    if hoff == 0x184:
                        xos.append(xo)
                    b.put(vt + 0x10, q(tfn))
                    b.put(world + TABLE + (h & 0x1FFFF) * 16, q(e) + q(0))
    x3, recs = b.alloc(), b.alloc()
    # records {key: an entity's +0x90 object, +8 a state, +0x10 a time}
    nr = rng.choice([0, 1, 2, 3])
    b.put(x3, struct.pack('<ii', nr, 8))
    b.put(x3 + 0x320, q(recs))
    rb = bytearray(0x18 * 8)
    for j in range(nr):
        struct.pack_into('<QIxxxxf', rb, 0x18 * j, xos[j % len(xos)] if xos and rng.random() < 0.9 else 0x5555,
                         rng.choice([0, 1, 2, 2]), rng.choice([0.0, 0.5, 2.0]))
    b.put(recs, rb)
    x6 = b.alloc()
    b.put(x6, struct.pack('<12f', *[rng.choice([0.0, 1.0, -2.0, 5.0]) for _ in range(12)]))
    for i in range(32):
        ret.append((0x7100233620, i, 0, rng.choice([0, 1])))     # IsLinkedActive
        ret.append((0x710071392C, i, 0, rng.choice([0, 1])))
    for i in range(32):
        ret.append((FLT, i, 32, struct.unpack('<I', struct.pack('<f', rng.choice([1.0, 1.0, 0.0, 3.0])))[0]))
    # each handle field has its own type stub: mostly the type the code looks for there
    for i in range(64):
        for tfn, want in ((TYPE, 0xA10BAA67), (TYPE_C8, 0x400BC147), (TYPE_184, 0x3984067F)):
            ret.append((tfn, i, 0, want if rng.random() < 0.8 else rng.choice([0xA10BAA67, 0x400BC147, 0x1111])))
    # ResourceRegistry::Find (stub) gives {resource, control block}: the resource's +0x3ED2 a ready flag
    stack = []
    for i in range(16):
        r_, c_ = b.alloc(), b.alloc()
        b.put(r_ + 0x3ED2, bytes([rng.choice([0, 1, 1])]))
        b.put(c_, q(b.alloc()) + struct.pack('<I', rng.choice([1, 5])))
        stack += [(0x7100232EC0, i, 8, 0, 8, r_ if rng.random() < 0.85 else 0), (0x7100232EC0, i, 8, 8, 8, c_)]
    regs = {0: b.alloc(), 1: world, 2: x2, 3: x3, 4: b.alloc(), 5: rng.randrange(1 << 16), 6: x6, 7: rng.randrange(1 << 16)}
    args = [(0, 1, rng.choice([0, 1]))]
    STATES.append((regs, b.chunks, {'ret': ret, 'args': args, 'stack': stack}))
