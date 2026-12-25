# Entry states for Init238F34 (0x7100238F34), hand-made. a2 == 1 runs the update (else it returns at once).
# When the frame id a1+0x6F0924 differs from self+0x118, the state at +0xD4.. is cleared and the delegate list
# +0x160/+0x168 runs until one returns 1. With cfg (+0x30) byte +0x18 set, the list +0x170/+0x178 must return
# bit 0 for all, then mode +0x110 picks Fn_7100239780 (1), the mode-3 delegates (+0x140.., else +0x120..: an
# entity id whose +0x20 -> +0x38 matrix column gives a direction) or Fn_7100A87848 (2). Init239518 follows;
# +0x116 takes a point from entity +0x98 (type 0x2D0F036C, +0x58 object); +0x115 clear resets +0xB0..; the
# entity +0x8C (type 0xBCA078F7) gets the state copied into its +0x2E8 block; a non-zero +0xD4 vector is
# normalized into entity +0x90; with a new frame id the list +0x190/+0x198 runs.
#   tools/synthsnap.py 0x7100238F34 tools/synth/Init238F34.py
#   tools/equiv.py 0x7100238F34 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
L1, L2, L3, D3, VE1, VE2, VE3 = (0x7100005340, 0x710000F510, 0x710002D280, 0x710004B274, 0x710004E6E0,
                                 0x71000720FC, 0x710009386C)
T1, T3 = 0xBCA078F7, 0x2D0F036C
STATES = []
for case in range(30):
    base = A + case * 0x1000000
    (self_, a1, cfg, e1, e2, e3, p1, blk, vt1, vt2, vt3, lst1, lst2, lst3, dobj, e3o, ed, edm, edv, e3sel) = \
        [base + k * 0x10000 for k in range(20)]
    frame = 0x50 + case
    id1, id2, id3, idd = 0x1100 + case, 0x2200 + case, 0x3300 + case, 0x4400 + case
    s = bytearray(0x1A0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<I', s, 0x8C, 0xFFFFFFFF if case == 25 else id1)
    struct.pack_into('<I', s, 0x90, id2)
    struct.pack_into('<I', s, 0x98, 0xFFFFFFFF if case == 7 else id3)
    for k in range(0xA0, 0xD4, 4):
        struct.pack_into('<I', s, k, 0x01010101 * ((k + case) & 0x3F))
    s[0xAC] = case & 1
    vec = [(0.0, 0.0, 0.0), (1.0 + case, -2.0, 0.5), (0.0, 0.0, 3.0), (0.0, 1e-9, 0.0)][case % 4]
    for k, x in enumerate(vec):
        struct.pack_into('<f', s, 0xD4 + 4 * k, x)
    for k in range(0xE0, 0x110, 4):
        struct.pack_into('<I', s, k, 0x02020202 * ((k + case) & 0x3F))
    mode = [0, 1, 2, 3, 3, 3][case % 6]
    struct.pack_into('<I', s, 0x110, mode)
    s[0x115] = 0 if case % 5 == 1 else 1
    s[0x116] = 1 if case % 3 != 0 else 0
    same = case % 7 == 6
    struct.pack_into('<I', s, 0x118, frame if same else frame + 1)
    # mode-3 delegates: the first one set, or only the second one, or none
    which = case % 4
    if which in (0, 1):
        struct.pack_into('<3Q', s, 0x140, dobj, D3, 0)
    if which == 2:
        struct.pack_into('<3Q', s, 0x120, dobj, D3, 0)
    if which == 3 and case % 8 == 3:
        struct.pack_into('<Q', s, 0x158, dobj)    # only a "set" word, no function
    n1, n2, n3 = (case % 3), (0 if case % 5 == 4 else 2), (case % 3)
    struct.pack_into('<i', s, 0x160, n1)
    struct.pack_into('<Q', s, 0x168, lst1)
    struct.pack_into('<i', s, 0x170, n2)
    struct.pack_into('<Q', s, 0x178, lst2)
    struct.pack_into('<i', s, 0x190, n3)
    struct.pack_into('<Q', s, 0x198, lst3)
    cf = bytearray(0x20)
    cf[0x18] = 0 if case % 9 == 8 else 1
    cf[0x19] = 0x40 + case

    def dl(fn, n):
        b = bytearray()
        for k in range(max(n, 1)):
            b += struct.pack('<4Q', dobj + 0x100 * k, fn, 0, 0)
        return bytes(b)

    def ent(vt, eid, extra=0x300):
        v = bytearray(extra)
        struct.pack_into('<Q', v, 0, vt)
        struct.pack_into('<I', v, 0x18, eid)
        v[0x1C] = 0x2
        return v
    v1 = ent(vt1, id1)
    struct.pack_into('<Q', v1, 0x2E8, p1)
    v2 = ent(vt2, id2)
    v2[0x118] = case & 1
    v3 = ent(vt3, id3)
    struct.pack_into('<Q', v3, 0x58, 0 if case == 13 else e3o)
    o3 = bytearray(0x40)
    o3[0x38] = case & 1                  # 0: the object itself, else its +0x28
    for off in (0, 0x28):
        struct.pack_into('<QI', o3, off, 0x0303030303030303 + case, 0x1234 + case)
        o3[off + 0x10] = 0 if case == 16 else 1
    vd = ent(0, idd if case != 19 else idd + 1)
    struct.pack_into('<Q', vd, 0x20, 0 if case == 20 else edm)
    dm = bytearray(0x40)
    struct.pack_into('<Q', dm, 0x38, edv)
    dv = bytearray(0x30)
    col = [(0.5, 0.25, -1.0), (1e-6, 0.0, 1e-6), (float('inf'), 1.0, 1.0), (2.0, -3.0, 4.0)][case % 4]
    for k, x in enumerate(col):
        struct.pack_into('<f', dv, 8 + 0x10 * k, x)
    tab = a1 + 0x570160
    chunks = [(self_, bytes(s)), (cfg, bytes(cf)), (lst1, dl(L1, n1)), (lst2, dl(L2, n2)), (lst3, dl(L3, n3)),
              (dobj, bytes(0x400)), (e1, bytes(v1)), (e2, bytes(v2)), (e3, bytes(v3)), (e3o, bytes(o3)),
              (ed, bytes(vd)), (edm, bytes(dm)), (edv, bytes(dv)),
              (p1, struct.pack('<Q', blk)), (blk, bytes(0x800)),
              (vt1, struct.pack('<4Q', VE1, VE1, VE1, VE1)), (vt2, struct.pack('<4Q', VE2, VE2, VE2, VE2)),
              (vt3, struct.pack('<4Q', VE3, VE3, VE3, VE3)),
              (a1 + 0x6F0924, struct.pack('<I', frame))]
    for eid, e in ((id1, e1), (id2, e2), (id3, e3), (idd, ed)):
        chunks.append((tab + (eid & 0x1FFFF) * 16, struct.pack('<Q', 0 if (eid == id3 and case == 10) else e)))
    regs = {0: self_, 1: a1, 2: 0 if case == 29 else 1}
    vregs = {0: fbits(0.016 + case * 0.001)}
    ret = [(L1, k, 0, 1 if k == 1 else 0) for k in range(3)]
    ret += [(L2, k, 0, 0 if (case % 11 == 5 and k == 1) else 1) for k in range(3)]
    ret += [(D3, 0, 0, 0xFFFFFFFF if case == 21 else idd)]
    ret += [(VE1, 0, 0, T1 if case != 22 else T1 + 1), (VE3, 0, 0, T3 if case != 23 else T3 + 1)]
    STATES.append((regs, chunks, {'ret': ret}, vregs))
