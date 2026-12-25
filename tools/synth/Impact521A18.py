# Entry states for Init521A18 (0x7100521A18), hand-made: the record of the source entity (a2 +0x140) present
# or not, its object (+0x168) with the vtable call that fills the frame data; the impact list (a5: 0x38-byte
# entries with their settings flags +0x114..+0x117, node id, target handle, flags and handle fields) with
# alive targets with or without components; the contact query (Fn_7100522250, a stub) finds contacts or not
# (it writes the contact count and data), the contact test (Fn_71005939F0) and the target check
# (Fn_7100F1D6E0) are stubs with given results; all other callees are stubs.
#   tools/synthsnap.py 0x7100521A18 tools/synth/Impact521A18.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100521A18 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
NODEMTX, QUERY, CTEST, TCHECK, MULPT, RESOLVE = 0x71000A7714, 0x7100522250, 0x71005939F0, 0x7100F1D6E0, 0x710040C238, 0x71005FA4B0
CPOS, LOOKAT, NEW = 0x71005CA3C0, 0x710012CDEC, 0x710001B840
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(1918)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, ents, misc, blobs, recs = [base + k * 0x100000 for k in range(6)]
    chunks = []
    stack, ret = [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]
    nblob = [0]

    def blob(size=0x100, lo=-3, hi=3):
        b = blobs + 0x1000 * nblob[0]
        nblob[0] += 1
        chunks.append((b, f(*[rng.uniform(lo, hi) for _ in range(size // 4)])))
        return b

    def entity(alive=True, fields=()):
        k = nent[0]
        nent[0] += 1
        idx = 0x700 + 3 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x1000 * k
        body = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x200 // 4)]))
        same = rng.random() < 0.9
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        for off, data in fields:
            body[off:off + len(data)] = data
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    # the source entity's record and its object
    tab = bytearray(0x10 + 8 * 0x800)
    idx = rng.randrange(0x800)
    rh = (rng.randrange(1, 0x1FFFFF) << 11) | idx
    rec = recs + 0x10000
    robj = misc + 0x100
    chunks += [(robj, q(misc + 0x180)), (misc + 0x180, q(0, 0, pool.pop()))]
    rb = bytearray(0x170)
    struct.pack_into('<I', rb, 0, rh if rng.random() < 0.9 else rh ^ 0x800)
    struct.pack_into('<Q', rb, 0x168, robj)
    chunks.append((rec, bytes(rb)))
    if rng.random() < 0.95:
        struct.pack_into('<Q', tab, 0x10 + 8 * idx, rec)
    chunks.append((recs, bytes(tab)))
    chunks.append((world + 0x6F02B8, q(recs if rng.random() < 0.95 else 0)))
    src = misc + 0x200
    chunks.append((src, bytes(0x140) + struct.pack('<I', rh if rng.random() < 0.95 else 0xFFFFFFFF) + bytes(0x40)))
    # a3: +0x2E8 -> ptr -> +8 node
    a3 = misc + 0x400
    chunks += [(a3, bytes(0x2E8) + q(misc + 0x700)), (misc + 0x700, q(misc + 0x740)), (misc + 0x740, q(0, misc + 0x800)),
               (misc + 0x800, bytes(0x80))]
    # self: component matrix, +0x98, +0xB8
    comp = misc + 0x900
    chunks.append((comp, bytes(0x38) + q(blob(0x40, -9, 9))))
    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0xC0 // 4)]))
    struct.pack_into('<Q', sb, 0x20, comp)
    struct.pack_into('<Q', sb, 0x98, misc + 0xA00)
    struct.pack_into('<i', sb, 0xB8, rng.choice([0xA, 0xA, 3]))
    chunks += [(misc + 0xA00, bytes(0x40)), (self_, bytes(sb))]
    # the impact list
    n = rng.choice([0, 1, 2, 3]) if case > 0 else 0
    lst = misc + 0x1000
    ents_ = b''
    for k in range(n):
        cfg = misc + 0x2000 + 0x200 * k
        cb = bytearray(0x200)
        for o in (0x114, 0x115, 0x116, 0x117, 0xA0):
            cb[o] = rng.choice([0, 1])
        chunks.append((cfg, bytes(cb)))
        tcomp = misc + 0x3000 + 0x100 * k
        chunks.append((tcomp, bytes(0x38) + q(blob(0x40, -9, 9)) + bytes(0x40)))
        tgt = entity(alive=rng.random() < 0.9, fields=[(0x20, q(tcomp if rng.random() < 0.7 else 0))])
        e = bytearray(0x38)
        struct.pack_into('<QI', e, 0, cfg, rng.choice([0xFFFFFFFF, 3, 7]))
        struct.pack_into('<I', e, 0x10, rng.choice([tgt, tgt, 0xFFFFFFFF]))
        e[0x18] = rng.choice([0, 1])
        struct.pack_into('<QQ', e, 0x20, 0, misc + 0x4000 + 0x40 * k)
        e[0x30] = rng.choice([0, 1, 1])
        chunks.append((misc + 0x4000 + 0x40 * k, bytes(0x28)))
        ents_ += bytes(e)
    chunks.append((lst, ents_ + bytes(0x38)))
    a5 = misc + 0x1800
    chunks.append((a5, struct.pack('<iIQ', n, 0, lst)))
    # stubs: query results, tests
    for m in range(8):
        ret.append((QUERY, m, 0, rng.choice([0, 1, 1])))
        nc = rng.choice([0, 1, 2])
        cdata = misc + 0x6000 + 0x400 * m
        cd = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x90 * 2 // 4)]))
        for j in range(2):
            struct.pack_into('<i', cd, 0x90 * j + 0x30, rng.choice([-1, 2]))
        chunks.append((cdata, bytes(cd)))
        stack += [(QUERY, m, 5, 0x48, 4, nc), (QUERY, m, 5, 0x968, 8, cdata)] + [(QUERY, m, r, 0, 0, 0) for r in (1, 3, 4, 5)]
        stack += [(NODEMTX, m, 8, 4 * k, 4, fb(rng.uniform(-9, 9))) for k in range(12)] + [(NODEMTX, m, 0, 0, 0, 0)]
        stack += [(LOOKAT, m, 8, 4 * k, 4, fb(rng.uniform(-1, 1))) for k in range(12)] + [(LOOKAT, m, r, 0, 0, 0) for r in (0, 1, 2)]
        stack += [(MULPT, m, r, 0, 0, 0) for r in (0, 1, 8)]
        stack += [(CPOS, m, r, 0, 0, 0) for r in (0, 1)]
    ret += [(CTEST, m, 0, rng.choice([0, 1])) for m in range(16)]
    ret += [(TCHECK, m, 0, rng.choice([0, 1])) for m in range(16)]
    ret += [(RESOLVE, m, 0, rng.choice([0, misc + 0x5000])) for m in range(8)]
    ret += [(CPOS, m, 0, blob(0x10)) for m in range(8)]
    ret += [(NEW, m, 0, misc + 0x8000 + 0x100 * m) for m in range(8)]
    chunks += [(misc + 0x5000, bytes(0x40))] + [(misc + 0x8000 + 0x100 * m, bytes(0x40)) for m in range(8)]
    stack += [(0x7100F1DCA0, m, r, 0, 0, 0) for m in range(8) for r in (0, 1)]
    stack += [(0x71005E8030, m, r, 0, 0, 0) for m in range(8) for r in (0, 8)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: src, 3: a3, 4: misc + 0x1C00, 5: a5}, chunks,
                       {'stack': stack, 'ret': ret}, {0: fb(rng.uniform(0, 1))}))
