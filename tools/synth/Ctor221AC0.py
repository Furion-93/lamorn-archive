# Entry states for Fn_7100221AC0 (src/ctor/Ctor221AC0.cpp): like LinkedUpdate3FFA9C.py, the link search
# (Fn_7100085A70) finds a handle (iterator state +0x48) of a live target of type 0x7D3512D7, a dead one, one
# of another type or none; the stage flag (+0x2160) is clear; the owner's element lists hold 0-3 entries;
# the stubbed diff (Init1E4A20) reports added elements; everything else is generated. Every stubbed callee
# that gets a frame address is described (size 0).
#   tools/synthsnap.py 0x7100221AC0 tools/synth/Ctor221AC0.py
#   tools/equiv.py Fn_7100221AC0 --real --no-step-in --native 0x7100F477F8,0x710122CFE4
import random
import struct

BASE = 0x7700000000
NEXT, DIFF = 0x7100085A70, 0x71001E4A20
TYPE_FN, OTHER_FN, ACT_FN, ACT2_FN = 0x7100F477F8, 0x710122CFE4, 0x7101204DC4, 0x710124829C
CALLEES = (NEXT, 0x710011C2FC, 0x71001B595C, 0x71001B5ACC, DIFF, 0x71001E4C1C, 0x71004028C8, 0x7100448A58,
           0x71012015B4, 0x710138EDC0)


def elems(rnd, n):
    out = b''
    for i in range(n):
        e = bytearray(0x2C)
        struct.pack_into('<I', e, 0, rnd.choice([1, 2, 3, 4, 0]))
        struct.pack_into('<I', e, 0xC, 0x300 + i)
        out += bytes(e)
    return out


STATES = []
rnd = random.Random(16)
for case in range(48):
    self_, world, ent, tgt, tvt = BASE, BASE + 0x10000000, BASE + 0x1000000, BASE + 0x3000000, BASE + 0x3100000
    handle = 0x1234
    nlinks = 0 if case % 12 == 11 else 1
    chunks = [(self_ + 0x10, struct.pack('<Q', ent)), (ent + 0x50, struct.pack('<iiQ', nlinks, 0, BASE + 0x5000000)),
              (self_ + 0x1E8C + 0x2D4, bytes([1 if case % 16 == 15 else 0]))]
    r = rnd.random()
    kind = 'live' if r < 0.75 else ('dead' if r < 0.85 else 'other')
    head = bytearray(0x130)
    struct.pack_into('<Q', head, 0, tvt)
    struct.pack_into('<I', head, 0x18, handle)
    head[0x1C] = 4 if kind == 'dead' else 2
    head[0x120] = rnd.randrange(2)
    chunks += [(tgt, bytes(head)), (tvt + 0x10, struct.pack('<Q', OTHER_FN if kind == 'other' else TYPE_FN)),
               (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', tgt, 0))]
    # an empty delegate (+0x1E8) mostly; the owner's component table (+0x20) with a 0x1D25A83B entry
    if case % 5 != 4:
        chunks.append((self_ + 0x1E8, bytes(0x20)))
    comps, act, avt = BASE + 0x6000000, BASE + 0x6100000, BASE + 0x6200000
    h2 = 0x2345
    n = rnd.randrange(0, 3)
    has = rnd.random() < 0.8
    h3 = 0x3456
    types = [0x11111111 + i for i in range(n)] + ([0x1D25A83B] if has else []) + \
        ([0x521106FD] if rnd.random() < 0.8 else [])
    rnd.shuffle(types)
    chunks += [(self_ + 0x20, struct.pack('<Q', comps)), (comps + 0xB0, struct.pack('<Q', comps + 0x400)),
               (comps + 0xE8, struct.pack('<i', len(types))), (comps + 0xF0, struct.pack('<Q', comps + 0x300)),
               (comps + 0x300, b''.join(struct.pack('<I', t) for t in types)),
               (comps + 0x400, b''.join(struct.pack('<I', {0x1D25A83B: h2, 0x521106FD: h3}.get(t, 0x9999)) for t in types))]
    for h, fn, e, v in ((h3, ACT2_FN, BASE + 0x6300000, BASE + 0x6400000),):
        eh = bytearray(0x40)
        struct.pack_into('<Q', eh, 0, v)
        struct.pack_into('<I', eh, 0x18, h)
        eh[0x1C] = 2
        struct.pack_into('<Q', eh, 0x30, BASE + 0x6500000)
        chunks += [(e, bytes(eh)), (v + 0x10, struct.pack('<Q', fn if rnd.random() < 0.85 else OTHER_FN)),
                   (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0))]
    ah = bytearray(0x40)
    struct.pack_into('<Q', ah, 0, avt)
    struct.pack_into('<I', ah, 0x18, h2)
    ah[0x1C] = 2
    struct.pack_into('<Q', ah, 0x30, BASE + 0x6600000)
    chunks += [(act, bytes(ah)), (avt + 0x10, struct.pack('<Q', ACT_FN if rnd.random() < 0.85 else OTHER_FN)),
               (world + 0x570160 + (h2 & 0x1FFFF) * 16, struct.pack('<QQ', act, 0))]
    # the handles at +0x160 / +0x178 and the stage bytes at +0x1E8C / +0x1EA0
    h4, h5 = 0x4567, 0x5678
    chunks += [(self_ + 0x160, struct.pack('<I', h4 if rnd.random() < 0.8 else 0xFFFFFFFF)),
               (self_ + 0x178, struct.pack('<I', h5 if rnd.random() < 0.8 else 0xFFFFFFFF)),
               (self_ + 0x1E68, struct.pack('<I', h4 if rnd.random() < 0.7 else h4 + 1)),
               (self_ + 0x1E8C, bytes([rnd.randrange(2)])), (self_ + 0x1EA0, bytes([rnd.randrange(2)]))]
    e5, v5 = BASE + 0x6700000, BASE + 0x6800000
    eh = bytearray(0x40)
    struct.pack_into('<Q', eh, 0, v5)
    struct.pack_into('<I', eh, 0x18, h5)
    eh[0x1C] = 2
    struct.pack_into('<Q', eh, 0x30, BASE + 0x6900000)
    chunks += [(e5, bytes(eh)), (v5, struct.pack('<8Q', *([0x710006D674] * 8))),
               (world + 0x570160 + (h5 & 0x1FFFF) * 16, struct.pack('<QQ', e5, 0))]
    calls = {'ret': [(0x71001B595C, i, 0, rnd.randrange(2)) for i in range(4)] +
             [(0x71001B5ACC, i, 0, rnd.randrange(2)) for i in range(4)], 'stack': []}
    if rnd.random() < 0.85:
        calls['stack'].append((NEXT, 0, 3, 0x48, 4, handle if rnd.random() < 0.9 else 0xFFFFFFFF))
    else:
        calls['stack'].append((NEXT, 0, 1, 0, 8, BASE + 0x5000000 + 0x30))
    nadd = rnd.randrange(0, 4)
    calls['stack'].append((DIFF, 0, 4, 0, 4, nadd))
    data = elems(rnd, nadd)
    for i in range(0, len(data), 4):
        calls['stack'].append((DIFF, 0, 4, 0xC + i, 4, struct.unpack_from('<I', data, i)[0]))
    for callee in CALLEES:
        for i in range(8):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    regs = {0: self_, 1: world, 2: BASE + 0x2000000}
    STATES.append((regs, chunks, calls))
