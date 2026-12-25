# Entry states for Fn_71001197D0 (segment vs. tree of oriented boxes), hand-made: x0 the segment (aimed
# through a random triangle, or anywhere; its end sometimes not finite), x1 the query (flag overrides,
# sometimes the two pass-through values), x2 the tree (a root with two or three leaf children, each an
# oriented box in a random frame around its 1-4 triangles, sometimes too small, sometimes axis-aligned;
# degenerate, huge and back-facing triangles), x3 the transform (rotation and translation, with or without
# scale), x4 the filter, w5 culling, x6 / x7 / [sp] the outputs. The filter is a stub (accepting mostly);
# Init11A6B8 and Normalize run natively.
#   tools/synthsnap.py 0x71001197D0 tools/synth/Fn1197D0.py
#   MP4_EQUIV_INTRET=1 MP4_EQUIV_POINTEE_AT=0x710006C7F8=20 tools/equiv.py 0x71001197D0 --real --no-step-in \
#       --no-build --native 0x710011A6B8,0x7100637794
import math
import random
import struct

ACCEPT = 0x710006C7F8   # a big 3-argument function as the stub


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def rot(rnd):
    a, b, c = (rnd.uniform(-math.pi, math.pi) for _ in range(3))
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b), math.sin(b), math.cos(c), math.sin(c)
    rx = [[1, 0, 0], [0, ca, -sa], [0, sa, ca]]
    ry = [[cb, 0, sb], [0, 1, 0], [-sb, 0, cb]]
    rz = [[cc, -sc, 0], [sc, cc, 0], [0, 0, 1]]

    def mul(p, q):
        return [[sum(p[i][k] * q[k][j] for k in range(3)) for j in range(3)] for i in range(3)]
    return mul(mul(rx, ry), rz)


