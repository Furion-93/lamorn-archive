# Entry states for Init6A2F0 (0x710006A2F0, draw one mesh part of a model in a view), hand-made: x0 the object
# (fade flag and value, optional source list), x2 the draw context (slot 0 / 1, current states with small
# target / viewport counts, view sources), x3 the view (pass 0-2, kind 0-2, shadow flag, filter, optional
# layer table and pre-pass object), x4 the item (part index); the model's tables (part matrices, pass
# records with one or two LOD entries, meshes with piece lists and filter masks, piece layers). The stubbed
# Fn_710006B5D0 fills the draw parameters (source flags, a draw list with front and back layers),
# CopyListAF66B8 the copied list and InitGuidSlotHandle108120 the fade layer's masks; the slot flag, the fade
# step and the named static's guard are globals.
#   tools/synthsnap.py 0x710006A2F0 tools/synth/Fn6A2F0.py
#   MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x710006BA10=0x48 tools/equiv.py 0x710006A2F0 --real --no-step-in
#       --no-build --native 0x7100052684 --max-insns 200000 --max-calls 400
import random
import struct

INITP = 0x710006B5D0
COPYL = 0x7100AF66B8
INITH = 0x7100108120
STUB6 = 0x710006221C
CALLEES = [INITP, 0x710006C7DC, 0x710005ABA0, 0x710006C328, 0x710006BA10, COPYL, INITH, 0x71000239C4,
           0x710006DEC0, STUB6]


