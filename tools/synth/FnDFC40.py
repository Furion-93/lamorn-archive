# Entry states for Fn_71000DFC40 (draw the pieces of one LOD of a mesh instance), hand-made: x0 the instance
# (vtable with the local box getter, matrix, mesh, material slots with layers, piece layers), x1 the draw
# context, x2 the draw parameters (view with filter, flags, fade and fallback key; draw list and extra list
# with front / back layers; flags word and alpha; the instance bind list, instance count and index; own
# matrix), x3 the LOD byte (+1). The mesh's piece source, materials (ready or resolved lazily through their
# asset), shaders and pipelines (a FindPipeline cell, bind / prepare / draw entries) are stubs with hand-made
# results; binding lists and vertex buffers point at hand-made buffers; the default pipeline provider
# 0x710182FB30 and the primitive static's guard are globals.
#   tools/synthsnap.py 0x71000DFC40 tools/synth/FnDFC40.py
#   MP4_EQUIV_POINTEE_AT=0x710006C07C=0x60 tools/equiv.py 0x71000DFC40 --real --no-step-in --no-build
#       --native 0x71000239C4,0x71000E0E00 --max-insns 400000 --max-calls 600
import random
import struct

BOX = 0x7100057E50       # instance +0x10: local box
MAT = 0x710005D700       # piece source +0x30: material
SHADER = 0x710003AD6C    # piece source +0x40: shader
ADDL = 0x7100004820      # piece source +0x18: add layers
READY = 0x71000243F0     # material object +0x10
BIND9 = 0x7100770C88     # pipeline +0x48
BIND10 = 0x7100BA2EAC    # pipeline +0x50
PREP = 0x71000DD5D0      # pipeline +0x30 (result in x8)
DRAW = 0x71000866D0      # pipeline +0x58
PROVIDE = 0x710006221C   # provider +0x20
FIND = 0x710000E460
CANMERGE = 0x7100022D70
MAKE = 0x710002302C
GET = 0x7100058990
STUBS = [BOX, MAT, SHADER, ADDL, READY, BIND9, BIND10, PREP, DRAW, PROVIDE, FIND, CANMERGE, MAKE, GET,
         0x7100015BC8, 0x7100022E40, 0x7100015DD4, 0x71000E1490, 0x71000E2978, 0x71000E1630, 0x710006C07C]

