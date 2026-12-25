# Entry states for the gen_ctor draft of 0x71003FC46C (src/ctor/Ctor3FC46C.cpp): x0 steps through the 0x70-byte
# entries of its definition (+8: +0xE8 count, +0xF0 entries; +0xD0 the current one) towards the entity of its
# handle (+0x18, type 0xBCA078F7 through a stubbed vtable +0x10) in the world x1; its own vtable +0x58 gives a
# state. Only the bytes given here are fixed; the rest is generated (MP4_EQUIV_NONULL=1).
#   tools/synthsnap.py 0x71003FC46C tools/synth/Ctor3FC46C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71003FC46C --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
TYPE, STATE, TYPE2 = 0x7100002A48, 0x7100002A40, 0x7100002A50
LOOKUP, CFLAG, CCOUNT = 0x7100002A58, 0x7100002A60, 0x7100002A68
TYPE3, TYPE4, CB, CTEST = 0x7100002A70, 0x7100002A78, 0x7100002A80, 0x7100002A88
STATES = []
rng = random.Random(0x3FC46C)


def q(v):
    return struct.pack('<Q', v)


def f(v):
    return struct.pack('<f', v)


for case in range(400):
    base = A
    world = base + 0x1000000
    b = Builder(base + 0x10000000, world)
    ret = []
    self_, vt, defn, ents = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    n = rng.choice([1, 2, 3, 4])
    cur = rng.choice(list(range(n)) + [n, -1]) if rng.random() < 0.2 else rng.randrange(n)
    eb = bytearray(0x70 * n)
    for j in range(n):
        struct.pack_into('<iff', eb, 0x70 * j + 0x40, rng.choice([0, 0xC, 0xD, 0xE, 3]), rng.choice([1.0, 1.0, 0.0, 0.5]), rng.choice([0.0, 1.0, 2.0, 70.0]))
        eb[0x70 * j + 0x65] = rng.choice([0, 0, 1])
    b.put(ents, eb)
    b.put(defn + 0xE8, struct.pack('<iiQ', n, n, ents))
    h = 0x100 + case
    so = bytearray(0xE0)
    struct.pack_into('<QQ', so, 0, vt, defn)
    struct.pack_into('<I', so, 0x18, h)     # (the original dereferences a missing entity)
    struct.pack_into('<i', so, 0xD0, cur)
    struct.pack_into('<f', so, 0xDC, rng.choice([0.0, 1.0, 5.0]))
    struct.pack_into('<i', so, 0xD8, rng.choice([0, 1, 2, 3, 0x65, 0x70]))
    h2 = 0x900 + case
    struct.pack_into('<I', so, 0x20, h2)     # (used without a check)
    b.put(self_, so)
    b.put(vt + 0x58, q(STATE))
    e, evt, p2e8, x24 = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    b.put(e, q(evt))
    b.put(e + 0x18, struct.pack('<IB', h, 2))
    b.put(evt + 0x10, q(TYPE))
    b.put(e + 0x2E8, q(p2e8))
    b.put(p2e8, q(x24))
    # x24 (the main entity's +0x2E8 -> object): +0x6F8 callbacks (+0x10 next, +0x18 object, +0x20 function,
    # +0x28 adjustment); +8 a component table whose +0x14 offset leads to a list of components (+0x10 next,
    # +0x18 a key, vtable +0x28 a stubbed test) and +0x18 after it a float
    cbs = [b.alloc() for _ in range(rng.choice([0, 0, 1, 2]))]
    for j, c in enumerate(cbs):
        b.put(c + 0x10, q(cbs[j + 1] if j + 1 < len(cbs) else 0) + q(b.alloc()) + q(CB) + q(0))
    b.put(x24 + 0x6F4, struct.pack('<IQ', rng.randrange(4), cbs[0] if cbs else 0))
    tab = b.alloc()
    b.put(x24 + 8, q(tab))
    b.put(tab + 0x14, struct.pack('<H', 0x40))
    comps = [b.alloc() for _ in range(rng.choice([0, 1, 2]))]
    cvt = b.alloc()
    b.put(cvt + 0x28, q(CTEST))
    for j, c in enumerate(comps):
        b.put(c, q(cvt))
        b.put(c + 0x10, q(comps[j + 1] if j + 1 < len(comps) else 0) + struct.pack('<I', rng.randrange(16)))
    b.put(tab + 0x40, q(comps[0] if comps else 0))
    b.put(tab + 0x58, f(rng.choice([0.0, 1.0, 0.5])))
    for i in range(16):
        ret.append((CTEST, i, 0, rng.choice([0, 1])))
    b.put(world + TABLE + (h & 0x1FFFF) * 16, q(e) + q(0))
    # the systems table 0x7101826E28 (16 slots by a component's +0x18 & 0xF): each system's vtable +0x10
    # (stub) looks a component up; the result's vtable +0xD8 (a flag) / +0xC0 (a count) are stubs too
    sysv, comp, compv = b.alloc(), b.alloc(), b.alloc()
    sysobj = b.alloc()
    b.put(sysobj, q(sysv))
    b.put(sysv + 0x10, q(LOOKUP))
    b.put(0x7101826E28, q(sysobj) * 16)
    b.put(comp, q(compv))
    b.put(compv + 0xC0, q(CCOUNT) + q(0) + q(0) + q(CFLAG))
    for i in range(16):
        ret.append((LOOKUP, i, 0, comp if rng.random() < 0.85 else 0))
        ret.append((CFLAG, i, 0, rng.choice([0, 1])))
        ret.append((CCOUNT, i, 0, rng.choice([0, 1, 2, 5])))
    # +0x28: a chain of handles (type 0x81718106, its +0x134 -> type 0x931B692F, its +0x27C -> an entity
    # with +0x20)
    h3, h4, h5 = 0xA00 + case, 0xB00 + case, 0xC00 + case
    b.put(self_ + 0x28, struct.pack('<I', h3 if rng.random() < 0.9 else 0xFFFFFFFF))
    for hh, nx, off, tfn in ((h3, h4, 0x134, TYPE3), (h4, h5, 0x27C, TYPE4), (h5, None, None, None)):
        if rng.random() < 0.92:
            ee, ev = b.alloc(), b.alloc()
            b.put(ee, q(ev))
            b.put(ee + 0x18, struct.pack('<IB', hh, rng.choice([2, 2, 2, 4])))
            b.put(ee + 0x20, q(b.alloc()))
            if tfn:
                b.put(ev + 0x10, q(tfn))
                b.put(ee + off, struct.pack('<I', nx))
            b.put(world + TABLE + (hh & 0x1FFFF) * 16, q(ee) + q(0))
    for i in range(16):
        ret.append((TYPE3, i, 0, 0x81718106 if rng.random() < 0.85 else 0x1111))
        ret.append((TYPE4, i, 0, 0x931B692F if rng.random() < 0.85 else 0x1111))
    # the second handle (+0x20)
    e2, vt2 = b.alloc(), b.alloc()
    b.put(e2, q(vt2))
    b.put(e2 + 0x18, struct.pack('<IB', h2, rng.choice([2, 2, 4])))
    b.put(e2 + 0x4DF1, bytes([rng.choice([0, 0, 1])]))
    b.put(vt2 + 0x10, q(TYPE2))
    b.put(world + TABLE + (h2 & 0x1FFFF) * 16, q(e2) + q(0))
    for i in range(16):
        ret.append((TYPE2, i, 0, rng.choice([0xBCA078F7, 0x1111])))
    for i in range(16):
        ret.append((TYPE, i, 0, 0xBCA078F7))
        ret.append((STATE, i, 0, rng.choice([0, 1, 2])))
    regs = {0: self_, 1: world, 2: rng.choice([1, 1, 1, 0]), 3: b.alloc()}
    fl = {k: struct.unpack('<I', f(rng.choice([0.0, 0.5, 1.0, 2.0])))[0] for k in range(8)}
    STATES.append((regs, b.chunks, {'ret': ret}, fl))
