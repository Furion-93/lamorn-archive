# Entry states for fn_7100192E50 (aim target pick), hand-made: x0 the component (its transform, 0-4
# candidates enabled or not with handles of live target components or not, priorities; the owner entity's
# parameters naming the lock component 0x11BFAF34 / the ready component 0xF29B7124 and the line filter
# 0x21C57D2B / 0x0FBBDACD; one link list), x1 the world (entity slots, the line query with its record
# table), x2 the aim id. The view / screen / aim-point / line-matrix getters, the lock check, the link
# iterator (which link it stops on), the line query (its hits) and the block test, Fn_71000AA230 (a
# handle set) and the resolver / filter value calls are stubs; the type ids come from native GetTypeId
# functions; the shared pointers' owners destroy through a stub.
#   tools/synthsnap.py 0x7100192E50 tools/synth/Fn192E50.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100192E50 --real --no-step-in --no-build --native \
#       0x7101211F38,0x71012013FC,0x7100F47118,0x7100FEFCD4,0x7100F477F8,0x7100FAE600,0x7100F86300,0x710006D678
import random
import struct

VIEW, SCREEN, AIM, LINEMAT = 0x7100193D20, 0x7100193EB0, 0x7100194108, 0x7100221938
READY, ENSURE, QUERY, BLOCKED = 0x7100059AD0, 0x710017316C, 0x71000E4AF0, 0x7100279170
LINKS, AA230 = 0x7100085A70, 0x71000AA230
VALUE, RESOLVE = 0x710005D700, 0x710006221C   # big 2- / 4-argument functions as stubs
DESTROY = 0x710006D678
OWNERFREE = 0x7100043BB0   # a big 1-argument function as the shared owners' Destroy (a stub, so the calls count)
TID = {0x11BFAF34: 0x7101211F38, 0xF29B7124: 0x71012013FC, 0x3254E042: 0x7100F47118,
       0xCEAFD99C: 0x7100FEFCD4, 0x7D3512D7: 0x7100F477F8, 0x0FBBDACD: 0x7100FAE600, 0: 0x7100F86300}


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x192E50)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    W = base
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([DESTROY] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, alloc(0x80))))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))

    comps = {}

    def comp(h, tid, size=0x240, extra=()):
        vt = alloc(0x90)
        slots = [0] * 18
        slots[2] = TID[tid] if r(0.9) else TID[0]
        slots[3] = TID[tid] if r(0.9) else TID[0]
        slots[4] = RESOLVE
        slots[16] = VALUE
        chunks.append((vt, struct.pack('<18Q', *slots)))
        c = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<IB', b, 0x18, h if r(0.93) else h + 1, rnd.choice([2, 2, 2, 0]))
        for off, fmt, val in extra:
            struct.pack_into(fmt, b, off, val)
        chunks.append((c, bytes(b)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))
        comps[h] = c
        return c

    def ent(h):
        e = alloc(0x100)
        chunks.append((e, bytes(0x18) + struct.pack('<I', h)))
        return e

    # target components 0x200.., owners 0x300.., others
    targets = [0x200 + k for k in range(4)]
    for k, h in enumerate(targets):
        if r(0.15):
            continue
        prm = alloc(0x80)
        chunks.append((prm, bytes(0x4C) + struct.pack('<f', rnd.choice([0.5, 2.0, 30.0])) +
                       bytes(0x79 - 0x50) + bytes([r(0.7)])))
        comp(h, 0x3254E042, extra=((0x20, '<Q', ent(0x5000 + k) if r(0.8) else 0), (0x30, '<Q', prm),
                                   (0x140, '<I', rnd.choice([0x300 + k, 0xFFFFFFFF, 0x3FF]))))
        res = 0
        if r(0.7):
            res = alloc(0x10)
            rvt = alloc(0x30)
            chunks.append((rvt, struct.pack('<6Q', *([RESOLVE] * 6))))
            chunks.append((res, struct.pack('<Q', rvt)))
        comp(0x300 + k, 0xCEAFD99C, extra=((0x20, '<Q', alloc(0x10)), (0x98, '<Q', res)))
    # lock / ready / filter / line components
    comp(0x400, 0x11BFAF34, extra=((0x208, '<f', rnd.choice([0.0, 0.0, 1.0, -1.0])), (0x22F, '<B', int(r(0.3)))))
    comp(0x401, 0xF29B7124)
    comp(0x402, 0x0FBBDACD)
    comp(0x403, 0x0FBBDACD)
    ctl = []
    for k in range(2):
        cvt = alloc(0x20)
        chunks.append((cvt, struct.pack('<4Q', OWNERFREE, OWNERFREE, OWNERFREE, OWNERFREE)))
        cc = alloc(0x10)
        chunks.append((cc, struct.pack('<Qi4x', cvt, rnd.choice([0, 1, 1, 3]))))
        ctl.append(cc)
    comp(0x404, 0x7D3512D7, extra=((0xC0, '<Q', alloc(0x10) if r(0.85) else 0), (0xC8, '<Q', ctl[0]),
                                   (0xD0, '<Q', alloc(0x10) if r(0.85) else 0), (0xD8, '<Q', ctl[1])))

    # owner entity parameters
    me = alloc(0x100)
    mb = bytearray(0x100)
    vals = alloc(0x20)
    kA = [k for k in (0x11BFAF34, 0xF29B7124, 0x21C57D2B) if r(0.75)]
    rnd.shuffle(kA)
    vA = {0x11BFAF34: 0x400, 0xF29B7124: 0x401, 0x21C57D2B: rnd.choice([0x402, 0xFFFFFFFF, 0x3FE])}
    kB = [0x0FBBDACD] if r(0.7) else []
    keysA, keysB = alloc(0x10), alloc(0x10)
    chunks.append((keysA, struct.pack('<4I', *(kA + [0] * (4 - len(kA))))))
    chunks.append((keysB, struct.pack('<4I', *(kB + [0] * (4 - len(kB))))))
    # values are shared by both tables (same +0xB0 array)
    vl = [vA[k] for k in kA] + [0] * (4 - len(kA))
    if kB:
        vl[0] = vl[0] if kA else 0x403
    chunks.append((vals, struct.pack('<4I', *vl)))
    struct.pack_into('<Q', mb, 0xB0, vals)
    struct.pack_into('<i4xQ', mb, 0xC8, len(kB), keysB)
    struct.pack_into('<i4xQ', mb, 0xE8, len(kA), keysA)
    chunks.append((me, bytes(mb)))

    # line query
    q = alloc(0x4100)
    qb = bytearray(0x4010)
    hits = [rnd.choice([0x600 + k for k in range(6)] + [0xFFFFFFFF]) for _ in range(rnd.randrange(7))]
    for k in range(6):
        h = 0x600 + k
        if r(0.2):
            continue
        rec = alloc(0x10)
        target_ent = rnd.choice([0x5000, 0x5001, 0x5002, 0x5003, 0x5100 + k])
        hc = 0x700 + k
        chunks.append((rec, struct.pack('<II', h if r(0.9) else h + 1, hc if r(0.9) else 0xFFFFFFFF)))
        struct.pack_into('<Q', qb, 0x10 + (h & 0x7FF) * 8, rec)
        comp(hc, 0, size=0x30, extra=((0x20, '<Q', ent(target_ent) if r(0.9) else 0),))
    chunks.append((q, bytes(qb)))
    if r(0.7):
        chunks.append((W + 0x6F02B8, struct.pack('<Q', q)))
    else:
        for n in range(8):
            mems.append((ENSURE, n, None, W + 0x6F02B8, 8, q))

    # links
    nl = rnd.choice([0, 1, 2])
    links = alloc(0x60)
    d = alloc(0x60)
    chunks.append((d, bytes(0x50) + struct.pack('<i4xQ', nl, links)))
    chunks.append((0x71019E7C6C, struct.pack('<I', 0x1234)))
    chunks.append((0x71018D3BF0, struct.pack('<I', 0x5678)))

    # self
    s = bytearray(0x9A0)
    struct.pack_into('<Q', s, 0x10, d)
    struct.pack_into('<Q', s, 0x20, me)
    struct.pack_into('<12f', s, 0xB8, *[rnd.uniform(-1.5, 1.5) for _ in range(12)])
    s[0x168] = r(0.5)
    struct.pack_into('<II', s, 0x3E8, 0x55, 0x66)
    nc = rnd.choice([0, 1, 2, 3, 4])
    struct.pack_into('<i', s, 0x3F8, nc)
    cands = alloc(0x2C * 4)
    cb = bytearray(0x2C * 4)
    for k in range(4):
        struct.pack_into('<I', cb, 0x2C * k + 8, rnd.choice(targets + [0xFFFFFFFF, 0x401]))
        struct.pack_into('<QIf', cb, 0x2C * k + 0x10, rnd.getrandbits(48), rnd.getrandbits(32),
                         rnd.choice([1.0, 2.0, 3.0, rnd.uniform(0, 5)]))
        cb[0x2C * k + 0x24] = r(0.8)
    chunks.append((cands, bytes(cb)))
    struct.pack_into('<Q', s, 0x998, cands)
    self = alloc(0x9A0)
    chunks.append((self, bytes(s)))
    aim = alloc(0x10)
    chunks.append((aim, struct.pack('<QI', rnd.getrandbits(48), rnd.getrandbits(32))))

    # stubs
    for n in range(8):
        for j in range(12):
            mems.append((VIEW, n, 8, 4 * j, 4, fb(rnd.uniform(-2, 2))))
            mems.append((LINEMAT, n, 8, 4 * j, 4, fb(rnd.uniform(-2, 2))))
        sx, sy = rnd.uniform(-1, 1), rnd.uniform(-1, 1)
        if n and r(0.5):
            sx, sy = sx * 0.01, sy * 0.01
        rets.append((SCREEN, n, 32, fb(sx)))
        rets.append((SCREEN, n, 33, fb(sy)))
        rets.append((SCREEN, n, 34, fb(rnd.uniform(-1, 1))))
        for k in range(3):
            rets.append((AIM, n, 32 + k, fb(rnd.uniform(-3, 3)) if r(0.97) else 0x7F800000))
        rets.append((READY, n, 0, rnd.randrange(2)))
        rets.append((BLOCKED, n, 0, rnd.randrange(2)))
        val = alloc(0x10)
        chunks.append((val, struct.pack('<I', rnd.getrandbits(32))))
        rets.append((VALUE, n, 0, val if r(0.8) else 0))
        rets.append((RESOLVE, n, 0, rnd.getrandbits(32)))
        hs = alloc(0x40)
        hl = [rnd.choice([0x5000, 0x5001, 0x5100, 0x5102, 0x9999]) for _ in range(rnd.randrange(4))]
        chunks.append((hs, struct.pack('<4I', *(hl + [0] * (4 - len(hl))))))
        for off, size, val in ((0, 4, len(hl)), (4, 1, 1), (0x90, 4, 0), (0x98, 8, 0 if r(0.5) else hs),
                               (0xA0, 8, hs)):
            mems.append((AA230, n, 3, off, size, val))
    # link iterator: stops on a link or runs out
    stop = r(0.8)
    mems.append((LINKS, 0, 1, 0, 8, links if stop else links + 0x30 * nl))
    mems.append((LINKS, 0, 3, 0x48 - 0x18 + 0x18, 4, rnd.choice([0x404, 0x404, 0x404, 0xFFFFFFFF, 0x401])))
    # line query hits
    mems.append((QUERY, 0, 4, 0, 4, len(hits)))
    for k, h in enumerate(hits):
        mems.append((QUERY, 0, 4, 4 + 4 * k, 4, h))
    STATES.append(({0: self, 1: W, 2: aim}, chunks, {'ret': rets, 'mem': mems}))
