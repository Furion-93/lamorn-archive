# Entry states for Fn_71008D545C (reads its handles from the parameter set, hooks listeners; returns whether
# it could): keys 0x21C57D2B (+0x48, an object of that type whose two listener lists at +0x200 / +0x218 get a
# new 0x40-byte node each: new gives fixed blocks; the old nodes at self+0x38 / +0x40 are deleted through
# vtable +8, a stub with a signature), 0xBCA078F7 (+0x4C: -1 makes it fail; Fn_71005FE218 stubbed),
# 0x86692789 (+0x50), 0x8F6C4769 / 0x7DB10F4C / 0xA60A6693 (objects cast by stubbed CastEntity* that get
# callbacks); self's owner flag (+0x30 -> +0xD0) and old part (+0x58: Fn_71006B7570 / Fn_7100710E44); the
# world part (Fn_710052E600, null or not: Fn_71002ECDC0 through x8).
#   tools/synthsnap.py 0x71008D545C tools/synth/Init8D545C.py
#   tools/equiv.py 0x71008D545C --real --no-step-in --native 0x7100FCFE10,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
NEW, C56, C5F, C63, PART = 0x710001B840, 0x71005697D4, 0x71005FD19C, 0x7100635B14, 0x710052E600
DTOR = 0x7100ACFF38
ew.TYPE_FNS.update({1: 0x710122CFE4})
KEYS = [0x21C57D2B, 0xBCA078F7, 0x86692789, 0x8F6C4769, 0x7DB10F4C, 0xA60A6693]
STATES = []
for case in range(80):
    rnd = random.Random(225 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, ownr = b.alloc(), b.alloc()
    pairs, hv = [], {}
    for k in KEYS:
        if rnd.random() < (0.9 if k in KEYS[:2] else 0.7):
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if rnd.random() < 0.08:
                h = 0xFFFFFFFF
            pairs.append((k, h))
            hv[k] = h
    rnd.shuffle(pairs)
    params = b.params(pairs)
    # the 0x21C57D2B object with its two listener lists
    if 0x21C57D2B in hv and hv[0x21C57D2B] != 0xFFFFFFFF:
        e = b.entity(hv[0x21C57D2B], {0x10: 0x21C57D2B if rnd.random() < 0.85 else 1})
        body = bytearray(0x30)
        for lo in (0, 0x18):
            n = rnd.randrange(0, 3)
            head = b.alloc() if n else 0
            tail = head if n == 1 else (b.alloc() if n else 0)
            struct.pack_into('<QQI', body, lo, head, tail, n)
            if tail:
                b.put(tail, bytes(0x40))
        b.put(e + 0x200, body)
    if 0xBCA078F7 in hv and hv[0xBCA078F7] != 0xFFFFFFFF:
        b.entity(hv[0xBCA078F7], {0x10: 1})
    for k in (0x8F6C4769, 0x7DB10F4C, 0xA60A6693):
        if k in hv and hv[k] != 0xFFFFFFFF and rnd.random() < 0.8:
            b.entity(hv[k], {0x10: 1}, flags=rnd.choice([2, 2, 4]))
    ret = [(NEW, i, 0, A + 0x5000000 + i * 0x1000) for i in range(2)]
    ret += [(c, 0, 0, 0 if rnd.random() < 0.3 else b.alloc()) for c in (C56, C5F, C63)]
    ret.append((PART, 0, 0, 0 if rnd.random() < 0.3 else b.alloc()))
    s = bytearray(0x60)
    struct.pack_into('<QQ', s, 0x20, params, 0)
    struct.pack_into('<Q', s, 0x30, ownr)
    for off in (0x38, 0x40):
        if rnd.random() < 0.6:
            o, vt = b.alloc(), b.alloc()
            b.put(o, struct.pack('<Q', vt))
            b.put(vt, struct.pack('<QQ', 0, DTOR))
            struct.pack_into('<Q', s, off, o)
    struct.pack_into('<Q', s, 0x58, 0 if rnd.random() < 0.5 else b.alloc())
    b.put(self_, s)
    b.put(ownr + 0xD0, bytes([rnd.choice([0, 1])]))
    for i in range(2):
        b.put(A + 0x5000000 + i * 0x1000, bytes(0x40))
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'mem': [(0x71002ECDC0, 0, 8, 0, 16, 0)]}))
