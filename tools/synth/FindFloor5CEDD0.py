# Entry states for FindFloor5CEDD0 (0x71005CEDD0), hand-made: a point and a triangle grid (built by the
# EnsureGrid stub when missing); the query start writes 0..4 ids, the hit walk (Fn_71001707E8, a stub) yields
# 0..6 hits with or without a triangle, ids of slots that match, mismatch or are empty, upward triangles around
# or beside the point above or below it; the shape (or none) accepts or rejects. The walk's entry vector is
# empty or holds entries whose buffers are freed.
#   tools/synthsnap.py 0x71005CEDD0 tools/synth/FindFloor5CEDD0.py
#   tools/equiv.py 0x71005CEDD0 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
TEST = 0x7100060748
ENSURE, START, NEXT, NEW = 0x710017316C, 0x71001E1E60, 0x71001707E8, 0x710001B840
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5733)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(60):
    base = A + case * 0x1000000
    world, grid, slots, misc, bufs = base, base + 0x100000, base + 0x200000, base + 0x800000, base + 0x900000
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    nf, nfvt = A + 0x30300000, A + 0x30300100
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8),
              (0x7101822E08, q(nf)), (nf, q(nfvt) + struct.pack('<i', 1000)), (nfvt, q(ONE) * 4),
              (0x7101827610, struct.pack('<6I', *[1 << rng.randrange(32) for _ in range(6)]))]
    mem = []
    have = rng.random() < 0.85
    chunks.append((world + 0x6F02B8, q(grid if have else 0)))
    if not have:
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, grid))
    x, y, z = rng.uniform(-5, 5), rng.uniform(-5, 5), rng.uniform(-5, 5)
    # slots: ids 1..4 at their index
    slotptrs = bytearray(0x4000)
    for k in range(1, 5):
        if rng.random() < 0.8:
            sl = slots + 0x1000 * k
            struct.pack_into('<Q', slotptrs, 8 * k, sl)
            b = bytearray(0x178)
            struct.pack_into('<i', b, 0, k if rng.random() < 0.85 else k + 0x800)
            own = sl + 0x800
            struct.pack_into('<QQ', b, 0x168, 0 if rng.random() < 0.2 else sl + 0x400, own)
            chunks += [(sl, bytes(b)), (own, q(own + 0x80) + struct.pack('<i', 5)), (own + 0x80, q(ONE) * 4)]
    chunks.append((grid, bytes(0x10) + bytes(slotptrs)))
    # shape
    shp = misc + 0x100
    kind = rng.choice(['none', 'shape', 'shape'])
    chunks.append((misc, q(shp if kind == 'shape' else 0)))
    chunks += [(shp, q(shp + 0x80)), (shp + 0x80, q(RET, RET, TEST))]
    ret = [(NEW, 0, 0, bufs)]
    stack = []
    nids = rng.choice([0, 1, 4])
    stack += [(START, 0, 4, 0, 4, nids)] + [(START, 0, 4, 4 + 4 * k, 4, rng.randrange(100)) for k in range(nids)]
    for reg in (1, 2, 3, 4, 8):
        stack.append((START, 0, reg, 0, 0, 0))
    nhits = rng.choice([0, 1, 2, 3, 6]) if case > 1 else 3
    for n in range(nhits + 1):
        more = n < nhits
        ret.append((NEXT, n, 0, 1 if more else 0))
        stack += [(NEXT, n, 0, 0, 0, 0), (NEXT, n, 8, 0, 0, 0)]
        if not more:
            break
        valid = rng.random() < 0.85
        hid = rng.choice([-1, 1, 2, 3, 4, 7])
        # an upward triangle around (cx, cz) at height h
        cx, cz = (x, z) if rng.random() < 0.7 else (x + rng.uniform(-6, 6), z + rng.uniform(-6, 6))
        h = y + rng.choice([-3.0, -0.5, 0.2, 0.9, 2.0, -0.05])
        r = rng.uniform(0.5, 3)
        tri = [(cx - r, h, cz - r), (cx, h + rng.uniform(-0.2, 0.2), cz + r), (cx + r, h, cz - r)]
        if rng.random() < 0.5:
            tri = [tri[0], tri[2], tri[1]]
        nrm = (rng.uniform(-0.1, 0.1), 1.0, rng.uniform(-0.1, 0.1))
        vals = [(0x27C, 4, hid & 0xFFFFFFFF), (0x2B8, 1, int(valid)), (0x260, 4, fb(nrm[1] * h))]
        for k in range(3):
            vals.append((0x254 + 4 * k, 4, fb(nrm[k])))
            for j in range(3):
                vals.append((0x280 + 12 * k + 4 * j, 4, fb(tri[k][j])))
        for k in range(5):
            vals.append((0x2A4 + 4 * k, 4, rng.randrange(1 << 32)))
        stack += [(NEXT, n, 0, off, size, v) for off, size, v in vals]
    for n in range(10):
        ret.append((TEST, n, 0, 1 if rng.random() < 0.7 else 0))
        stack += [(TEST, n, 2, 0, 0, 0), (TEST, n, 8, 0, 0, 0)]
    # the walk's entries, written by the first walk call
    if nhits and rng.random() < 0.3:
        ne = rng.choice([1, 2])
        ents = bufs + 0x10000
        e = bytearray(0x48 * ne)
        for k in range(ne):
            struct.pack_into('<Q', e, 0x48 * k + 0x30, bufs + 0x20000 + 0x100 * k)
            struct.pack_into('<Q', e, 0x48 * k + 0x40, 0 if k else bufs + 0x30000)
        chunks.append((ents, bytes(e)))
        stack += [(NEXT, 0, 0, 0x700, 4, ne), (NEXT, 0, 0, 0x704, 4, ne), (NEXT, 0, 0, 0x708, 8, ents)]
    res = misc + 0x2000
    chunks.append((res, bytes(rng.randrange(256) for _ in range(0x40))))
    if not ONLY or case in ONLY:
        STATES.append(({0: world, 1: rng.randrange(1 << 32), 2: misc, 8: res}, chunks,
                       {'stack': stack, 'ret': ret, 'mem': mem}, {0: fb(x), 1: fb(y), 2: fb(z)}))
