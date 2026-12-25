# Entry states for Fn_7100223410, hand-made. Fn_7100085A70 leaves the iterator (sp+8) at an entry or at the
# end and an entity id in its x3 buffer (+0x48). Four entities come from the table at a1+0x570160: the found
# one (type via vtable +0x10: 0x7D3512D7), the one a3 names (0xCEAFD99C; its +0x98 object, if any, gives a
# position through vtable +0x18 into sp+8 with a valid flag at +0xC; else the position is +0x20 -> +0x38's
# translation, moved by the +0x30 offset rotated by that matrix unless the offset is zero), the one a2 names
# (0x3254E042), and the one picked by self+0x20's hash lists (0x21C57D2B in +0xF0/+0xE8 -> id from +0xB0, else
# 0x0FBBDACD in +0xD0/+0xC8) whose vtable +0x18 type is 0x0FBBDACD and whose +0x80 returns a word or null.
# Fn_7100221938 fills sp+8 (floats at +0xC, +0x1C, +0x2C); Fn_7100278C60's bit 0 is the result.
#   tools/synthsnap.py 0x7100223410 tools/synth/Ctor223410.py
#   tools/equiv.py 0x7100223410 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
FIND, FILL, FINAL = 0x7100085A70, 0x7100221938, 0x7100278C60
VA, VB, VC, VD = 0x7100005340, 0x710000F510, 0x710002D280, 0x710004E6E0   # big functions as vcall targets
T20, T24, T22, H1, T21 = 0x7D3512D7, 0xCEAFD99C, 0x3254E042, 0x21C57D2B, 0x0FBBDACD
STATES = []
for case in range(28):
    base = A + case * 0x1000000
    (self_, cont, ents, a1, cfg, hs1, ids1, hs2, ids2, e20, e24, e22, e21, vtA, vtB, vtD, o98, m20, mat,
     off, a2, a3, a4, w80) = [base + k * 0x10000 for k in range(24)]
    id20, id24, id22, id21 = 0x1100 + case, 0x2200 + case, 0x3300 + case, 0x4400 + case
    s = bytearray(0x28)
    struct.pack_into('<Q', s, 0x10, cont)
    struct.pack_into('<Q', s, 0x20, cfg)
    c = bytearray(0x60)
    struct.pack_into('<i', c, 0x50, 0 if case == 0 else 2)
    struct.pack_into('<Q', c, 0x58, ents)

    def ent(vt, eid, bad_id, bad_flag):
        v = bytearray(0xA0)
        struct.pack_into('<Q', v, 0, vt)
        struct.pack_into('<I', v, 0x18, eid + 1 if bad_id else eid)
        v[0x1C] = 0x6 if bad_flag else 0x2
        return v
    v20 = ent(vtA, id20, case == 3, case == 4)
    v24 = ent(vtA, id24, case == 6, case == 7)
    v22 = ent(vtA, id22, case == 9, False)
    v21 = ent(vtB, id21, case == 12, case == 13)
    use98 = case % 3 == 1
    struct.pack_into('<Q', v24, 0x98, o98 if use98 else 0)
    struct.pack_into('<Q', v24, 0x20, m20)
    struct.pack_into('<Q', v24, 0x30, off)
    mt = bytearray(0x48)
    for k in range(12):
        struct.pack_into('<f', mt, 4 * k, 0.1 * (k + 1) + case)
    for k, x in enumerate((3.0 + case, -1.5, 0.25 * case)):
        struct.pack_into('<f', mt, 0x3C + 4 * k, x)
    of = bytearray(0x14)
    zero = case % 4 == 2
    for k, x in enumerate((0.0, 0.0, 0.0) if zero else (1.0 + case, 0.0 if case == 5 else 2.0, -0.5)):
        struct.pack_into('<f', of, 8 + 4 * k, x)
    # hash lists: the first holds H1 (cases mod 5 != 0) at index 1; the second holds T21 at index 2
    first_has = case % 5 != 0
    h1 = [0x111, H1 if first_has else 0x222, 0x333]
    i1 = [0x9999, -1 if case % 7 == 2 else id21, -1 if case == 15 else id21]
    h2 = [0x444, 0x555, T21]
    i2 = [0x7777, 0x6666, 0x5555]
    cf = bytearray(0x100)
    struct.pack_into('<Q', cf, 0xB0, ids1)
    struct.pack_into('<i', cf, 0xC8, 3)
    struct.pack_into('<Q', cf, 0xD0, hs2)
    struct.pack_into('<i', cf, 0xE8, 0 if case == 16 else 3)
    struct.pack_into('<Q', cf, 0xF0, hs1)
    # the second list's ids are read from +0xB0 at the same offset (the original does that)
    chunks = [(self_, bytes(s)), (cont, bytes(c)), (ents, bytes(0x60)), (cfg, bytes(cf)),
              (hs1, struct.pack('<3I', *h1)), (ids1, struct.pack('<3i', *i1)),
              (hs2, struct.pack('<3I', *h2)), (ids2, struct.pack('<3i', *i2)),
              (e20, bytes(v20)), (e24, bytes(v24)), (e22, bytes(v22)), (e21, bytes(v21)),
              (vtA, struct.pack('<4Q', VA, VA, VA, VA)),
              (vtB, struct.pack('<17Q', *([VB, VB, VB, VB] + [VB] * 12 + [VC]))),
              (o98, struct.pack('<Q', vtD)), (vtD, struct.pack('<4Q', VD, VD, VD, VD)),
              (m20, bytes(0x38) + struct.pack('<Q', mat)), (mat, bytes(mt)), (off, bytes(of)),
              (a2, struct.pack('<i', -1 if case == 8 else id22)),
              (a3, struct.pack('<i', -1 if case == 5 else id24)),
              (a4, struct.pack('<I', 0xABC0 + case)), (w80, struct.pack('<I', 0x5150 + case))]
    tab = a1 + 0x570160
    for eid, e in ((id20, e20), (id24, e24), (id22, e22), (id21, e21)):
        empty = (eid == id21 and case == 14) or (eid == id22 and case == 10)
        chunks.append((tab + (eid & 0x1FFFF) * 16, struct.pack('<Q', 0 if empty else e)))
    regs = {0: self_, 1: a1, 2: a2, 3: a3, 4: a4}
    vregs = {k: fbits(0.5 * k + case) for k in range(8)}
    stack = [(FIND, 0, 1, 0, 8, ents + 0x60 if case == 1 else ents + 0x30),
             (FIND, 0, 3, 0x48, 4, 0xFFFFFFFF if case == 2 else id20)]
    if use98:
        flag = 0 if case == 19 else 1
        stack += [(VD, 0, 8, 0, 4, fbits(7.0 + case)), (VD, 0, 8, 4, 4, fbits(-3.0)),
                  (VD, 0, 8, 8, 4, fbits(0.5)), (VD, 0, 8, 0xC, 1, flag)]
    for k in range(0, 0x30, 4):
        stack.append((FILL, 0, 8, k, 4, fbits(0.75 * k - case) if k in (0xC, 0x1C, 0x2C)
                      else 0x01010101 * ((case + k) & 0x7F)))
    ret = [(VA, 0, 0, T20 if case != 11 else T20 + 1), (VA, 1, 0, T24 if case != 17 else T24 + 1),
           (VA, 2, 0, T22 if case != 18 else T22 + 1),
           (VB, 0, 0, T21 if case != 20 else T21 + 1),
           (VC, 0, 0, 0 if case == 21 else w80),
           (FINAL, 0, 0, case & 1)]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}, vregs))
