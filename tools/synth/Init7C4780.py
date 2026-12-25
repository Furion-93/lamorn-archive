# Entry states for Init7C4780 (0x71007C4780, sets up from its parameters and subscribes): self's entry list
# (+0x10, erased entries as in Init703888.py); the parameter set (+0x20) maps 0xBCA078F7 (+0xB0), 0xD0368513
# (+0xB8), 0x2095A979 (+0xC0): one missing ends in QueueUpdate (Fn_71006BAB18, stubbed); self's conditions
# (+0xA0 count, +0xA8 entries of object and counted owner; the object's vtable +0x18 is a stub with a
# signature returning true or false: false ends the same way); the keys 0x02C9D30B (+0xC8) and 0x228A335D
# (+0xB4) from the parameters; the world's target (a1+0x6F0268 -> +0x4C, +0xBC) of type 0x5BA03233 gets
# Fn_71007C4DF0 unless self is of kind 0xD8..; a random delay (the generator behind params+0x90, the
# range at +0x30 -> +0x4C/+0x50) goes to +0x220; then the 0x8F6C4769 / 0x7DB10F4C objects get callbacks.
#   tools/synthsnap.py 0x71007C4780 tools/synth/Init7C4780.py
#   tools/equiv.py 0x71007C4780 --real --no-step-in --native 0x7100F44F30,0x7100F2C010,0x710122CFE4,0x7100F25A48
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
ERASE, COND, DF0 = 0x7100407060, 0x710072669C, 0x71007C4DF0
T7D, T8F, OTHER, T5B = 0x7100F44F30, 0x7100F2C010, 0x710122CFE4, 0x7100F25A48
DTOR = 0x7100ACFF38
ew.TYPE_FNS.update({0x7DB10F4C: T7D, 0x8F6C4769: T8F, 0x5BA03233: T5B, 1: OTHER})
KEYS = [0xBCA078F7, 0xD0368513, 0x2095A979, 0x02C9D30B, 0x228A335D, 0x8F6C4769, 0x7DB10F4C]


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(80):
    rnd = random.Random(215 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, lst, ldata, ownr, conds, rng, tgt = (b.alloc(), b.alloc(), b.alloc(), b.alloc(), b.alloc(), b.alloc(),
                                                b.alloc())
    n = rnd.randrange(0, 3)
    l = bytearray(0x60)
    struct.pack_into('<IIQ', l, 0x50, n, 0, ldata)
    b.put(lst, l)
    ents = bytearray(0x30 * max(n, 1))
    ret = []
    erase = []
    for i in range(n):
        ents[0x30 * i + 0x28] = rnd.choice([2, 2, 3, 0])
        if not ents[0x30 * i + 0x28] & 2:
            erase.append(ldata + 0x30 * (i + 1))
    b.put(ldata, ents)
    ret += [(ERASE, i, 0, e) for i, e in enumerate(erase)]
    pairs, hv = [], {}
    for k in KEYS:
        if rnd.random() < (0.9 if k in KEYS[:3] else 0.7):
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if rnd.random() < 0.1:
                h = 0xFFFFFFFF
            pairs.append((k, h))
            hv[k] = h
    rnd.shuffle(pairs)
    params = b.params(pairs)
    b.put(params + 0x90, struct.pack('<Q', rng))
    b.put(rng, struct.pack('<I', rnd.randrange(1 << 32)))
    for k in (0x7DB10F4C, 0x8F6C4769):
        if k in hv and hv[k] != 0xFFFFFFFF and rnd.random() < 0.8:
            b.entity(hv[k], {0x10: k if rnd.random() < 0.8 else 1})
    # the conditions
    nc = rnd.randrange(0, 3)
    cb = b''
    for i in range(nc):
        o, vt, c, cvt = b.alloc(), b.alloc(), b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        b.put(vt + 0x18, struct.pack('<Q', COND))
        b.put(c, struct.pack('<QI', cvt, rnd.choice([1, 3])))
        b.put(cvt, struct.pack('<QQ', 0, DTOR))
        cb += struct.pack('<QQ', o, c)
        ret.append((COND, i, 0, rnd.choice([1, 1, 1, 0])))
    b.put(conds, cb or bytes(16))
    # the world's target
    th = 0xFFFFFFFF if case % 7 == 3 else rnd.randrange(1, 1 << 17) | 1 << 17
    b.put(world + 0x6F0268, struct.pack('<Q', tgt))
    b.put(tgt + 0x4C, struct.pack('<I', th))
    if th != 0xFFFFFFFF and rnd.random() < 0.8:
        b.entity(th, {0x10: 0x5BA03233 if rnd.random() < 0.8 else 1})
    b.put(ownr + 0x4C, struct.pack('<ff', rnd.uniform(0, 5), rnd.uniform(0, 5)))
    s = bytearray(0x230)
    struct.pack_into('<QI', s, 0x10, lst, rnd.randrange(1 << 32))
    s[0x1C] = rnd.choice([0xD8, 0x02, 0x12])
    struct.pack_into('<QQ', s, 0x20, params, 0)
    struct.pack_into('<Q', s, 0x30, ownr)
    struct.pack_into('<IIQ', s, 0xA0, nc, 0, conds)
    b.put(self_, s)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret}))
