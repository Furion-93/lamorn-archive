# Entry states for Init3B0D84 (0x71003B0D84, src/ctor/Ctor3B0D84.cpp, the morph ball update), hand-made: the mode
# predicates (+0x148, ids 0..6), the actor's pool record (+0x140 of the entity in x2) with its contacts, the
# ball record (0x21C57D2B), the parameter entities and the listener lists.
#   tools/synthsnap.py 0x71003B0D84 tools/synth/MorphBallUpdate3B0D84.py
#   tools/equiv.py 0x71003B0D84 --real --no-step-in --native <NATIVE, printed by this spec>
# REAL-EQUAL at 82 % / 75 %, 20 of 24 mutants caught.
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
BALL, MASKT, OTHER = 0x21C57D2B, 0x3BBBE401, 0xCDF88CA0
PTYPES = (0xDF31EC16, 0xE7D5ED8B, 0xAFD50F72, 0x97EE0FEA, 0x53744D89, 0xDD144F63, 0x0FBBDACD, 0x3D567750)
KNOWN = [t for t in (BALL, MASKT, OTHER) + PTYPES if t in TYPE_FNS]
COPY = (0x7100039430, 0x7100039660, 0x7100039914)
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in KNOWN) + ',0x7100088B58,' + ','.join('0x%X' % a for a in COPY)
PRED, LST1, LST2 = 0x710002D280, 0x710003FAA4, 0x710004B274
PARTOBJ, SHAPET = 0x71000C6CD0, 0x71000F7BA0  # stand-ins: the part's object, a shape's type
FLAGS45E8, TEST675C, OPT463970, LOOKAT = 0x71003B45E8, 0x71003B675C, 0x7100463970, 0x710012CDEC
N = 48


def f(v):
    return struct.pack('<f', v)


def Q(v):
    return struct.pack('<Q', v)


def I(v):
    return struct.pack('<I', v & 0xFFFFFFFF)


