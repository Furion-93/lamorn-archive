# Entry states for Init10C820 (0x710010C820, physics record sync), hand-made: x0 the component (body set
# or not, on its frame slot or not, its record handle live / stale / -1, kind 1 or not, active / flags,
# delegates), x1 the world (frame counter, level object near or far, the query table with records: state,
# rotation and positions, velocities; nearby entities with group components). The parameters cover the
# near distance / radius zero or not, the group check, shape, filter and kinematic flags. The transform
# is a random rotation (trace above or below zero) with a translation near the record's or not; the
# record's rotation is the transform's, close to it or far. The near query (its hits), the record
# creation (the handle it returns), the shape maker, setup, link search, the sink / feed / delegate calls,
# new and acos are stubs; Init10E45C / Get10DA28 and the GetTypeId functions run natively.
#   tools/synthsnap.py 0x710010C820 tools/synth/Fn10C820.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710010C820 --real --no-step-in --no-build \
#       --native 0x710010E45C,0x710010DA28,0x7100FD511C,0x71010265DC,0x7100F86300
import math
import random
import struct

NEAR, CREATE, MKSHAPE, SETUP = 0x710010D5B0, 0x710010E8D4, 0x710010D9C0, 0x710010E600
FINDLINK, ENSURE, NEW = 0x71000A6F8C, 0x710017316C, 0x710001B840
SINK, FEED, DELEG, DESTROY = 0x710005D700, 0x710006221C, 0x710006C7F8, 0x7100043BB0
TID_GROUP, TID_LINK, TID_OTHER = 0x7100FD511C, 0x71010265DC, 0x7100F86300


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def db(x):
    return struct.unpack('<Q', struct.pack('<d', x))[0]


def rot(rnd):
    a, b, c = (rnd.uniform(-math.pi, math.pi) for _ in range(3))
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b), math.sin(b), math.cos(c), math.sin(c)
    rx = [[1, 0, 0], [0, ca, -sa], [0, sa, ca]]
    ry = [[cb, 0, sb], [0, 1, 0], [-sb, 0, cb]]
    rz = [[cc, -sc, 0], [sc, cc, 0], [0, 0, 1]]

    def mul(p, q):
        return [[sum(p[i][k] * q[k][j] for k in range(3)) for j in range(3)] for i in range(3)]
    return mul(mul(rx, ry), rz)


def quat(m):
    tr = m[0][0] + m[1][1] + m[2][2]
    if tr > 0:
        s = math.sqrt(tr + 1) * 2
        return [0.25 * s, (m[2][1] - m[1][2]) / s, (m[0][2] - m[2][0]) / s, (m[1][0] - m[0][1]) / s]
    i = max(range(3), key=lambda k: m[k][k])
    j, k = (i + 1) % 3, (i + 2) % 3
    s = math.sqrt(m[i][i] - m[j][j] - m[k][k] + 1) * 2
    q = [0, 0, 0, 0]
    q[1 + i] = 0.25 * s
    q[1 + j] = (m[j][i] + m[i][j]) / s
    q[1 + k] = (m[k][i] + m[i][k]) / s
    q[0] = (m[k][j] - m[j][k]) / s
    return q


