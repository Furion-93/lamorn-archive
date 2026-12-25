# Entry states for InitDBD58C (0x7100DBD58C), hand-made: the x4 object is null or of type 0x0FFFFC03 / 02
# (tail calls Fn_710048F0F0 with the pass index from x3 +0x3B0 / +0x3B4, InitDBD9A4), 01 or another one; for
# 01 the self flag +0x90 and data +0xA8, the bounding box (virtual +0xA8) against the x4 object's min / max
# (+0x18 / +0x24) on each axis, then SetView with the matrix (virtual +0xB0); the x4 flag +0x30 bit 0 calls
# Fn_7100DBC294 (determinant sign in the out buffer; it fills the frame record: target, value, flag) and the
# target gets the flag writes after the loop; the loop walks the u16 list of entry [+0x27A + 4 * pass]
# (0xFF bytes pick entry 0) / sub-pass, Init1E754C fills the out pair (object or null per element), the
# element's block of 0x28-byte items is copied, fn_710001E270 and the object's virtual +0x58 run. All calls
# are stubs.
#   tools/synthsnap.py 0x7100DBD58C tools/synth/InitDBD58C.py
#   tools/equiv.py 0x7100DBD58C --real --no-step-in
import struct

A = 0x7700000000
VQ, VB, VM, VO = 0x7100F6CF14, 0x7100005340, 0x7100000980, 0x710034F2A0
INIT, DBC = 0x71001E754C, 0x7100DBC294

# (type, flag90, data, box, det, pass, sub (3b4), idx bytes, objs per element, nblock, rec flag, t828)
SCEN = [
    (3, 1, 1, 'in', 0, 2, 1, (1, 1), [], 0, 0, 0),
    (3, 1, 1, 'in', 0, 0, 0, (1, 1), [], 0, 0, 0),
    (2, 1, 1, 'in', 0, 1, 1, (1, 1), [], 0, 0, 0),
    (9, 1, 1, 'in', 0, 1, 1, (1, 1), [], 0, 0, 0),
    (None, 1, 1, 'in', 0, 1, 1, (1, 1), [], 0, 0, 0),
    (1, 0, 1, 'in', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 0, 'in', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'x', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'y', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'z', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'X', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'Y', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'Z', 0, 1, 1, (1, 1), [1], 1, 0, 0),
    (1, 1, 1, 'in', 0, 1, 1, (1, 1), [1, 0, 1], 2, 0, 0),
    (1, 1, 1, 'in', 1, 2, 0, (2, 1), [1, 1], 1, 1, 0),
    (1, 1, 1, 'in', -1, 0, 1, (0xFF, 1), [0, 1], 3, 1, 1),
    (1, 1, 1, 'in', 1, 3, 2, (1, 0xFF), [1], 0, 0, 1),
    (1, 1, 1, 'in', 0, 1, 0, (2, 2), [], 1, 0, 0),
]