STATES = []
rnd = random.Random(0x1197D0)
for case in range(600):
    base = 0x7700000000 + case * 0x100000
    heap = [base]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    # transform
    R = rot(rnd)
    sc = 1.0 if r(0.5) else rnd.choice([0.5, 2.0, 1.0001])
    if r(0.2):
        R = [[1, 0, 0], [0, 1, 0], [0, 0, 1]]
    T = [rnd.uniform(-5, 5) for _ in range(3)]
    M = [[R[i][j] * sc for j in range(3)] + [T[i]] for i in range(3)]
    mt = alloc(0x30)
    chunks.append((mt, struct.pack('<12f', *[v for row in M for v in row])))

    def world(p):
        return [sum(M[i][j] * p[j] for j in range(3)) + M[i][3] for i in range(3)]

    # geometry in the BVH's space
    nv = 12
    verts = [[rnd.uniform(-3, 3) for _ in range(3)] for _ in range(nv)]
    if r(0.2):
        verts[1] = list(verts[0])    # degenerate triangles
    if r(0.05):
        verts[2] = [v * 1e20 for v in verts[2]]    # cross products overflow
    vb = alloc(12 * nv)
    chunks.append((vb, struct.pack('<%df' % (3 * nv), *[c for v in verts for c in v])))
    ntri = rnd.randrange(2, 9)
    tris = [rnd.sample(range(nv), 3) for _ in range(ntri)]
    if r(0.2):
        tris[0] = [0, 1, 2]
    nmat = 3
    mb = alloc(20 * nmat)
    chunks.append((mb, struct.pack('<%dI' % (5 * nmat), *[rnd.getrandbits(32) for _ in range(5 * nmat)])))
    tb = alloc(16 * ntri)
    chunks.append((tb, b''.join(struct.pack('<3ih2x', *t, rnd.randrange(nmat)) for t in tris)))

    idx = list(range(ntri))
    rnd.shuffle(idx)
    nch = rnd.choice([2, 3])
    groups = [g for g in (idx[k::nch] for k in range(nch)) if g]
    order = [t for g in groups for t in g]
    tris = [tris[t] for t in order]
    chunks[-1] = (tb, b''.join(struct.pack('<3ih2x', *t, rnd.randrange(nmat)) for t in tris))

    def obb(f, cnt):
        A = rot(rnd) if r(0.8) else [[1, 0, 0], [0, 1, 0], [0, 0, 1]]
        ps = [verts[i] for t in tris[f:f + cnt] for i in t]
        # coordinates along the axes (columns of A)
        loc = [[sum(A[i][j] * p[i] for i in range(3)) for j in range(3)] for p in ps]
        lo = [min(q[j] for q in loc) for j in range(3)]
        hi = [max(q[j] for q in loc) for j in range(3)]
        cl = [(lo[j] + hi[j]) / 2 for j in range(3)]
        ext = [(hi[j] - lo[j]) / 2 + 0.01 for j in range(3)]
        if r(0.08):
            ext[rnd.randrange(3)] *= 0.2
        c = [sum(A[i][j] * cl[j] for j in range(3)) for i in range(3)]
        rows = [A[i][0:3] + [c[i]] for i in range(3)]
        return rows, ext

    nodes = [([[1, 0, 0, 0], [0, 1, 0, 0], [0, 0, 1, 0]], [9, 9, 9], 1, 1 + len(groups), 0)]
    first = 0
    for g in groups:
        rows, ext = obb(first, len(g))
        nodes.append((rows, ext, first, first + len(g), 1))
        first += len(g)
    if r(0.1):
        nodes.append((nodes[1][0], nodes[1][1], 0, 0, 1))
        nodes.append((nodes[1][0], nodes[1][1], 0, 1, 5))
        nodes[0] = (nodes[0][0], nodes[0][1], 1, len(nodes), 0)
    nb = alloc(0x48 * len(nodes))
    chunks.append((nb, b''.join(struct.pack('<12f3f3i', *[v for row in rows for v in row], *ext, f, e, kind)
                                for rows, ext, f, e, kind in nodes)))
    tree = alloc(0x60)
    chunks.append((tree, struct.pack('<12Q', 0, 0, 0, 0, 0, vb, 0, tb, 0, nb, 0, mb)))

    # segment
    t = rnd.choice(tris)
    a, b2, c = rnd.random(), rnd.random(), rnd.random()
    s_ = a + b2 + c
    hit = [(verts[t[0]][k] * a + verts[t[1]][k] * b2 + verts[t[2]][k] * c) / s_ for k in range(3)]
    d = [rnd.uniform(-1, 1) for _ in range(3)]
    ls = [hit[k] - d[k] * rnd.uniform(1, 4) for k in range(3)]
    le = [hit[k] + d[k] * rnd.uniform(0.2, 4) for k in range(3)]
    if r(0.15):
        ls = [rnd.uniform(-6, 6) for _ in range(3)]
        le = [rnd.uniform(-6, 6) for _ in range(3)]
    if r(0.03):
        le = list(ls)
    seg = alloc(0x18)
    we = world(le)
    if r(0.04):
        we[rnd.randrange(3)] = rnd.choice([float('inf'), float('nan')])
    chunks.append((seg, struct.pack('<6f', *world(ls), *we)))
    q = alloc(0x30)
    qf = [rnd.choice([0x450076D4, 0x1344B4AA, rnd.getrandbits(32)]) for _ in range(2)] + \
         [rnd.choice([0, rnd.getrandbits(32)]) for _ in range(2)]
    chunks.append((q, bytes(0x14) + struct.pack('<4I', *qf)))
    flt = alloc(0x10)
    fvt = alloc(0x30)
    chunks.append((fvt, struct.pack('<6Q', *([ACCEPT] * 6))))
    chunks.append((flt, struct.pack('<Q', fvt)))
    for n in range(40):
        rets.append((ACCEPT, n, 0, 0 if r(0.15) else 1))
    outN, outT, outI = alloc(0x10), alloc(0x10), alloc(0x20)
    chunks.append((outN, struct.pack('<3f', 7.0, 7.0, 7.0)))
    chunks.append((outT, struct.pack('<f', rnd.choice([1.0, 0.5, 2.0]))))
    chunks.append((outI, bytes(0x14)))
    sp = alloc(0x10)
    STATES.append(({0: seg, 1: q, 2: tree, 3: mt, 4: flt, 5: int(r(0.5)), 6: outN, 7: outT},
                   chunks, {'ret': rets, 'mem': mems, 'args': [(0, 8, outI)]}))