def f32(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
rnd = random.Random(0x6A2F0)
for case in range(160):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rbytes(n):
        return bytes(rnd.getrandbits(8) for _ in range(n))

    chunks = []

    def layer(size=0x20):
        a = alloc(size)
        b = bytearray(rbytes(size))
        struct.pack_into('<I', b, 0x1C, rnd.choice((0xFFFFFFFE, 0xFFFFFFFE, 3, 7)))
        chunks.append((a, bytes(b)))
        return a

    NPART, NP, NLOD = 8, 16, 3
    idx = rnd.randrange(NPART)
    # meshes
    meshes = []
    for _ in range(2):
        mesh = alloc(0x60)
        recs = alloc(16 * NP)
        chunks.append((recs, b''.join(bytes(12) + struct.pack('<I', rnd.choice((0, 1, 3, 0x10, 0x11, 0xFFFFFFFF)))
                                      for _ in range(NP))))
        lists = alloc(0x60 * NLOD)
        lb = bytearray(0x60 * NLOD)
        for li in range(NLOD):
            for s in range(6):
                n = rnd.choice((0, 1, 2, 3))
                ids = alloc(8)
                chunks.append((ids, b''.join(struct.pack('<H', rnd.randrange(NP)) for _ in range(4))))
                struct.pack_into('<QQ', lb, 0x60 * li + 16 * s, ids, n)
        chunks.append((lists, bytes(lb)))
        fl2, flip = alloc(8), alloc(8)
        chunks.append((fl2, rbytes(8)))
        chunks.append((flip, rbytes(8)))
        mb = bytearray(0x60)
        struct.pack_into('<Q', mb, 0x08, recs)
        struct.pack_into('<Q', mb, 0x18, lists)
        struct.pack_into('<Q', mb, 0x38, fl2)
        struct.pack_into('<Q', mb, 0x48, flip)
        chunks.append((mesh, bytes(mb)))
        meshes.append(mesh)
    # parts with optional piece layers
    parts = alloc(0x78 * NPART)
    pb = bytearray(0x78 * NPART)
    for i in range(NPART):
        if r(0.5):
            pl = alloc(0x50 * NP)
            b = bytearray(rbytes(0x50 * NP))
            for j in range(NP):
                struct.pack_into('<I', b, 0x50 * j + 0x1C, rnd.choice((0xFFFFFFFE, 0xFFFFFFFE, 5)))
            chunks.append((pl, bytes(b)))
            struct.pack_into('<Q', pb, 0x78 * i + 0x10, pl)
    chunks.append((parts, bytes(pb)))
    # model
    model = alloc(0x200)
    mdb = bytearray(0x200)
    mesh_tab, mesh_idx, pairs, pair_idx = alloc(16), alloc(16), alloc(16 * 4), alloc(16)
    chunks.append((mesh_tab, struct.pack('<QQ', *meshes)))
    chunks.append((mesh_idx, b''.join(struct.pack('<H', rnd.randrange(2)) for _ in range(NPART))))
    chunks.append((pairs, rbytes(16 * 4)))
    chunks.append((pair_idx, b''.join(struct.pack('<H', rnd.randrange(4)) for _ in range(NPART))))
    noflag, st05, pmode = alloc(8), alloc(8), alloc(8)
    chunks.append((noflag, rbytes(2)))
    chunks.append((st05, rbytes(2)))
    chunks.append((pmode, rbytes(NPART)))
    mtx = alloc(0x30 * NPART)
    chunks.append((mtx, b''.join(struct.pack('<f', rnd.uniform(-4, 4)) for _ in range(12 * NPART))))
    for k, a in ((0x50, parts), (0x80, mesh_tab), (0x88, pairs), (0xD8, noflag), (0xE8, mesh_idx),
                 (0xF8, pair_idx), (0x108, pmode), (0x138, mtx), (0x140, st05)):
        struct.pack_into('<Q', mdb, k, a)
    for pi in range(3):
        recs = alloc(4 * NPART)
        chunks.append((recs, b''.join(bytes([rnd.randrange(NLOD), rnd.randrange(NLOD),
                                             rnd.choice((0, 0, 1, 2, 3, 8)), 0]) for _ in range(NPART))))
        struct.pack_into('<Q', mdb, 0x1A8 + 16 * pi, recs)
    chunks.append((model, bytes(mdb)))
    # the object
    src = alloc(0x60) if r(0.4) else 0
    if src:
        chunks.append((src, rbytes(0x60)))
    obj = alloc(0x220)
    ob = bytearray(rbytes(0x220))
    struct.pack_into('<Q', ob, 0x88, model)
    struct.pack_into('<Q', ob, 0x1F0, src)
    ob[0x37] = rnd.choice((0, 1, 1, 3))
    struct.pack_into('<f', ob, 0x210, rnd.choice((0.0, 0.5, 0.25, -1.0)))
    chunks.append((obj, bytes(ob)))
    # the draw context
    ctx = alloc(0xC00)
    cb = bytearray(rbytes(0xC00))
    cb[0xC] = rnd.choice((0, 1, 1, 2))
    vs1, vs2 = alloc(0x20), alloc(0x20)
    chunks.append((vs1, rbytes(0x20)))
    chunks.append((vs2, rbytes(0x20)))
    struct.pack_into('<Q', cb, 0x828, vs1 if r(0.5) else 0)
    struct.pack_into('<Q', cb, 0x988, vs2)
    for blk in (0x9B0, 0xAC4):
        struct.pack_into('<i', cb, blk + 0x3C, rnd.randrange(3))
        struct.pack_into('<i', cb, blk + 0xA4, rnd.choice((0, 0, 1, 2)))
    chunks.append((ctx, bytes(cb)))
    # the view
    view = alloc(0x430)
    vb = bytearray(rbytes(0x430))
    flt = alloc(0x130)
    fb = bytearray(0x130)
    struct.pack_into('<IIB', fb, 0x124, rnd.choice((0, 1, 0x10)), rnd.choice((0, 2, 0x10)), rnd.randrange(4))
    chunks.append((flt, bytes(fb)))
    struct.pack_into('<Q', vb, 0x28, flt)
    struct.pack_into('<iII', vb, 0x3B0, rnd.randrange(3), rnd.randrange(3), rnd.choice((0, 0, 1)))
    lt = 0
    if r(0.6):
        lt = alloc(0x30)
        b = bytearray(rbytes(0x30))
        struct.pack_into('<I', b, 0x24, rnd.choice((0xFFFFFFFE, 9)))
        chunks.append((lt, bytes(b)))
    pre = 0
    if r(0.5):
        pre, pvt = alloc(0x10), alloc(0x40)
        chunks.append((pre, struct.pack('<QQ', pvt, 0)))
        chunks.append((pvt, struct.pack('<8Q', *([STUB6] * 8))))
    struct.pack_into('<QQ', vb, 0x400, lt, pre)
    chunks.append((view, bytes(vb)))
    item = alloc(0x30)
    chunks.append((item, bytes(0x28) + struct.pack('<I', idx) + bytes(4)))
    # globals
    chunks.append((0x7101831E84, bytes([rnd.choice((0, 1))])))
    chunks.append((0x7101826934, struct.pack('<f', rnd.choice((0.125, 0.25, 0.4)))))
    guard = 1 if r(0.8) else 0
    chunks.append((0x7101832EA8, bytes([guard]) + bytes(7)))

    stack, rets = [], []
    # the draw parameters Fn_710006B5D0 builds
    dsrc, u408 = alloc(0x80), alloc(8)
    chunks.append((dsrc, bytes(0x78) + struct.pack('<I', rnd.getrandbits(8))))
    chunks.append((u408, struct.pack('<II', rnd.getrandbits(32), rnd.getrandbits(32))))
    cnt, back = rnd.choice((0, 0, 1, 2, 3)), rnd.choice((0, 0, 1, 2))
    stack += [(INITP, 0, 0, 0, 8, dsrc), (INITP, 0, 0, 0x408, 8, u408),
              (INITP, 0, 0, 0x08, 4, rnd.choice((0xFFFFFFFE, 0xFFFFFFFE, 4))),
              (INITP, 0, 0, 0x10, 8, rnd.getrandbits(64)), (INITP, 0, 0, 0x18, 8, rnd.getrandbits(64)),
              (INITP, 0, 0, 0x20, 4, rnd.getrandbits(32)), (INITP, 0, 0, 0x24, 2, cnt), (INITP, 0, 0, 0x26, 2, back),
              (INITP, 0, 0, 0x498, 1, rnd.randrange(2)), (INITP, 0, 0, 0x4E0, 1, rnd.randrange(2)),
              (INITP, 0, 0, 0x4E1, 1, rnd.randrange(2))]
    for i in list(range(cnt)) + list(range(20 - back, 20)):
        stack += [(INITP, 0, 0, 0x28 + 16 * i, 8, rnd.getrandbits(64)),
                  (INITP, 0, 0, 0x30 + 16 * i, 8, rnd.getrandbits(64)),
                  (INITP, 0, 0, 0x168 + 8 * i, 8, layer())]
    # copied source lists
    for n in range(40):
        c = rnd.randrange(3)
        stack += [(COPYL, n, 0, 0, 4, c), (COPYL, n, 0, 0x28, 4, rnd.getrandbits(32))]
        stack += [(COPYL, n, 0, 8 + 8 * k, 8, rnd.getrandbits(64)) for k in range(4)]
    # the fade layer's base
    stack += [(INITH, 0, 0, 8, 8, rnd.getrandbits(64)), (INITH, 0, 0, 0x10, 8, rnd.getrandbits(64)),
              (INITH, 0, 0, 0x18, 4, rnd.getrandbits(32)), (INITH, 0, 0, 0x1C, 4, rnd.choice((0xFFFFFFFE, 6)))]
    if not guard:
        rets.append(('__cxa_guard_acquire', 0, 0, rnd.randrange(2)))
    stack += [(t, n, rg, 0, 0, 0) for t in CALLEES for n in range(40) for rg in range(8)]
    regs = {0: obj, 1: rnd.getrandbits(64), 2: ctx, 3: view, 4: item}
    STATES.append((regs, chunks, {'stack': stack, 'ret': rets}))