STATES = []
for case, (typ, f90, data, box, det, pss, sub, ib, objs, nblock, recflag, t828) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, ren, pas, qo, dat, mat, bx, lst, recs, blks, tb70, tgt = [base + k * 0x100000 for k in range(12)]
    chunks, ret, stack = [], [], []
    # self: vtable +0xA8 / +0xB0, +0x90 flag, +0xA8 data, +0x27A entry bytes
    sb = bytearray(0x2A0)
    struct.pack_into('<Q', sb, 0, self_ + 0x1000)
    sb[0x90] = f90
    struct.pack_into('<Q', sb, 0xA8, dat if data else 0)
    for j in range(4):
        sb[0x27A + 4 * j], sb[0x27B + 4 * j] = (ib if j == pss else (5, 5))
    chunks.append((self_, bytes(sb)))
    chunks.append((self_ + 0x1000, bytes(0xA8) + struct.pack('<QQ', VB, VM)))
    ret += [(VB, 0, 0, bx), (VM, 0, 0, mat)]
    # the x4 object: type, +8 value, min +0x18 / max +0x24, flags +0x30
    qb = bytearray(0x38)
    struct.pack_into('<Q', qb, 0, qo + 0x1000)
    struct.pack_into('<Q', qb, 8, 0x5150 + case)
    mn, mx = [1.0, 2.0, 3.0], [5.0, 6.0, 7.0]
    bmn, bmx = [0.0, 0.0, 0.0], [4.0, 4.0, 4.0]
    for a, axis in enumerate('xyz'):
        if box == axis:          # x4 min above the box max
            mn[a] = 4.5
        if box == axis.upper():  # box min above the x4 max
            bmn[a] = mx[a] + 0.5
    struct.pack_into('<3f3f', qb, 0x18, *mn, *mx)
    qb[0x30] = 1 if det else 0
    chunks.append((qo, bytes(qb)))
    chunks.append((qo + 0x1000, struct.pack('<3Q', VQ, VQ, VQ)))
    if typ is not None:
        ret.append((VQ, 0, 0, 0x0FFFFC00 + typ))
    chunks.append((bx, struct.pack('<3f3f', *bmn, *bmx)))
    # matrix (3x4 rows), its determinant sign follows det
    s = -1.0 if det < 0 else 1.0
    chunks.append((mat, struct.pack('<12f', 2.0 * s, 0.5, 0.0, 1.0, 0.25, 3.0, 0.5, 2.0, 0.0, 0.75, 1.5, 3.0)))
    # pass record
    pb = bytearray(0x3B8)
    struct.pack_into('<ii', pb, 0x3B0, pss, sub)
    chunks.append((pas, bytes(pb)))
    # render context: +0xC index
    rb = bytearray(0x2CC * 3 + 0x20)
    rb[0xC] = case % 3
    chunks.append((ren, bytes(rb)))
    # data: +8 records, +0x18 entry table, +0x60 blocks, +0x70 table
    sel = ib[1] if ib[0] != 0xFF and ib[1] != 0xFF else 0
    subi = 4 if pss == 2 else (3 if sub == 1 else 1)
    nel = len(objs)
    tbl = bytearray(0x60 * 4)
    struct.pack_into('<QQ', tbl, sel * 0x60 + subi * 16, lst, nel)
    chunks.append((dat, struct.pack('<QQQQ', 0, recs, 0, dat + 0x1000) + bytes(0x40) +
                   struct.pack('<QQQ', blks, 0, tb70)))
    chunks.append((dat + 0x1000, bytes(tbl)))
    elems = [(3 * j + case) % 5 for j in range(nel)]
    chunks.append((lst, b''.join(struct.pack('<H', e) for e in elems) + bytes(2)))
    rr = bytearray(16 * 5)
    for e in range(5):
        struct.pack_into('<xxBBii', rr, 16 * e, e % 2, (e + 1) % 3, 0x100 + e, 0x200 + e)
    chunks.append((recs, bytes(rr)))
    bb = bytearray(0x60 * 2)
    for k in range(2):
        struct.pack_into('<I', bb, 0x60 * k, nblock if k == 0 else max(nblock - 1, 0))
        struct.pack_into('<I', bb, 0x60 * k + 0x58, 0x77 + k)
        for i in range(2):
            struct.pack_into('<QII', bb, 0x60 * k + 0x10 + 0x28 * i - 0x0, 0xA000 + 16 * k + i, 0, 0)
            struct.pack_into('<I', bb, 0x60 * k + 0x20 + 0x28 * i, 0xB000 + i)
            struct.pack_into('<I', bb, 0x60 * k + 0x28 + 0x28 * i, 0xC000 + i)
    chunks.append((blks, bytes(bb)))
    t7 = bytearray(0x28 * 3)
    for k in range(3):
        struct.pack_into('<Q', t7, 0x28 * k + 8, 0xD000 + k)
        struct.pack_into('<I', t7, 0x28 * k + 0x18, 0xE000 + k)
        struct.pack_into('<I', t7, 0x28 * k + 0x20, 0xF000 + k)
    chunks.append((tb70, bytes(t7)))
    # Init1E754C fills (key, object) at its x0
    for j, o in enumerate(objs):
        ob = base + 0x2000000 + j * 0x100000
        if o:
            chunks.append((ob, struct.pack('<Q', ob + 0x1000)))
            chunks.append((ob + 0x1000, struct.pack('<Q', 0) * 11 + struct.pack('<Q', VO)))
        stack += [(INIT, j, 0, 0, 8, 0x6000 + j), (INIT, j, 0, 8, 8, ob if o else 0)]
    # Fn_7100DBC294 fills (target, value, flag) at its x0
    if det:
        stack += [(DBC, 0, 0, 0, 8, tgt), (DBC, 0, 0, 8, 1, 0x40 + case), (DBC, 0, 0, 0x10, 1, recflag)]
    tb = bytearray(0xBE8)
    struct.pack_into('<I', tb, 0x9B0, 0x11)
    struct.pack_into('<I', tb, 0xAC4, 0x22)
    p1, p2 = tgt + 0x2000, tgt + 0x3000
    struct.pack_into('<Q', tb, 0x828, p1 if t828 else 0)
    struct.pack_into('<Q', tb, 0x988, p2)
    chunks.append((tgt, bytes(tb)))
    chunks.append((p1, bytes(0xC) + struct.pack('<QQ', 0x1111, 0x2222)))
    chunks.append((p2, bytes(0xC) + struct.pack('<QQ', 0x3333, 0x4444)))
    fb = {j: 0x3F800000 + 0x10000 * (case + j) for j in range(4)}
    regs = {0: self_, 1: 0x99, 2: ren, 3: pas, 4: qo if typ is not None else 0}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, fb))