STATES = []
rnd = random.Random(0xDFC40)
for case in range(200):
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

    chunks, stack, rets = [], [], []
    MODES = (0xFFFFFFFE, 0xFFFFFFFE, 3, 7)

    def layer(size=0x20, vt=0):
        a = alloc(size)
        b = bytearray(rbytes(size))
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<I', b, 0x1C, rnd.choice(MODES))
        chunks.append((a, bytes(b)))
        return a

    def vtable(entries):
        a = alloc(0x80)
        t = [0x7100057E50] * 16
        for k, v in entries.items():
            t[k] = v
        chunks.append((a, struct.pack('<16Q', *t)))
        return a

    def buffer():
        a = alloc(0xB0)
        b = bytearray(rbytes(0xB0))
        chunks.append((a, bytes(b)))
        return a

    NP, NLOD, NB, NV, NM = 16, 3, 3, 3, 4
    lod = rnd.randrange(NLOD)
    # mesh
    recs = alloc(16 * NP)
    chunks.append((recs, b''.join(struct.pack('<HBBIII', rnd.randrange(NM + 1), rnd.randrange(NB), rnd.randrange(NV),
                                              rnd.getrandbits(32), rnd.getrandbits(32),
                                              rnd.choice((0, 1, 3, 0x10, 0xFFFFFFFF))) for _ in range(NP))))
    lods = alloc(0x60 * NLOD)
    lb = bytearray(0x60 * NLOD)
    for li in range(NLOD):
        for s in range(6):
            n = rnd.choice((0, 1, 2, 3, 4))
            ids = alloc(8)
            chunks.append((ids, b''.join(struct.pack('<H', rnd.randrange(NP)) for _ in range(4))))
            struct.pack_into('<QQ', lb, 0x60 * li + 16 * s, ids, n)
    chunks.append((lods, bytes(lb)))
    fl2, flip = alloc(8), alloc(8)
    chunks.append((fl2, rbytes(8)))
    chunks.append((flip, rbytes(8)))
    srcobj = alloc(0x10)
    chunks.append((srcobj, struct.pack('<QQ', vtable({3: ADDL, 6: MAT, 8: SHADER}), 0)))
    binds = alloc(0x60 * NB)
    bb = bytearray(rbytes(0x60 * NB))
    for i in range(NB):
        struct.pack_into('<I', bb, 0x60 * i, rnd.choice((0, 1, 2)))
        for k in range(2):
            struct.pack_into('<Q', bb, 0x60 * i + 8 + 0x28 * k + 8, buffer() if r(0.8) else 0)
    chunks.append((binds, bytes(bb)))
    verts = alloc(0x28 * NV)
    vb = bytearray(rbytes(0x28 * NV))
    for i in range(NV):
        struct.pack_into('<Q', vb, 0x28 * i + 8, buffer())
    chunks.append((verts, bytes(vb)))
    mesh = alloc(0x80)
    mb = bytearray(0x80)
    for k, a in ((0x08, recs), (0x18, lods), (0x38, fl2), (0x48, flip), (0x50, srcobj), (0x60, binds),
                 (0x70, verts)):
        struct.pack_into('<Q', mb, k, a)
    chunks.append((mesh, bytes(mb)))
    # the instance
    box = alloc(0x20)
    chunks.append((box, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(6))))
    inst = alloc(0x100)
    ib = bytearray(0x100)
    struct.pack_into('<Q', ib, 0, vtable({2: BOX}))
    for k in range(12):
        struct.pack_into('<f', ib, 8 + 4 * k, rnd.uniform(-2, 2))
    ib[0x40] = 0 if r(0.05) else 1
    struct.pack_into('<Q', ib, 0x58, 0 if r(0.03) else mesh)
    if r(0.5):
        pl = alloc(0x50 * NP)
        b = bytearray(rbytes(0x50 * NP))
        for j in range(NP):
            struct.pack_into('<I', b, 0x50 * j + 0x1C, rnd.choice(MODES))
        chunks.append((pl, bytes(b)))
        struct.pack_into('<Q', ib, 0x70, pl)
    nm = rnd.randrange(NM + 1)
    mats = alloc(0x48 * NM)
    mt = bytearray(0x48 * NM)
    for i in range(NM):
        if r(0.6):
            struct.pack_into('<Q', mt, 0x48 * i + 0x30, layer())
    chunks.append((mats, bytes(mt)))
    struct.pack_into('<IIQ', ib, 0xD8, nm, 0, mats)
    chunks.append((inst, bytes(ib)))
    # the context
    ctx = alloc(0xC00)
    cb = bytearray(rbytes(0xC00))
    cb[0xC] = rnd.choice((0, 1))
    vs1, vs2 = alloc(0x20), alloc(0x20)
    chunks.append((vs1, rbytes(0x20)))
    chunks.append((vs2, rbytes(0x20)))
    struct.pack_into('<Q', cb, 0x828, vs1 if r(0.5) else 0)
    struct.pack_into('<Q', cb, 0x988, vs2)
    chunks.append((ctx, bytes(cb)))
    # the view
    view = alloc(0x430)
    vwb = bytearray(rbytes(0x430))
    flt = alloc(0x130)
    fb = bytearray(0x130)
    struct.pack_into('<IIB', fb, 0x124, rnd.choice((0, 1, 0x10)), rnd.choice((0, 2, 0x10)), rnd.randrange(4))
    chunks.append((flt, bytes(fb)))
    struct.pack_into('<Q', vwb, 0x28, flt)
    struct.pack_into('<I', vwb, 0x78, rnd.getrandbits(8))
    struct.pack_into('<f', vwb, 0x3E0, rnd.uniform(0, 1))
    struct.pack_into('<i', vwb, 0x42C, -1 if r(0.5) else rnd.randrange(8))
    chunks.append((view, bytes(vwb)))
    # the draw parameters
    p = alloc(0x520)
    pb = bytearray(rbytes(0x520))
    struct.pack_into('<Q', pb, 0, view)
    for lo in (0x08, 0x208):
        cnt, back = rnd.choice((0, 0, 1, 2, 3)), rnd.choice((0, 0, 1, 2))
        struct.pack_into('<I', pb, lo, rnd.choice(MODES))
        struct.pack_into('<HH', pb, lo + 0x1C, cnt, back)
        for i in list(range(cnt)) + list(range(20 - back, 20)):
            struct.pack_into('<Q', pb, lo + 0x160 + 8 * i, layer())
    flags = alloc(0x20)
    fw = 0
    for bit, pr in ((0x100, 0.15), (8, 0.25), (0x20, 0.5), (0x10, 0.5)):
        if r(pr):
            fw |= bit
    chunks.append((flags, struct.pack('<IIIIIf', fw | (rnd.getrandbits(8) & 0x47), rnd.getrandbits(32), 0, 0, 0,
                                      rnd.choice((0.5, 1.0, 1.5)))))
    struct.pack_into('<Q', pb, 0x408, flags)
    struct.pack_into('<i', pb, 0x4A0, rnd.choice((0, 0, 1, 2)))
    for k in range(2):
        struct.pack_into('<Q', pb, 0x4A8 + 16 * k, buffer() if r(0.8) else 0)
    struct.pack_into('<I', pb, 0x4C8, 0xFFFFFFFF if r(0.5) else rnd.randrange(4))
    struct.pack_into('<III', pb, 0x4D0, rnd.choice((0, 1, 1, 2, 3)), rnd.getrandbits(32), rnd.getrandbits(32))
    pb[0x498], pb[0x4E0], pb[0x4E1], pb[0x514] = (rnd.randrange(2) for _ in range(4))
    chunks.append((p, bytes(pb)))
    a3 = alloc(8)
    chunks.append((a3, bytes([0, lod, 0, 0])))
    # globals
    prov = 0
    if r(0.5):
        prov = alloc(0x10)
        chunks.append((prov, struct.pack('<QQ', vtable({4: PROVIDE}), 0)))
    chunks.append((0x710182FB30, struct.pack('<Q', prov)))
    guard = 1 if r(0.9) else 0
    chunks.append((0x710182EF98, bytes([guard]) + bytes(7)))
    chunks.append((0x710182EF8C, struct.pack('<iII', rnd.choice((0, 1, 2)), rnd.getrandbits(32), rnd.getrandbits(32))))
    if not guard:
        rets.append(('__cxa_guard_acquire', 0, 0, rnd.randrange(2)))

    # stub results, per call
    rets.append((BOX, 0, 0, box))
    pipes = []
    for _ in range(3):
        pp = alloc(0x10)
        chunks.append((pp, struct.pack('<QQ', vtable({6: PREP, 9: BIND9, 10: BIND10, 11: DRAW}), 0)))
        pipes.append(pp)
    for n in range(40):
        # materials
        m = alloc(0x30)
        mob = layer(0x20, vtable({2: READY}))
        aobj = alloc(0x48)
        payload = alloc(0x10)
        chunks.append((payload, struct.pack('<QQ', 0 if r(0.2) else alloc(8), 0)))
        ab = bytearray(0x48)
        struct.pack_into('<Q', ab, 0x38, 0 if r(0.2) else payload)
        chunks.append((aobj, bytes(ab)))
        mmb = bytearray(0x30)
        struct.pack_into('<QQB', mmb, 0, mob, aobj, int(r(0.8)))
        struct.pack_into('<Q', mmb, 0x18, 0 if r(0.5) else alloc(8))
        mmb[0x20] = int(r(0.5))
        mmb[0x2B] = int(r(0.5))
        chunks.append((m, bytes(mmb)))
        rets.append((MAT, n, 0, m))
        rets.append((READY, n, 0, int(r(0.8))))
        data = alloc(0x10)
        chunks.append((data, struct.pack('<QQ', 0, 0 if r(0.2) else alloc(8))))
        rets.append((GET, n, 0, data))
        sh = alloc(0x180)
        shb = bytearray(0x180)
        struct.pack_into('<i', shb, 0x10, rnd.randrange(8))
        struct.pack_into('<I', shb, 0x170, rnd.choice(MODES))
        chunks.append((sh, bytes(shb)))
        rets.append((SHADER, n, 0, sh))
        cell = alloc(8)
        chunks.append((cell, struct.pack('<Q', rnd.choice(pipes))))
        rets.append((FIND, n, 0, cell))
        rets.append((BIND9, n, 0, int(r(0.7))))
        rets.append((BIND10, n, 0, int(r(0.7))))
        rets.append((PROVIDE, n, 0, int(r(0.5))))
        rets.append((CANMERGE, n, 0, int(r(0.5))))
        rets.append((MAKE, n, 0, 0 if r(0.4) else rnd.choice(pipes)))
        rets.append((0x7100015BC8, n, 0, rnd.getrandbits(16)))
        stack.append((PREP, n, 8, 0x18, 1, int(r(0.6))))
    stack += [(t, n, rg, 0, 0, 0) for t in STUBS for n in range(40) for rg in range(9)]
    regs = {0: inst, 1: ctx, 2: p, 3: a3}
    STATES.append((regs, chunks, {'stack': stack, 'ret': rets}))