def state(case, rnd):
    self_, world, a2 = BASE, BASE + 0x1000000, BASE + 0x2000000
    W2 = world + 0x6F0260
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def u(a, c):
        return rnd.uniform(a, c)

    def vec(n, a=-1, c=1):
        return b''.join(f(u(a, c)) for _ in range(n))

    def member(fn):
        obj, vt = b.alloc(), b.alloc()
        b.put(obj, Q(vt))
        if maybe(0.7):
            return obj, fn, 0
        b.put(vt + 0x40, Q(fn))
        return obj, 0x40, 1

    def nodes(fn, n):
        head = 0
        for _ in range(n):
            node = b.alloc()
            obj, p, adj = member(fn)
            b.put(node + 0x10, Q(head) + Q(obj) + Q(p) + Q(adj))
            head = node
        return head

    def comp(pairs, pairs2=()):
        """a component: parameters, a second key list (+0xC8), its matrix (+0x38), no listeners (+0xF8)"""
        c = b.params(list(pairs))
        k2 = b.alloc()
        b.put(k2, b''.join(I(k) for k, _v in pairs2))
        b.put(c + 0xC8, struct.pack('<iIQ', len(pairs2), 0, k2))
        m = b.alloc()
        yaw = u(-3, 3)
        cy, sy = math.cos(yaw), math.sin(yaw)
        b.put(m, b''.join(f(x) for x in (cy, 0, sy, u(-5, 5), 0, 1, 0, u(-5, 5), -sy, 0, cy, u(-5, 5))) + vec(8))
        b.put(c + 0x38, Q(m))
        b.put(c + 0xF8, I(0))
        return c

    pool = b.alloc()
    b.put(W2 + 0x58, Q(pool if maybe(0.95) else 0))

    def record(h, size=0xE00):
        r = b.alloc()
        b.put(pool + 0x10 + (h & 0x7FF) * 8, Q(r))
        rb = bytearray(size)
        struct.pack_into('<I', rb, 0, h)
        return r, rb

    # contact kinds (global ids), the mask ring (W2+8) and its entity
    G1, G2, G3 = 0x343C, 0x3464, 0x3450
    b.put(0x71019C343C, I(G1))
    b.put(0x71019C3450, I(G3))
    b.put(0x71019C3464, I(G2))
    ringo = b.alloc()
    b.put(W2 + 8, Q(ringo))
    me_h = 0x20500 + case
    me = b.entity(me_h, {0x10: MASKT if maybe(0.9) else OTHER})
    mf = b.alloc()
    b.put(me + 0x30, Q(mf))
    b.put(mf + 0x24, I(rnd.choice([0, 1, 3, 0xFF])))
    rg = b.alloc()
    b.put(rg, b''.join(I(me_h if maybe(0.85) else 0xFFFFFFFF) for _ in range(2)))
    b.put(ringo + 0x78, Q(rg) + Q(rnd.randrange(4)) + bytes(8) + struct.pack('<iI', 2, rnd.choice([0, 1, 1])))
    w2o = b.alloc()
    b.put(W2, Q(w2o))
    w2oo = b.alloc()
    b.put(w2o, Q(w2oo))
    b.put(w2oo + 0x10, Q(rnd.choice([0, 0x1234])) + Q(rnd.choice([0, 0x5678])))
    b.put(0x71019FA130, Q(0x1234) + Q(0x5678))
    an_h = 0x20600 + case
    an = b.entity(an_h, {0x10: 0xAFD50F72 if maybe(0.9) else OTHER})
    b.put(an + 0x38, I(rnd.choice([0, 1, 2, 0xFF])))

    def contact_entity(h):
        e = b.entity(h, {0x10: rnd.choice([BALL, 0xAFD50F72, OTHER])})
        # the second key list (+0xC8) reads the first one's values: index 0 is the 0xAFD50F72 entity
        c = comp([(0x99, an_h), (BALL, 0x20100 + case)], [(0xAFD50F72, 0)] if maybe(0.8) else [(0x98, 0)])
        b.put(c + 0x8C, struct.pack('<H', rnd.choice([0, 0x100, 0x100, 0x1FF])))
        b.put(e + 0x20, Q(c if maybe(0.9) else 0))
        return e

    # the actor's record: lists copied into the actor, its contacts
    ah = 0x100 + case
    ar, arb = record(ah)
    struct.pack_into('<i', arb, 0x1D8, rnd.choice([0, 1, 3]))
    l1 = b.alloc()
    b.put(l1, vec(16))
    struct.pack_into('<Q', arb, 0x218, l1)
    nc = rnd.choice([0, 1, 2, 4])
    contacts = b.alloc()
    cb = bytearray(0x90 * max(nc, 1))
    for k in range(nc):
        cb[0x90 * k:0x90 * k + 0x30] = vec(12)
        struct.pack_into('<IIII', cb, 0x90 * k + 0x1C, rnd.choice([0, 1, 2]), 0, 0, rnd.getrandbits(8))
        ch = 0x20700 + 0x10 * k + case
        contact_entity(ch)
        struct.pack_into('<h', cb, 0x90 * k + 4, rnd.randrange(3))
        struct.pack_into('<f', cb, 0x90 * k + 0xC, rnd.choice([0.0, 0.5, 0.9, -0.5]))
        struct.pack_into('<I', cb, 0x90 * k + 0x1C, rnd.choice([G1, G2, G3, 7]))
        struct.pack_into('<I', cb, 0x90 * k + 0x28, rnd.choice([0, 1, 0xFF]))
        struct.pack_into('<II', cb, 0x90 * k + 0x30, rnd.choice([0x200 + case, 0x100 + case, 0x999]),
                         rnd.choice([ch, ch, 0xFFFFFFFF]))
    b.put(contacts, bytes(cb))
    struct.pack_into('<i', arb, 0x220, nc)
    struct.pack_into('<Q', arb, 0xB40, contacts)
    struct.pack_into('<i', arb, 0xB48, rnd.choice([0, 1, 2]))
    l3 = b.alloc()
    b.put(l3, vec(12))
    struct.pack_into('<QI', arb, 0xDA8, l3, rnd.getrandbits(32))
    b.put(ar, bytes(arb))
    b.put(a2, bytes(0x140) + I(ah if maybe(0.95) else 0xFFFFFFFF))
    b.put(a2 + 0x10, vec(10, -5, 5))
    b.put(a2 + 0x78, vec(10))
    b.put(a2 + 0x120, vec(4))
    # the ball record
    bh = 0x200 + case
    ball_h = 0x20100 + case
    ball = b.entity(ball_h, {0x10: BALL if maybe(0.9) else OTHER})
    b.put(ball + 0x20, Q(comp([(0x77, 1)])))
    # its owner's connections (FireConnection by the id at +0x103C)
    owner, conns = b.alloc(), b.alloc()
    ncn = rnd.choice([0, 1, 3])
    b.put(conns, b''.join(I(rnd.choice([1, 0x101, 0])) + bytes(0x3C) for _ in range(max(ncn, 1))))
    b.put(owner + 0x30, struct.pack('<i4xQ', ncn, conns))
    b.put(ball + 0x10, Q(owner))
    b.put(0x71019F8424, I(rnd.choice([0, 0xFFFFFFFF])))
    b.put(ball + 0x140, I(bh))
    br, brb = record(bh)
    brb[0x10:0x30] = vec(8, -5, 5)
    struct.pack_into('<3f', brb, 0x78, u(-1, 1), 0.0, u(-1, 1))
    struct.pack_into('<3f', brb, 0x84, rnd.choice([0.0, 0.1, u(-1, 1)]), 0.0, rnd.choice([0.0, 0.1, u(-1, 1)]))
    struct.pack_into('<I', brb, 0x14C, rnd.choice([0, 1]))
    q = [u(-1, 1) for _ in range(4)]
    ql = math.sqrt(sum(x * x for x in q)) or 1.0
    struct.pack_into('<4f', brb, 0x40, *[x / ql for x in q])
    struct.pack_into('<Q', brb, 0x198, b.alloc())
    b.put(br, bytes(brb))
    params = [(BALL, ball_h)]
    for k, t in enumerate(PTYPES):
        h = 0x20200 + 0x10 * k + case
        e = b.entity(h, {0x10: t if t in TYPE_FNS else OTHER})
        b.put(e + 0x20, Q(comp([(0x77, 1)])))
        if maybe(0.7):
            params.append((t, h))
    pc = comp(params)
    st = b.alloc()
    b.put(st, bytes(0x1000))
    b.put(st + 0xDAC, f(u(0, 2)))
    # the actor
    s = bytearray(0x2700)
    struct.pack_into('<QQQ', s, 0x20, pc, 0, st)
    ne = 7
    ents = b.alloc()
    eb = bytearray(0x28 * ne)
    ids = list(range(7))
    rnd.shuffle(ids)
    for k in range(ne):
        obj, p, adj = member(PRED)
        struct.pack_into('<IIQQQ', eb, 0x28 * k, ids[k], 0, obj, p, adj)
    b.put(ents, bytes(eb))
    struct.pack_into('<iIQ', s, 0x140, ne if maybe(0.95) else 0, 0, ents)
    struct.pack_into('<Q', s, 0x218, nodes(LST1, rnd.choice([0, 1, 2])))
    struct.pack_into('<Q', s, 0x2A8, nodes(LST2, rnd.choice([0, 1, 2])))
    for o, n in ((0x358, 16), (0xC80, 64), (0xEE8, 12)):
        d = b.alloc()
        b.put(d, bytes(0x90 * n))
        struct.pack_into('<Q', s, o, d)
    # flags, ids and floats read from the state block
    s[0x1038] = rnd.choice([0, 1, 0x20, 0x21])
    struct.pack_into('<I', s, 0x103C, rnd.choice([0, 0xFFFFFFFF, 1]))
    struct.pack_into('<3f', s, 0x102C, u(-1, 1), u(-1, 1), u(-1, 1))
    struct.pack_into('<I', s, 0xFDC, rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 1]))
    struct.pack_into('<I', s, 0xF5C, rnd.choice([0, 1]))
    struct.pack_into('<I', s, 0x12D0, rnd.choice([0xFFFFFFFF, 5]))
    struct.pack_into('<f', s, 0x25C8, u(-1, 1))
    struct.pack_into('<i', s, 0x12DC, rnd.randrange(3))
    struct.pack_into('<I', s, 0xEF8, rnd.randrange(7))
    s[0xF38:0xF44] = vec(3)
    s[0xF80:0xF8C] = vec(3)
    s[0xF88] = rnd.choice([0, 1])
    struct.pack_into('<I', s, 0xFD8, rnd.choice([0xFFFFFFFF, ball_h]))
    struct.pack_into('<i', s, 0x2628, rnd.choice([0, 0, 1, 2, 3]))
    struct.pack_into('<f', s, 0x26A8, rnd.choice([0.0, 2.99, 3.5]))
    # the parts to test for overlap (+0x2630, count +0x2628): an entity whose parameters lead to a part
    # (vtable +0x18: type 0x0FBBDACD, +0x80: its object with a pose and a shape), and the actor's shape (+0x308)
    def shape():
        sh, vt = b.alloc(), b.alloc()
        b.put(sh, Q(vt))
        b.put(vt + 0x28, Q(SHAPET))
        return sh
    hs = []
    for k in range(3):
        ph = 0x20800 + 0x10 * k + case
        pe = b.entity(ph, {0x18: 0x0FBBDACD if maybe(0.9) else OTHER})
        vt = struct.unpack('<Q', b.chunks[[a for a, _ in b.chunks].index(pe)][1][:8])[0]
        b.put(vt + 0x80, Q(PARTOBJ))
        oh = 0x20900 + 0x10 * k + case
        oe = b.entity(oh, {0x10: OTHER})
        r = rnd.random()
        if r < 0.5:
            b.put(oe + 0x20, Q(comp([(BALL, ph)])))
        elif r < 0.8:
            b.put(oe + 0x20, Q(comp([(0x99, ph)], [(0x0FBBDACD, 0)])))
        else:
            b.put(oe + 0x20, Q(comp([(0x99, ph)])))
        hs.append(oh if maybe(0.9) else 0xFFFFFFFF)
    arr = b.alloc()
    b.put(arr, b''.join(I(h) for h in hs) + bytes(4))
    struct.pack_into('<Q', s, 0x2630, arr)
    struct.pack_into('<Q', s, 0x308, shape())
    b.put(self_, bytes(s))
    for k in range(N):
        po = b.alloc()
        b.put(po + 0x28, b''.join(struct.pack('<d', u(-5, 5)) for _ in range(3)))
        q = [u(-1, 1) for _ in range(4)]
        ql = math.sqrt(sum(x * x for x in q)) or 1.0
        b.put(po + 0x40, b''.join(f(x / ql) for x in q))
        b.put(po + 0x120, bytes(0x18))
        b.put(po + 0x168, Q(shape()))
        ret += [(PARTOBJ, k, 0, po if maybe(0.9) else 0), (SHAPET, k, 0, rnd.choice([0, 1, 3, 3]))]
        ret += [(PRED, k, 0, rnd.choice([0, 0, 0, 1])), (LST2, k, 0, rnd.choice([0, 1]))]
        ret += [(FLAGS45E8, k, 0, rnd.choice([0, 1, 3, 0xFF])), (TEST675C, k, 0, rnd.choice([0, 1]))]
        ret += [(LOOKAT, k, 32, fbits(u(-1, 1)))]
        stack += [(OPT463970, k, 8, 0, 4, fbits(u(-3, 3))), (OPT463970, k, 8, 4, 4, fbits(u(-3, 3))),
                  (OPT463970, k, 8, 8, 4, fbits(u(-3, 3))), (OPT463970, k, 8, 0xC, 1, rnd.choice([0, 0, 1]))]
    stack += no_frame_writes((PRED, LST1, LST2, PARTOBJ, SHAPET), N)
    return {0: self_, 1: world, 2: a2}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, \
        {0: fbits(rnd.choice([1 / 60, 1 / 30]))}


rnd = random.Random(0x3B0D)
STATES = [state(case, rnd) for case in range(200)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
