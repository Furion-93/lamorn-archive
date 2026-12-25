# Entry states for Fn_7100D03C9C (RoadNavigation_UpdateProjectileTarget), hand-made: x0 the navigation (params
# +0x08, road / group / path owner handles, path parameter, velocity ring of 0-5 of up to 6 entries, side
# offset, time), x1 the world (the 0x2095A979 group with 0-4 target handles, live or stale, with or without an
# object and listeners (plain and virtual member pointers); the 0xD5DCB013 road with its own link or 0-3 link
# sources (stubs returning handles) or its owner's link; the followed entity; the 0x9605AED4 owner and the
# 0xF0240D23 path entity, each alive or not), s0 dt. The nearest-point searches, the path frame (pos and tangent
# written per call, sometimes degenerate), fmodf, the angle function and the callbacks are stubs; the type ids
# and the ring distance run natively. The group and the road are always there (the original uses them
# unchecked).
#   tools/synthsnap.py 0x7100D03C9C tools/synth/FnD03C9C.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE=12 tools/equiv.py 0x7100D03C9C --real --no-step-in --no-build \
#       --native 0x7100F8EBD8,0x7100F86300,0x71012E59F4,0x7100FF0B78,0x7100F52440,0x71002DD124
import random
import struct

T = {0x2095A979: 0x7100F8EBD8, 0xD5DCB013: 0x7100F86300, 0x9605AED4: 0x71012E59F4, 0xF0240D23: 0x7100FF0B78}
T_OTHER = 0x7100F52440
NEAR_A, NEAR_B, NEAR_C, FRAME, ANGLE = 0x71001A3224, 0x710009D860, 0x71001A11A0, 0x710032A650, 0x710058B990
LINK, LISTEN, VLISTEN = 0x71000D7EA0, 0x7100F65B94, 0x7100F0818C


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xD03C9C)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rv(lo=-9, hi=9):
        return rnd.uniform(lo, hi)

    chunks, rets, mems = [], [], []
    vts = {}

    def vt(t):
        if t not in vts:
            a = alloc(0x40)
            chunks.append((a, struct.pack('<8Q', *([t] * 8))))
            vts[t] = a
        return vts[t]

    nh = [0x5000 + (case & 0xFF) * 0x10]

    def entity(kind, size=0x500, extra=(), alive=True, typed=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(T.get(kind, T_OTHER) if typed else T_OTHER))
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    fpos = [[rv() for _ in range(3)] for _ in range(2)]

    def xform():
        xf = alloc(0x50)
        q = [rv(), rv(), rv()]
        c = rnd.randrange(4)
        for k in range(c):
            q[k] = fpos[1][k]
        chunks.append((xf, struct.pack('<12f', *[rv() for _ in range(12)]) + bytes(0xC) + struct.pack('<3f', *q)))
        return xf

    def listeners():
        head = 0
        for _ in range(rnd.choice([0, 0, 1, 2])):
            n = alloc(0x30)
            tgt = alloc(0x20)
            tvt = alloc(0x20)
            chunks.append((tvt, struct.pack('<4Q', VLISTEN, VLISTEN, VLISTEN, VLISTEN)))
            chunks.append((tgt, struct.pack('<Q', tvt) + bytes(0x18)))
            if r(0.5):
                fn, adj = LISTEN, 0
            else:
                fn, adj = 0x10, 1
            chunks.append((n, bytes(0x10) + struct.pack('<QQQQ', head, tgt, fn, adj)))
            head = n
        return head

    def obj(xf=None):
        o = alloc(0x180)
        chunks.append((o, bytes(0x38) + struct.pack('<Q', xf or xform()) + bytes(0x178 - 0x40) +
                       struct.pack('<Q', listeners())))
        return o

    # followed entity
    fh = entity(1, extra=[(0x20, '<Q', obj() if r(0.95) else 0)], alive=r(0.95))
    # road
    road_extra = []
    own_h = entity(2, extra=[(0x120, '<I', fh if r(0.9) else 0xFFFFFFFF)])
    road_extra.append((0xC0, '<I', own_h))
    mode = rnd.choice(['own', 'src', 'src', 'owner'])
    road_extra.append((0x204, '<I', fh if mode == 'own' else 0xFFFFFFFF))
    nsrc = rnd.randint(1, 3) if mode == 'src' else 0
    recs = alloc(0x20 * max(nsrc, 1))
    rb = bytearray(0x20 * max(nsrc, 1))
    for i in range(nsrc):
        so = alloc(0x20)
        svt = alloc(0x20)
        chunks.append((svt, struct.pack('<4Q', LINK, LINK, LINK, LINK)))
        chunks.append((so, struct.pack('<Q', svt) + bytes(0x18)))
        if r(0.5):
            struct.pack_into('<QQQ', rb, 0x20 * i, so, LINK, 0)
        else:
            struct.pack_into('<QQQ', rb, 0x20 * i, so, 0x8, 1)
    chunks.append((recs, bytes(rb)))
    for i in range(4):
        rets.append((LINK, i, 0, fh if r(0.4) else 0xFFFFFFFF))
    road_extra += [(0x108, '<i', nsrc), (0x1C8, '<Q', recs)]
    road_h = entity(0xD5DCB013, extra=road_extra)
    # path
    path_h = entity(0xF0240D23, extra=[(0x100, '<i', rnd.randint(2, 20)), (0x168, '<f', rnd.choice([10.0, 50.0, 3.0])),
                                       (0x170, '<i', rnd.choice([0, 1, 2, 3, 3]))],
                    alive=r(0.95), typed=r(0.95))
    owner_h = entity(0x9605AED4, extra=[(0x90, '<I', path_h if r(0.95) else 0xFFFFFFFF)], alive=r(0.95), typed=r(0.95))
    # group targets
    nt = rnd.randint(0, 4)
    th = []
    for i in range(nt):
        if r(0.1):
            th.append(0xFFFFFFFF)
            continue
        o = 0 if r(0.1) else obj()
        th.append(entity(3, extra=[(0x20, '<Q', o)], alive=r(0.9)))
    ha = alloc(4 * max(nt, 1))
    chunks.append((ha, struct.pack('<%dI' % max(nt, 1), *(th or [0]))))
    group_h = entity(0x2095A979, extra=[(0x4B8, '<i', nt), (0x4C0, '<Q', ha)])
    # stubs
    chunks.append((0x7101A84F20, struct.pack('<4f', rnd.choice([-1.0, 0.0, 0.01]), 1.0, 1.0, 0.0)))
    for fn in (NEAR_A, NEAR_B, NEAR_C):
        rets.append((fn, 0, 32, fb(rnd.uniform(0, 12))))
    for i in range(2):
        rets.append(('fmodf', i, 32, fb(rnd.uniform(0, 12))))
        rets.append((ANGLE, i, 32, fb(rv(-1, 1))))
        for k in range(3):
            mems.append((FRAME, i, 1, 4 * k, 4, fb(fpos[i][k])))
        tan = rnd.choice([[rv(-1, 1), rv(-1, 1), rv(-1, 1)], [0.0, 1.0, 0.0], [0.0, -2.0, 0.0],
                          [float('inf'), 0.0, 1.0], [1.0, 0.0, float('nan')], [0.0, 0.0, 1e-20], [0.0, 3.0, 0.0]])
        for k in range(3):
            mems.append((FRAME, i, 2, 4 * k, 4, fb(tan[k])))
    # params
    prm = alloc(0x100)
    p = bytearray(0x100)
    struct.pack_into('<7f', p, 0x88, rv(-2, 3), rv(0, 2), rv(0, 3), rnd.choice([0.0, 2.0, 0.5]), rv(0, 4), rv(0, 3),
                     rnd.choice([0.0, 0.0, 1.5, -1.0]))
    chunks.append((prm, bytes(p)))
    # ring
    cap = rnd.randint(1, 6)
    cnt = rnd.randint(0, min(cap, 5))
    data = alloc(12 * cap)
    chunks.append((data, struct.pack('<%df' % (3 * cap), *[rv(-4, 4) for _ in range(3 * cap)])))
    hi = rnd.randrange(cap)
    head = data + 12 * hi
    tail = data + 12 * ((hi + cnt) % cap)
    s = bytearray(0x90)
    struct.pack_into('<Q', s, 0x08, prm)
    struct.pack_into('<I4xI', s, 0x18, road_h, group_h)
    struct.pack_into('<If', s, 0x44, owner_h, rv(0, 10))
    struct.pack_into('<i4xQQQQ', s, 0x50, cnt, cap, data, head, tail)
    struct.pack_into('<ff', s, 0x80, rv(-3, 3), rnd.choice([0.0, 0.7, 5.0]))
    self = alloc(0x90)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems},
                   {0: fb(rnd.choice([0.016, 0.033, 1.0]))}))
