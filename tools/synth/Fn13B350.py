# Entry states for Fn_710013B350 (draw lists of a part range), hand-made: x0 the owner (+0x88 table: scales
# +0x128, infos +0x148, 0-2 stream groups from +0x270 with 0-2 callbacks and their arguments), w1 / w2 the part
# range, x3 the mesh data (per-part vertex / index starts, up to two vertex sources per group, primitive
# and item part tables with their records and keys, the part record output), x4 the three output lists
# (count / capacity / data; full lists grow through AllocTagged, whose stub answers buffers). The default
# allocator is a stub object, so the frees show up as calls; the callbacks and Fn_7100B86090 are stubs.
#   tools/synthsnap.py 0x710013B350 tools/synth/Fn13B350.py
#   tools/equiv.py 0x710013B350 --real --no-step-in --no-build --max-insns 200000 --max-calls 400
import random
import struct

ALLOC = 0x71000223E4
CB = [0x7100298348, 0x71002D3660]
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0x13B350)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def rbytes(n):
        return bytes(rnd.getrandbits(8) for _ in range(n))

    chunks = []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))

    NID = 32
    scales = alloc(4 * NID)
    chunks.append((scales, rbytes(4 * NID)))
    infos = alloc(0x18 * NID)
    chunks.append((infos, rbytes(0x18 * NID)))
    ng = rnd.choice((0, 1, 2, 2))
    table = alloc(0x270 + 0xD0 * 2)
    tb = bytearray(0x270 + 0xD0 * 2)
    struct.pack_into('<Q', tb, 0x128, scales)
    struct.pack_into('<Q', tb, 0x148, infos)
    struct.pack_into('<I', tb, 0x268, ng)
    for g in range(2):
        o = 0x270 + 0xD0 * g
        nc = rnd.choice((0, 1, 2))
        struct.pack_into('<i4xQQ', tb, o + 0x30, nc, CB[0], CB[1])
        for a in range(10):
            struct.pack_into('<Q', tb, o + 0x80 + 8 * a, rnd.getrandbits(64))
    chunks.append((table, bytes(tb)))
    owner = alloc(0x90)
    chunks.append((owner, b'\0' * 0x88 + struct.pack('<Q', table)))

    nparts = 6
    first = rnd.randrange(0, 4)
    end = first + rnd.choice((0, 1, 2, 3)) if rnd.random() < 0.95 else max(first - 1, 0)
    data = alloc(0xE0)
    db = bytearray(0xE0)
    vs, is_ = alloc(4 * nparts), alloc(4 * nparts)
    chunks.append((vs, rbytes(4 * nparts)))
    chunks.append((is_, rbytes(4 * nparts)))
    struct.pack_into('<Q', db, 0x10, vs)
    struct.pack_into('<Q', db, 0x20, is_)
    for g in range(3):
        if g < ng or rnd.random() < 0.3:
            srcs = alloc(0x10)
            ns = rnd.choice((0, 1, 2))
            slots = alloc(0x20)
            sb = b''
            for s in range(2):
                if rnd.random() < 0.85:
                    so = alloc(0x20)
                    bp = alloc(8)
                    chunks.append((bp, struct.pack('<Q', base + 0x900000 + rnd.randrange(0x1000))))
                    chunks.append((so, struct.pack('<II8xQ', rnd.choice((1, 2, 4)), rnd.choice((16, 24, 48)), bp)))
                    sb += struct.pack('<QQ', so, 0)
                else:
                    sb += struct.pack('<QQ', 0, 0)
            chunks.append((slots, sb))
            chunks.append((srcs, struct.pack('<i4xQ', ns, slots)))
            struct.pack_into('<Q', db, 0x28 + 16 * g, srcs)

    def ranges(nrec):
        st = sorted(rnd.randrange(nrec + 1) for _ in range(nparts + 1))
        return st

    # primitive records
    nprim = 8
    pst = ranges(nprim)
    pa = alloc(2 * (nparts + 1))
    chunks.append((pa, struct.pack('<%dH' % (nparts + 1), *pst)))
    keys = alloc(4 * 64)
    chunks.append((keys, b''.join(struct.pack('<I', rnd.randrange(NID) | (rnd.getrandbits(3) << 29)) for _ in range(64))))
    prims = alloc(10 * nprim)
    chunks.append((prims, b''.join(struct.pack('<BBHHHH', rnd.randrange(max(ng, 1)), rnd.getrandbits(8), rnd.getrandbits(16),
                                                 rnd.randrange(1, 4), rnd.choice((0, 1, 2, 3)) if ng else 0, rnd.randrange(40))
                                     for _ in range(nprim))))
    parts = alloc(0x18 * nprim)
    chunks.append((parts, b'\0' * (0x18 * nprim)))
    struct.pack_into('<I', db, 0x98, rnd.choice((nparts - 2, nparts + 1)))
    struct.pack_into('<Q', db, 0xA0, pa)
    struct.pack_into('<I', db, 0xA8, pst[-1])
    struct.pack_into('<Q', db, 0xB0, prims)
    struct.pack_into('<Q', db, 0xC0, keys)
    struct.pack_into('<Q', db, 0xD0, parts)
    # item records
    nit = 8
    ist = ranges(nit)
    ia = alloc(2 * (nparts + 1))
    chunks.append((ia, struct.pack('<%dH' % (nparts + 1), *ist)))
    items = alloc(4 * nit)
    chunks.append((items, b''.join(struct.pack('<HH', rnd.choice((0, 1, 2, 3)), rnd.randrange(40)) for _ in range(nit))))
    struct.pack_into('<I', db, 0x58, rnd.choice((nparts - 2, nparts + 1)))
    struct.pack_into('<Q', db, 0x60, ia)
    struct.pack_into('<I', db, 0x68, ist[-1])
    struct.pack_into('<Q', db, 0x70, items)
    struct.pack_into('<Q', db, 0x80, keys)
    chunks.append((data, bytes(db)))
    # output lists
    ob = b''
    for l in range(3):
        cnt = rnd.choice((0, 0, 1, 2))
        cap = cnt + rnd.choice((0, 0, 1, 8))
        d = alloc(0x30 * max(cap, 1)) if cap or rnd.random() < 0.5 else 0
        if d:
            chunks.append((d, rbytes(0x30 * max(cap, 1))))
        ob += struct.pack('<iiQ', cnt, cap, d)
    out = alloc(0x30)
    chunks.append((out, ob))
    ret = [(ALLOC, c, 0, alloc(0x30 * 64)) for c in range(12)]
    STATES.append(({0: owner, 1: first, 2: end, 3: data, 4: out}, chunks, {'ret': ret}))