STATES = []
rnd = random.Random(0x10C820)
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
    chunks.append((0x71013CE3EC, struct.pack('<3i', 1, 2, 0)))
    # the shared null owner
    nvt = alloc(0x20)
    chunks.append((nvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((0x7101825338, struct.pack('<Qi4x', nvt, 1000)))

    def comp(h, tid, size=0x60, extra=()):
        vt = alloc(0x80)
        slots = [0] * 16
        slots[2] = tid if r(0.9) else TID_OTHER
        slots[3] = tid if r(0.9) else TID_OTHER
        slots[13] = FEED
        chunks.append((vt, struct.pack('<16Q', *slots)))
        c = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<IB', b, 0x18, h if r(0.93) else h + 1, rnd.choice([2, 2, 2, 0]))
        for off, fmt, val in extra:
            struct.pack_into(fmt, b, off, val)
        chunks.append((c, bytes(b)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))
        return c

    # nearby entities with group components
    near = [0x200 + k for k in range(4)]
    for k, h in enumerate(near):
        gh = 0x300 + k
        comp(gh, TID_GROUP, extra=((0x38, '<I', rnd.choice([1, 2, 4, 0x10])),))
        e = alloc(0x100)
        keys = alloc(0x10)
        vals = alloc(0x10)
        ks = [rnd.choice([0xAFD50F72, 0x1111]) for _ in range(rnd.randrange(3))]
        chunks.append((keys, struct.pack('<4I', *(ks + [0] * (4 - len(ks))))))
        chunks.append((vals, struct.pack('<4I', *[rnd.choice([gh, gh, 0xFFFFFFFF]) for _ in range(4)])))
        eb = bytearray(0x100)
        struct.pack_into('<Q', eb, 0xB0, vals)
        struct.pack_into('<i4xQ', eb, 0xE8, len(ks), keys)
        chunks.append((e, bytes(eb)))
        comp(h, TID_OTHER, extra=((0x20, '<Q', e if r(0.9) else 0),))
    # the link target
    comp(0x400, TID_LINK)

    # transform
    R = rot(rnd)
    if r(0.15):
        R = [[1, 0, 0], [0, -1, 0], [0, 0, -1]] if r(0.5) else [[-1, 0, 0], [0, 1, 0], [0, 0, -1]]
    T = [rnd.uniform(-5, 5) for _ in range(3)]
    xf = alloc(0x50)
    chunks.append((xf, struct.pack('<12f', *[v for i in range(3) for v in R[i] + [T[i]]]) + bytes(0xC) +
                   struct.pack('<3f', *T)))
    info = alloc(0x10)
    chunks.append((info, struct.pack('<III', 0, 0, rnd.getrandbits(16))))
    ent = alloc(0x100)
    chunks.append((ent, bytes(0x38) + struct.pack('<Q', xf) + bytes(0x50) + struct.pack('<Q', info)))
    # level object
    lvl = alloc(0x800)
    lo = 0
    if r(0.85):
        lx = alloc(0x50)
        P = [T[k] + rnd.uniform(-3, 3) for k in range(3)]
        chunks.append((lx, bytes(0x3C) + struct.pack('<3f', *P)))
        lo = alloc(0x40)
        chunks.append((lo, bytes(0x38) + struct.pack('<Q', lx)))
    chunks.append((lvl, bytes(0x20) + struct.pack('<Q', lo) + bytes(0x7B0 - 0x28) + struct.pack('<Q', alloc(0x10))))
    chunks.append((W + 0x6F0268, struct.pack('<Q', lvl)))
    frame = rnd.getrandbits(16)
    chunks.append((W + 0x6F0924, struct.pack('<I', frame)))

    # query table and the record
    q = alloc(0x4100)
    qb = bytearray(0x4010)
    struct.pack_into('<f', qb, 0, rnd.choice([1 / 60, 1 / 30, 0.02]))
    rh = 0x123
    rec = alloc(0x200)
    rb = bytearray(0x200)
    struct.pack_into('<I', rb, 0, rh if r(0.9) else rh + 1)
    struct.pack_into('<I', rb, 0x10, rnd.choice([0, 1, 2]))
    struct.pack_into('<Q', rb, 0x18, rnd.getrandbits(20))
    struct.pack_into('<f', rb, 0x24, rnd.choice([1.0, 0.5]))
    base3 = [rnd.uniform(-1, 1) for _ in range(3)]
    pos = [T[k] + base3[k] for k in range(3)]
    if r(0.5):
        pos = [pos[k] + rnd.uniform(-0.3, 0.3) for k in range(3)]
    if r(0.2):
        pos = [T[k] + base3[k] + rnd.choice([0, 1e-8]) for k in range(3)]
    struct.pack_into('<3d', rb, 0x28, *pos)
    qq = quat(R)
    choice = rnd.random()
    if choice < 0.25:
        pq = qq
    elif choice < 0.6:
        R2 = rot(rnd)
        pq = quat(R2)
    else:
        pq = [v + rnd.uniform(-1e-3, 1e-3) for v in qq]
        if choice > 0.9:
            pq = [v + rnd.uniform(-1e-5, 1e-5) for v in qq]
    struct.pack_into('<4f', rb, 0x40, *pq)
    struct.pack_into('<6f', rb, 0xB4, *[rnd.uniform(-1, 1) for _ in range(6)])
    struct.pack_into('<3d', rb, 0x120, *base3)
    rb[0x148] = rnd.randrange(3)
    sink = alloc(0x10)
    svt = alloc(0x30)
    chunks.append((svt, struct.pack('<6Q', *([SINK] * 6))))
    chunks.append((sink, struct.pack('<Q', svt)))
    struct.pack_into('<Q', rb, 0x168, sink)
    ctl = alloc(0x10)
    cvt = alloc(0x20)
    chunks.append((cvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((ctl, struct.pack('<Qi4x', cvt, rnd.choice([1, 2]))))
    struct.pack_into('<QQ', rb, 0x188, alloc(0x10) if r(0.5) else 0, ctl)
    chunks.append((rec, bytes(rb)))
    struct.pack_into('<Q', qb, 0x10 + (rh & 0x7FF) * 8, rec)
    chunks.append((q, bytes(qb)))
    if r(0.9):
        chunks.append((W + 0x6F02B8, struct.pack('<Q', q)))
    else:
        for n in range(4):
            mems.append((ENSURE, n, None, W + 0x6F02B8, 8, q))

    # parameters
    p = alloc(0x160)
    pb = bytearray(0x160)
    period = rnd.choice([1, 1, 2, 4])
    struct.pack_into('<Iffi', pb, 0x148, rnd.choice([1, 2, 6, 0x10]), rnd.choice([0.0, 0.0, 2.0, 5.0]),
                     rnd.choice([0.0, 0.0, 3.0]), period)
    pb[0x159] = r(0.2)
    pb[0x15A] = r(0.5)
    pb[0x15C] = rnd.randrange(3)
    pb[0x15E] = r(0.6)
    chunks.append((p, bytes(pb)))

    # self
    s = bytearray(0x1D0)
    sid = rnd.getrandbits(17)
    if r(0.7):
        sid = sid - (sid % period) + (frame % period)
    struct.pack_into('<IB', s, 0x18, sid, rnd.choice([0xD8, 0xDA, 0x02]))
    struct.pack_into('<Q', s, 0x20, ent)
    struct.pack_into('<Q', s, 0x30, p)
    bctl = alloc(0x10)
    chunks.append((bctl, struct.pack('<Qi4x', cvt, rnd.choice([0, 1, 2]))))
    struct.pack_into('<QQ', s, 0x138, alloc(0x10) if r(0.85) else 0, bctl)
    struct.pack_into('<I', s, 0x148, rnd.choice([1, 1, 0, 2]))
    struct.pack_into('<I', s, 0x150, rnd.choice([rh, rh, 0xFFFFFFFF, 0x7FF]))
    dl = 0
    for k in range(rnd.randrange(3)):
        d = alloc(0x30)
        tgt = alloc(0x10)
        tvt = alloc(0x20)
        chunks.append((tvt, struct.pack('<4Q', DELEG, DELEG, DELEG, DELEG)))
        chunks.append((tgt, struct.pack('<Q', tvt)))
        fn, adj = (DELEG, 0) if r(0.5) else (0x10, 1)
        chunks.append((d, bytes(0x10) + struct.pack('<QQQq', dl, tgt, fn, adj)))
        dl = d
    struct.pack_into('<Q', s, 0x170, dl)
    s[0x1C8] = r(0.8)
    self = alloc(0x1D0)
    chunks.append((self, bytes(s)))

    # stubs
    for n in range(4):
        hits = [rnd.choice(near + [0xFFFFFFFF, 0x2FF]) for _ in range(rnd.randrange(4))]
        hb = alloc(0x10)
        chunks.append((hb, struct.pack('<4I', *(hits + [0] * (4 - len(hits))))))
        for off, size, val in ((0, 4, len(hits)), (0x220, 8, hb)):
            mems.append((NEAR, n, 4, off, size, val))
        rets.append((CREATE, n, 0, rnd.choice([rh, rh, 0x7FF, 0xFFFFFFFF])))
        rets.append((FINDLINK, n, 0, rnd.choice([0x400, 0x400, 0xFFFFFFFF])))
        mctl = alloc(0x10)
        chunks.append((mctl, struct.pack('<Qi4x', cvt, rnd.choice([0, 2]))))
        mems.append((MKSHAPE, n, 8, 0, 8, alloc(0x10)))
        mems.append((MKSHAPE, n, 8, 8, 8, mctl))
        rets.append(('acos', n, 32, db(rnd.uniform(0, 3))))
        for j in range(0, 0x80, 8):
            mems.append((SINK, n, 8, j, 8, rnd.getrandbits(64)))
    for n in range(8):
        rets.append((NEW, n, 0, alloc(0x20)))
    STATES.append(({0: self, 1: W}, chunks, {'ret': rets, 'mem': mems}))
