# Entry states for Fn_71001AA4D0 (aim offset in the entity's frame), hand-made: x0 the component (its
# entity with a rotation and position, 0-3 links), x1 the world (slots with the 0xDF31EC16 component or
# not), w2 the kind, x3 the fallback node name (empty or not, with or without a reference), x4 the cached
# node id (-1 or set). The link iterator (Fn_7100065950) is a stub that finds a link or not on each of
# its two walks (the link's name empty or not); ResolveParamObject gives an entity (with parts or the
# parameter path to a skeleton) or nothing; the skeleton vcall, LookupByKind, NodeMatrix and the string
# destructor are stubs; RotationToQuat and the GetTypeId functions run natively.
#   tools/synthsnap.py 0x71001AA4D0 tools/synth/Fn1AA4D0.py
#   tools/equiv.py 0x71001AA4D0 --real --no-step-in --no-build --native 0x7100088B58,0x7101007CF8,0x7100F86300
import math
import random
import struct

ADV, RESOLVE, NODE, LOOKUP, DTOR = 0x7100065950, 0x7100062890, 0x71000A7714, 0x710064DB7C, 0x710041D920
SKEL = 0x710005D700          # a big function as the skeleton vcall (stub)
DESTROY = 0x7100043BB0
TID, TID_OTHER = 0x7101007CF8, 0x7100F86300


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
rnd = random.Random(0x1AA4D0)
for case in range(500):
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
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))
    nvt = alloc(0x20)
    chunks.append((nvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((0x7101825338, struct.pack('<Qi4x', nvt, 1000)))

    def xform():
        R = rot(rnd)
        T = [rnd.uniform(-5, 5) for _ in range(3)]
        x = alloc(0x50)
        chunks.append((x, struct.pack('<12f', *[v for i in range(3) for v in R[i] + [T[i]]]) + bytes(0xC) +
                       struct.pack('<3f', *T)))
        return x

    def skelcomp(h):
        vt = alloc(0x80)
        chunks.append((vt, struct.pack('<16Q', *([TID if r(0.85) else TID_OTHER] * 16))))
        c = alloc(0x150)
        b = bytearray(0x150)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<IB', b, 0x18, h if r(0.93) else h + 1, 2)
        if r(0.85):
            pv = alloc(0x100)
            pvt = alloc(0xA0)
            chunks.append((pvt, struct.pack('<20Q', *([SKEL] * 20))))
            chunks.append((pv, struct.pack('<Q', pvt)))
            struct.pack_into('<Q', b, 0x148, pv)
        chunks.append((c, bytes(b)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<Q', c)))

    def entity():
        e = alloc(0x130)
        b = bytearray(0x130)
        struct.pack_into('<Q', b, 0x38, xform())
        if r(0.5):
            pv = alloc(0x10)
            pvt = alloc(0xA0)
            chunks.append((pvt, struct.pack('<20Q', *([SKEL] * 20))))
            chunks.append((pv, struct.pack('<Q', pvt)))
            parts = alloc(0x10)
            chunks.append((parts, struct.pack('<Q', pv if r(0.85) else 0)))
            struct.pack_into('<i', b, 0xF8, rnd.choice([1, 1, 0]))
            struct.pack_into('<Q', b, 0x120, parts)
        h = 0x100 + rnd.randrange(4)
        skelcomp(h)
        keys = alloc(0x10)
        vals = alloc(0x10)
        ks = [rnd.choice([0xDF31EC16, 0x1111]) for _ in range(rnd.randrange(3))]
        chunks.append((keys, struct.pack('<4I', *(ks + [0] * (4 - len(ks))))))
        chunks.append((vals, struct.pack('<4I', *[rnd.choice([h, h, 0xFFFFFFFF]) for _ in range(4)])))
        struct.pack_into('<Q', b, 0xB0, vals)
        struct.pack_into('<i4xQ', b, 0xC8, len(ks), keys)
        chunks.append((e, bytes(b)))
        return e

    def string():
        n = rnd.choice([0, 3, 8])
        sp = alloc(0x10)
        chunks.append((sp, bytes(rnd.getrandbits(8) for _ in range(max(n, 1)))))
        ref = 0
        if r(0.5):
            ref = alloc(0x10)
            chunks.append((ref, struct.pack('<Qi4x', nvt, 3)))
        return sp, ref, n | (rnd.getrandbits(32) << 32 if r(0.3) else 0)

    ent = entity()
    # links
    nl = rnd.choice([0, 1, 3])
    links = alloc(0x30 * 4)
    lb = bytearray(0x30 * 4)
    for k in range(nl):
        nm = 0
        if r(0.85):
            nm = alloc(0x20)
            sp, ref, ln = string()
            chunks.append((nm, bytes(8) + struct.pack('<QQQ', sp, ref, ln)))
        ctl = alloc(0x10)
        chunks.append((ctl, struct.pack('<Qi4x', nvt, rnd.choice([1, 3]))))
        struct.pack_into('<QQB', lb, 0x30 * k + 0x18, nm, ctl, 0)
    chunks.append((links, bytes(lb)))
    d = alloc(0x60)
    chunks.append((d, bytes(0x50) + struct.pack('<i4xQ', nl, links)))
    self = alloc(0x30)
    chunks.append((self, bytes(0x10) + struct.pack('<QQQ', d, 0, ent)))
    name = alloc(0x20)
    sp, ref, ln = string()
    chunks.append((name, struct.pack('<QQQ', sp, ref, ln)))
    node = alloc(0x10)
    chunks.append((node, struct.pack('<i', rnd.choice([-1, -1, 2]))))

    # stubs
    for k in range(2):
        found = r(0.7)
        idx = rnd.randrange(max(nl, 1))
        mems.append((ADV, k, 1, 0, 8, links + 0x30 * idx if found else links + 0x30 * nl))
        mems.append((ADV, k, 1, 8, 8, links + 0x30 * nl))
        mems.append((ADV, k, 3, 0x48, 4, rnd.choice([0x200, 0x201, 0xFFFFFFFF])))
    rets.append((RESOLVE, 0, 0, entity() if r(0.8) else 0))
    for k in range(4):
        rets.append((SKEL, k, 0, alloc(0x40) if r(0.85) else 0))
        rets.append((LOOKUP, k, 0, rnd.randrange(8)))
        for j in range(12):
            mems.append((NODE, k, 8, 4 * j, 4, fb(rnd.uniform(-4, 4))))
    STATES.append(({0: self, 1: W, 2: 0xABCD1234, 3: name, 4: node}, chunks, {'ret': rets, 'mem': mems}))
