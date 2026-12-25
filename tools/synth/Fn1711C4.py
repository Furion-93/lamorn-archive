# Entry states for Fn_71001711C4 (next mesh triangle touching a query), hand-made: x0 the query state (box, point,
# filter or none, flags 0-3, hit flag, a fresh walk (-1) or a walk in progress with leaves listed), x1 the
# query (mesh A or B, material ids "any" or not), x3 a rigid transform (random rotation and shift), x4 the
# owner. The mesh: 12 vertices, 10 triangles with materials, a node tree (the root a leaf, or inner with 1-4
# children that are leaves or inner nodes with 1-3 leaves; boxes around or away from the query box). The ready
# check and the filter are stubs with per-call results.
#   tools/synthsnap.py 0x71001711C4 tools/synth/Fn1711C4.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71001711C4 --real --no-step-in --no-build
import math
import random
import struct

READY, ACCEPT = 0x710012075C, 0x710118966C
K1, K2 = 0x450076D4, 0x1344B4AA
NV, NT = 12, 10


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def rot(ax, ay, az):
    cx, sx, cy, sy, cz, sz = math.cos(ax), math.sin(ax), math.cos(ay), math.sin(ay), math.cos(az), math.sin(az)
    rx = [[1, 0, 0], [0, cx, -sx], [0, sx, cx]]
    ry = [[cy, 0, sy], [0, 1, 0], [-sy, 0, cy]]
    rz = [[cz, -sz, 0], [sz, cz, 0], [0, 0, 1]]

    def mul(a, b):
        return [[sum(a[i][k] * b[k][j] for k in range(3)) for j in range(3)] for i in range(3)]
    return mul(rz, mul(ry, rx))


STATES = []
rnd = random.Random(0x1711C4)
for case in range(1200):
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

    chunks, rets = [], []
    verts = alloc(12 * NV)
    chunks.append((verts, struct.pack('<%df' % (3 * NV), *[rv() for _ in range(3 * NV)])))
    tris = alloc(16 * NT)
    chunks.append((tris, b''.join(struct.pack('<3ih2x', *[rnd.randrange(NV) for _ in range(3)], rnd.randrange(4))
                                  for _ in range(NT))))
    mats = alloc(20 * 4)
    chunks.append((mats, struct.pack('<20I', *[rnd.getrandbits(32) for _ in range(20)])))
    # node tree
    nodes = []

    def node(kind, first=0, count=0, near=True):
        if near:
            mn = [rv(-2, 1) for _ in range(3)]
        else:
            mn = [rv(8, 9) for _ in range(3)]
        mx = [x + rnd.uniform(0.5, 3) for x in mn]
        nodes.append([mn, mx, first, count, kind])
        return len(nodes) - 1

    def leaf():
        return node(1, rnd.randrange(NT - 3), rnd.randint(1, 3), near=r(0.75))

    if r(0.1):
        node(1, rnd.randrange(NT - 3), rnd.randint(1, 3))
    else:
        root = node(0)
        nch = rnd.randint(1, 4)
        first = len(nodes)
        kinds = [rnd.choice([1, 1, 0, 2]) for _ in range(nch)]
        for k in kinds:
            node(k, near=r(0.8))
        nodes[root][2], nodes[root][3] = first, nch
        for i, k in enumerate(kinds):
            if k == 0:
                f2 = len(nodes)
                n2 = rnd.randint(1, 3)
                for _ in range(n2):
                    leaf()
                nodes[first + i][2], nodes[first + i][3] = f2, n2
            elif k == 1:
                nodes[first + i][2], nodes[first + i][3] = rnd.randrange(NT - 3), rnd.randint(1, 3)
    nb = alloc(32 * len(nodes))
    chunks.append((nb, b''.join(struct.pack('<6fiHH', *n[0], *n[1], n[2], n[3], n[4]) for n in nodes)))
    mvt = alloc(0x40)
    chunks.append((mvt, struct.pack('<8Q', *([READY] * 8))))
    mesh = alloc(0x50)
    chunks.append((mesh, struct.pack('<Q8xQ8xQ8xQ8xQ', mvt, verts, tris, nb, mats)))
    rets.append((READY, 0, 0, 1 if r(0.95) else 0))
    usea = r(0.5)
    q = alloc(0x50)
    qb = bytearray(0x50)
    struct.pack_into('<IIII', qb, 0x14, rnd.choice([K1, K2, 7]), rnd.choice([K2, 9]), rnd.getrandbits(32), rnd.getrandbits(32))
    struct.pack_into('<Q?7xQ', qb, 0x38, mesh if usea else 0, usea, 0 if usea else mesh)
    chunks.append((q, bytes(qb)))
    # transform
    R = rot(rv(-3, 3), rv(-3, 3), rv(-3, 3))
    t = [rv(-1, 1) for _ in range(3)]
    m = alloc(0x30)
    chunks.append((m, struct.pack('<12f', *[v for i in range(3) for v in (R[i][0], R[i][1], R[i][2], t[i])])))
    # state
    fvt = alloc(0x40)
    chunks.append((fvt, struct.pack('<8Q', *([ACCEPT] * 8))))
    flt = alloc(0x10)
    chunks.append((flt, struct.pack('<Q', fvt)))
    for i in range(12):
        rets.append((ACCEPT, i, 0, rnd.choice([0, 1, 1])))
    s = bytearray(0x700)
    mn = [rv(-2, 0) for _ in range(3)]
    struct.pack_into('<6f3f', s, 0x208, *mn, *[x + rnd.uniform(0.5, 4) for x in mn], rv(-4, 4), rv(-4, 4), rv(-4, 4))
    struct.pack_into('<Q', s, 0x230, flt if r(0.6) else 0)
    s[0x240] = rnd.choice([1, 3, 3, 0, 2])
    s[0x2B8] = rnd.randrange(2)
    leaves = [i for i, n in enumerate(nodes) if n[4] == 1]
    if r(0.6) or not leaves:
        struct.pack_into('<iii', s, 0x2F0, -1, 0, 0)
    else:
        lc = rnd.randint(1, len(leaves))
        sel = leaves[:lc]
        pos = rnd.randrange(lc + 1) if r(0.2) else rnd.randrange(lc)
        tp = rnd.randrange(nodes[sel[min(pos, lc - 1)]][3])
        struct.pack_into('<iii%di' % lc, s, 0x2F0, pos, tp, lc, *sel)
    self = alloc(0x700)
    chunks.append((self, bytes(s)))
    owner = alloc(0x170)
    chunks.append((owner + 0x168, struct.pack('<Q', alloc(0x10))))
    STATES.append(({0: self, 1: q, 2: 0, 3: m, 4: owner}, chunks, {'ret': rets}))
