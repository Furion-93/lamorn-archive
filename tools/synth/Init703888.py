# Entry states for Init703888 (0x7100703888, reads its handles from the parameter set and subscribes): self's
# entry list (+0x10 -> count +0x50, entries +0x58 of 0x30 bytes; an entry without flag bit 1 at +0x28 is
# erased, SharedEntry30Vector::Erase stubbed); the parameter set (+0x20) holds keys 0xBCA078F7 (+0x88),
# 0xE860F513 (+0x98), 0xC0AF4F1D (+0x9C), 0xBDE4AB05 (+0x8C), 0x81519976 (+0x90), 0x7DB10F4C and 0x8F6C4769
# (objects that get a callback: Fn_71003AFF20 / IdCallbackOwner40DB38::Add, stubbed) or not; the
# subscription (SubscribeCallback5F55E0, through x8) replaces +0x80 (the old one deleted through vtable +8,
# a stub with a signature); without a name (+0x30 -> +0x238) the +0x88 object's name is looked up
# (Fn_7100703E38, LookupName632F00 stubbed) into +0xB4; QueueUpdate (Fn_71006BAB18) is stubbed.
#   tools/synthsnap.py 0x7100703888 tools/synth/Init703888.py
#   tools/equiv.py 0x7100703888 --real --no-step-in --native 0x7100F44F30,0x7100F2C010,0x710122CFE4,0x7100EED92C
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
SUB, NAME, LOOK = 0x71005F55E0, 0x7100703E38, 0x7100632F00
T7D, T8F, OTHER, TBC = 0x7100F44F30, 0x7100F2C010, 0x710122CFE4, 0x7100EED92C
DTOR = 0x7100ACFF38
ERASE = 0x7100407060
ew.TYPE_FNS.update({0x7DB10F4C: T7D, 0x8F6C4769: T8F, 0xBCA078F7: TBC, 1: OTHER})
KEYS = [0xBCA078F7, 0xE860F513, 0xC0AF4F1D, 0xBDE4AB05, 0x81519976, 0x7DB10F4C, 0x8F6C4769]
STATES = []
for case in range(80):
    rnd = random.Random(205 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, lst, ldata, ownr = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    n = rnd.randrange(0, 4)
    l = bytearray(0x60)
    struct.pack_into('<IIQ', l, 0x50, n, 0, ldata)
    b.put(lst, l)
    ents = bytearray(0x30 * max(n, 1))
    erase = []
    for i in range(n):
        ents[0x30 * i + 0x28] = rnd.choice([2, 2, 3, 0])
        if not ents[0x30 * i + 0x28] & 2:
            erase.append(ldata + 0x30 * (i + 1))      # the erase (stubbed) returns the next entry
    b.put(ldata, ents)
    pairs = []
    hv = {}
    for k in KEYS:
        if rnd.random() < 0.75:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if k == 0xE860F513 and rnd.random() < 0.3:
                h = 0xFFFFFFFF
            pairs.append((k, h))
            hv[k] = h
    rnd.shuffle(pairs)
    if case % 9 == 4:
        pairs, hv = [], {}             # no parameters at all
    params = b.params(pairs)
    # the objects behind some of the handles
    for k in (0x7DB10F4C, 0x8F6C4769):
        if k in hv and hv[k] != 0xFFFFFFFF and rnd.random() < 0.8:
            b.entity(hv[k], {0x10: k if rnd.random() < 0.8 else 1})
    h88 = hv.get(0xBCA078F7)
    if h88 is None or rnd.random() < 0.1:
        h88 = rnd.randrange(1, 1 << 17) | 1 << 17
        if 0xBCA078F7 in hv:
            pairs = [(k, v) for k, v in pairs]
    e88 = b.entity(hv.get(0xBCA078F7, h88), {0x10: 0xBCA078F7})
    named = rnd.random() < 0.4
    b.put(ownr + 0x228, bytes(0x10))
    b.put(ownr + 0x238, struct.pack('<Q', A + 0x3000000 if named else 0))
    old = b.alloc() if rnd.random() < 0.6 else 0
    if old:
        vt = b.alloc()
        b.put(old, struct.pack('<Q', vt))
        b.put(vt, struct.pack('<QQ', 0, DTOR))
    s = bytearray(0xC0)
    struct.pack_into('<QQQ', s, 0x10, lst, 0, params)
    struct.pack_into('<Q', s, 0x30, ownr)
    struct.pack_into('<Q', s, 0x80, old)
    struct.pack_into('<I', s, 0x90, rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 0, rnd.randrange(1 << 30)]))
    b.put(self_, s)
    new = b.alloc() if rnd.random() < 0.8 else old
    mem = [(SUB, 0, 8, 0, 8, new)]
    ret = [(NAME, 0, 0, A + 0x4000000), (LOOK, 0, 0, rnd.randrange(1 << 32))]
    ret += [(ERASE, i, 0, e) for i, e in enumerate(erase)]
    STATES.append(({0: self_, 1: world}, b.chunks, {'mem': mem, 'ret': ret}))
