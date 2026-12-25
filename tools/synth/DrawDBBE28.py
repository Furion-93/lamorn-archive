# Entry states for DrawPartsDBBE28 (0x7100DBBE28), hand-made: no message, another type, 0..4 parts
# hidden or not, without flag 2, boxes inside or out on one axis (either side), pass 0..3 and sub-pass
# 0..2 (variant 4 / 3 / 1), entry bytes 0xFF or not, 0..3 submeshes per list, Init1E754C stub giving a
# target or none, 0..2 streams per geometry, the face override (Fn_7100DBC294 stub fills it, engaged or
# not; the holder's +0x828 set or not).
#   tools/synthsnap.py 0x7100DBBE28 tools/synth/DrawDBBE28.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100DBBE28 --real --no-step-in --max-insns 20000
import os
import random
import struct

A = 0x7700000000
VQ = 0x71000FC970
VO = 0x710011E2D8
INIT, DBC = 0x71001E754C, 0x7100DBC294
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xDBBE28)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, model, ctx, pas, msg = [base + k * 0x100000 for k in range(6)]
    chunks, ret, stack = [], [], []
    chunks.append((self_, bytes(0x88) + q(model)))
    # the message
    mvt = msg + 0x1000
    chunks.append((mvt, q(VQ) * 4))
    mn = [rng.uniform(-5, 0) for _ in range(3)]
    mx = [v + rng.uniform(1, 6) for v in mn]
    mflag = rng.choice([0, 1, 1, 3])
    chunks.append((msg, q(mvt, 0x5150 + case, 0) + f(*(mn + mx)) + bytes([mflag]) + bytes(7)))
    ret.append((VQ, 0, 0, 0x0FFFFC01 if rng.random() < 0.9 else 0x0FFFFC03))
    # the pass and the context
    pss = rng.randrange(4)
    sub = rng.randrange(3)
    chunks.append((pas, bytes(0x3B0) + struct.pack('<ii', pss, sub)))
    rb = bytearray(0x2CC * 3 + 0x20)
    rb[0xC] = rng.randrange(3)
    chunks.append((ctx, bytes(rb)))
    variant = 4 if pss == 2 else (3 if sub == 1 else 1)
    # the model
    n = rng.choice([0, 1, 2, 3, 4])
    meshes, partmesh, mats, mirr, boxes = model + 0x1000, model + 0x2000, model + 0x3000, model + 0x4000, model + 0x5000
    hidden, flags = model + 0x6000, model + 0x7000
    entries = model + 0x8000
    mb = bytearray(0x1A8 + 16 * 4)
    struct.pack_into('<Q', mb, 0x80, meshes)
    struct.pack_into('<I', mb, 0x98, n)
    struct.pack_into('<Q', mb, 0xD8, hidden)
    struct.pack_into('<Q', mb, 0xE8, partmesh)
    struct.pack_into('<Q', mb, 0x108, flags)
    struct.pack_into('<QQQ', mb, 0x138, mats, mirr, boxes)
    for k in range(4):
        struct.pack_into('<Q', mb, 0x1A8 + 16 * k, entries + 0x100 * k)
    chunks.append((model, bytes(mb)))
    hb = 0
    fl = bytearray(8)
    bb = b''
    eb = bytearray(0x400)
    for i in range(n):
        if rng.random() < 0.15:
            hb |= 1 << i
        fl[i] = rng.choice([2, 3, 6, 2, 1, 0])
        bmn = [rng.uniform(-3, 0) for _ in range(3)]
        bmx = [v + rng.uniform(1, 4) for v in bmn]
        if rng.random() < 0.3:
            a = rng.randrange(3)
            if rng.random() < 0.5:
                bmx[a] = mn[a] - 0.5
                bmn[a] = bmx[a] - 1
            else:
                bmn[a] = mx[a] + 0.5
                bmx[a] = bmn[a] + 1
        bb += f(*(bmn + bmx))
        for k in range(4):
            eb[0x100 * k + 4 * i] = rng.choice([0, 1, 2, 0xFF])
            eb[0x100 * k + 4 * i + 1] = rng.choice([0, 1, 2, 0xFF])
    chunks += [(hidden, bytes([hb])), (flags, bytes(fl)), (boxes, bb + bytes(8)), (entries, bytes(eb))]
    chunks.append((mirr, bytes([rng.randrange(256)])))
    chunks.append((mats, f(*[rng.uniform(-1, 1) for _ in range(12 * max(n, 1))])))
    chunks.append((partmesh, struct.pack('<4H', *[rng.randrange(2) for _ in range(4)])))
    ms = []
    for j in range(2):
        me = misc + 0x10000 * j
        subs, sets, geo, mtl = me + 0x1000, me + 0x2000, me + 0x3000, me + 0x4000
        chunks.append((me, q(0, subs, 0, sets) + bytes(0x40) + q(geo, 0, mtl)))
        sb = bytearray(16 * 6)
        for s in range(6):
            struct.pack_into('<xxBBII', sb, 16 * s, rng.randrange(2), rng.randrange(3), rng.randrange(1 << 32),
                             rng.randrange(1 << 32))
        chunks.append((subs, bytes(sb)))
        st = bytearray(0x60 * 3)
        for sel in range(3):
            for v in range(6):
                cnt = rng.choice([0, 1, 2, 3])
                lst = me + 0x5000 + 0x100 * (sel * 6 + v)
                struct.pack_into('<QQ', st, 0x60 * sel + 16 * v, lst, cnt)
                chunks.append((lst, struct.pack('<4H', *[rng.randrange(6) for _ in range(4)])))
        chunks.append((sets, bytes(st)))
        gb = bytearray(0x60 * 2)
        for g in range(2):
            struct.pack_into('<I', gb, 0x60 * g, rng.choice([0, 1, 2]))
            struct.pack_into('<I', gb, 0x60 * g + 0x58, rng.randrange(1 << 32))
            for k in range(2):
                o = 0x60 * g + 0x28 * k
                struct.pack_into('<Q', gb, o + 0x10, rng.randrange(1 << 64))
                struct.pack_into('<I', gb, o + 0x20, rng.randrange(1 << 32))
                struct.pack_into('<I', gb, o + 0x28, rng.randrange(1 << 32))
        chunks.append((geo, bytes(gb) + bytes(0x10)))
        tb = bytearray(0x28 * 3)
        for k in range(3):
            struct.pack_into('<Q', tb, 0x28 * k + 8, rng.randrange(1 << 64))
            struct.pack_into('<I', tb, 0x28 * k + 0x18, rng.randrange(1 << 32))
            struct.pack_into('<I', tb, 0x28 * k + 0x20, rng.randrange(1 << 32))
        chunks.append((mtl, bytes(tb)))
        ms.append(me)
    chunks.append((meshes, q(*ms)))
    # Init1E754C fills (key, target)
    for j in range(16):
        tg = base + 0x900000 + j * 0x1000
        has = rng.random() < 0.8
        if has:
            chunks.append((tg, q(tg + 0x100)))
            chunks.append((tg + 0x100, q(VO) * 12))
        stack += [(INIT, j, 0, 0, 8, 0x6000 + j), (INIT, j, 0, 8, 8, tg if has else 0)]
    # Fn_7100DBC294 fills (holder, saved, valid)
    for j in range(4):
        hold = base + 0xA00000 + j * 0x10000
        stack += [(DBC, j, 0, 0, 8, hold), (DBC, j, 0, 8, 1, rng.randrange(2)),
                  (DBC, j, 0, 0x10, 1, rng.choice([0, 1, 1]))]
        hb2 = bytearray(0xBE8)
        p1, p2 = hold + 0x2000, hold + 0x3000
        struct.pack_into('<I', hb2, 0x9B0, rng.randrange(16))
        struct.pack_into('<I', hb2, 0xAC4, rng.randrange(16))
        struct.pack_into('<Q', hb2, 0x828, p1 if rng.random() < 0.5 else 0)
        struct.pack_into('<Q', hb2, 0x988, p2)
        chunks.append((hold, bytes(hb2)))
        chunks.append((p1, bytes(0xC) + q(rng.randrange(1 << 64), rng.randrange(1 << 64))))
        chunks.append((p2, bytes(0xC) + q(rng.randrange(1 << 64), rng.randrange(1 << 64))))
    regs = {0: self_, 1: 0x99, 2: ctx, 3: pas, 4: msg if rng.random() < 0.95 else 0}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
