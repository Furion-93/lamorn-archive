# Entry states for Fn_71001DBE74 (draw a mesh object for a view), hand-made: x0 the object (ready or not, mesh or
# none, matrix, box getter, layer entry with or without its layered owner, pass source (none, no passes, a pass
# mask), delegates or none), x1 the draw context (view transform index, alpha), x2 the view holder (filter
# flags / masks, view alpha, color flags with bits 3 / 4 / 5 / 8 and alpha, override matrix or not), x3 the
# selector (LOD 0 / 1). The mesh has 6 parts with masks, sub levels, flip / passed bits and passes, two LODs
# with 0-4 ids in each span. The scope opener writes the scope (context, sub mask, state 04, list header); the
# delegates set "handled" per call; every callee is a stub.
#   tools/synthsnap.py 0x71001DBE74 tools/synth/Fn1DBE74.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE_AT=0x71001DC3DC=0x18,0x71000E0E00=0x18 tools/equiv.py 0x71001DBE74 --real --no-step-in --no-build
import random
import struct

GETBOX, SETVIEW, OPEN, SETUP, DRAW, PARTS, PASS, INVOKE = (0x710012075C, 0x71000239C4, 0x710001D650, 0x71000E0E00,
                                                            0x710005ACA0, 0x71001DC60C, 0x71001DC3DC, 0x71000232B0)
NP = 6


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x1DBE74)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rv(lo=-3, hi=3):
        return rnd.uniform(lo, hi)

    def g64():
        return rnd.getrandbits(64)

    chunks, rets, mems = [], [], []
    # mesh
    recs = alloc(0x10 * NP)
    chunks.append((recs, b''.join(bytes(0xC) + struct.pack('<I', rnd.getrandbits(4)) for _ in range(NP))))
    lods = alloc(0x60 * 2)
    lb = bytearray(0xC0)
    for k in range(2):
        for s in (0x10, 0x20):
            n = rnd.choice([0, 1, 2, 4])
            ids = alloc(16)
            chunks.append((ids, struct.pack('<8H', *[rnd.randrange(NP) for _ in range(8)])))
            struct.pack_into('<QQ', lb, 0x60 * k + s, ids, n)
    chunks.append((lods, bytes(lb)))
    subs, flips, passed, passb = alloc(8), alloc(8), alloc(8), alloc(8)
    chunks.append((subs, bytes([rnd.getrandbits(8) for _ in range(4)])))
    chunks.append((flips, bytes([rnd.getrandbits(8)])))
    chunks.append((passed, struct.pack('<I', rnd.getrandbits(NP))))
    chunks.append((passb, bytes([rnd.randrange(4) for _ in range(NP)])))
    mesh = alloc(0xE0)
    mb = bytearray(0xE0)
    struct.pack_into('<Q8xQ', mb, 8, recs, lods)
    struct.pack_into('<Q8xQ', mb, 0x38, subs, flips)
    struct.pack_into('<Q8xQ', mb, 0xC0, passed, passb)
    chunks.append((mesh, bytes(mb)))
    # object
    box = alloc(0x20)
    mn = [rv(), rv(), rv()]
    chunks.append((box, struct.pack('<6f', *mn, *[x + rnd.uniform(0, 3) for x in mn])))
    rets.append((GETBOX, 0, 0, box))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', GETBOX, GETBOX, GETBOX, GETBOX)))
    lay = alloc(0x10)
    chunks.append((lay, struct.pack('<QQ', 0, alloc(0x10) if r(0.7) else 0)))
    ps = 0
    if r(0.8):
        ps = alloc(0x30)
        pv = alloc(8)
        chunks.append((pv, struct.pack('<I', rnd.getrandbits(4))))
        chunks.append((ps, bytes(0x20) + struct.pack('<Q', pv if r(0.8) else 0)))
    o = bytearray(0x1B0)
    struct.pack_into('<Q12f', o, 0, ovt, *[rv() for _ in range(12)])
    o[0x40] = 1 if r(0.95) else 0
    struct.pack_into('<Q', o, 0x58, mesh if r(0.95) else 0)
    struct.pack_into('<QQQII', o, 0x98, 0, g64(), g64(), rnd.getrandbits(32), rnd.choice([0xFFFFFFFE, 3]))
    struct.pack_into('<Q8xQ', o, 0xC8, lay if r(0.8) else 0, ps)
    struct.pack_into('<Q', o, 0x1A8, alloc(0x10) if r(0.5) else 0)
    obj = alloc(0x1B0)
    chunks.append((obj, bytes(o)))
    for i in range(12):
        mems.append((INVOKE, i, 4, 0, 1, rnd.randrange(2)))
    # context and scope
    ctx = alloc(0x600)
    chunks.append((ctx + 0xC, bytes([rnd.choice([0, 1, 0xFF])])))
    chunks.append((ctx + 0x5A8, bytes([0]) + bytes(0xB) + struct.pack('<f', rv(0, 1))))
    rdc = alloc(0xC00)
    rb = bytearray(0xC00)
    v1, v2 = alloc(0x20), alloc(0x20)
    chunks.append((v1, bytes(0xC) + struct.pack('<4I', *[rnd.getrandbits(32) for _ in range(4)])))
    chunks.append((v2, bytes(0xC) + struct.pack('<4I', *[rnd.getrandbits(32) for _ in range(4)])))
    struct.pack_into('<Q', rb, 0x828, v1 if r(0.4) else 0)
    struct.pack_into('<Q', rb, 0x988, v2)
    chunks.append((rdc, bytes(rb)))
    mems += [(OPEN, 0, 0, 0, 8, rdc), (OPEN, 0, 0, 0x10, 2, rnd.getrandbits(4)), (OPEN, 0, 0, 0x12, 1, rnd.randrange(256)),
             (OPEN, 0, 0, 0x28, 4, rnd.choice([0xFFFFFFFE, 5])), (OPEN, 0, 0, 0x30, 8, g64()), (OPEN, 0, 0, 0x38, 8, g64()),
             (OPEN, 0, 0, 0x40, 4, rnd.getrandbits(32)), (OPEN, 0, 0, 0x44, 4, rnd.randrange(3) | rnd.getrandbits(16) << 16)]
    # view holder
    flt = alloc(0x130)
    chunks.append((flt, bytes(0x124) + struct.pack('<IIB', rnd.getrandbits(3), rnd.getrandbits(3) & 2, rnd.randrange(4))))
    view = alloc(0x3F0)
    chunks.append((view, bytes(0x28) + struct.pack('<Q', flt) + bytes(0x3E0 - 0x30) + struct.pack('<f', rv(0, 1))))
    col = alloc(0x20)
    chunks.append((col, struct.pack('<I16xf', rnd.choice([0, 0x20, 0x100, 0x110, 0x130, 8, 0x28, 0x18, 0x38]),
                                    rnd.choice([0.5, 1.0, 2.0]))))
    vh = alloc(0x520)
    vb = bytearray(0x520)
    struct.pack_into('<Q', vb, 0, view)
    struct.pack_into('<Q', vb, 0x408, col)
    struct.pack_into('<12f', vb, 0x4E4, *[rv() for _ in range(12)])
    vb[0x514] = rnd.randrange(2)
    chunks.append((vh, bytes(vb)))
    sel = alloc(0x10)
    chunks.append((sel, bytes([0, rnd.randrange(2)])))
    STATES.append(({0: obj, 1: ctx, 2: vh, 3: sel}, chunks, {'ret': rets, 'mem': mems}))
