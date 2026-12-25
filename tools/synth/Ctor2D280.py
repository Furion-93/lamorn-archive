# Entry states for 0x710002D280 (src/ctor/Ctor2D280.cpp): do two lists of shapes touch, and which two do. x0 / x2 the lists
# {count, +0x30 data: {shape, owner}}, x1 / x3 their places {matrix 3 x 4, sizes +0x30, offsets +0x3C}, x4 / x5 the answers
# {shape, owner}. A shape {methods (+0x10 its type), flags +8, middle +0x18, then by type}.
#   tools/synthsnap.py 0x710002D280 tools/synth/Ctor2D280.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100030DE0=2:1,0x7100030FB0=5:0,0x7100031550=2:0,0x71000316D0=2:0,0x7100031880=2:0,0x7100031A30=2:0,0x7100031BC0=5:0,0x71000324B0=2:0,0x71000328D0=2:0,0x7100032F38=2:0,0x7100033180=4:0,0x7100033490=2:0,0x71000F43E0=3:0,0x71000168A8=2:0
#   tools/equiv.py 0x710002D280 --real --no-step-in --max-insns 60000 --max-calls 400
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
AABB, OBB, CAPSULE, HULL, POINT, SPHERE, OTHER = (0x80DA4F71, 0xCEF3FCF1, 0x06C7E0AE, 0x32FA4C2D, 0xF80976BD, 0x6EDE23E6, 0x10FD87B5)
KINDS = (AABB, OBB, CAPSULE, HULL, POINT, SPHERE)
# the type of a shape: six plain functions of this signature answer for the methods, one per type
TYPEFN = dict(zip(KINDS + (OTHER,), (0x7100002A38, 0x71000033F0, 0x7100004C48, 0x7100004C5C, 0x7100005000, 0x71000160E0, 0x7100016118)))
CALL = 0x7100016368
BOXOF, SPHEREBOX, GJKOBB, CAPOF, HULLOF, OBBOF, SPHERECAP, GJKCAP, HULLOBB, SPHEREHULL, ASSIGN, SEGSEG, BOXHULL, GJKHULL, GJKTWO = (
    0x7100030DE0, 0x7100030F00, 0x7100030FB0, 0x7100031550, 0x71000316D0, 0x7100031880, 0x7100031A30, 0x7100031BC0, 0x71000324B0,
    0x71000328D0, 0x7100032F38, 0x7100033180, 0x7100033490, 0x7100033940, 0x710003A610)
WORLDPOS, POINTIN, ROTATE, INCAP, INHULL, INBOX = 0x710003CD70, 0x71000F43E0, 0x71005A1330, 0x7100922848, 0x71001C6D88, 0x71001FAE58
TESTS = (SPHEREBOX, GJKOBB, SPHERECAP, GJKCAP, HULLOBB, SPHEREHULL, BOXHULL, GJKHULL, GJKTWO, POINTIN, INCAP, INHULL, INBOX)
STATES = []
rng = random.Random(0x2D280)


def most(p=0.9):
    return rng.random() < p


def some(n, a=-2, c=2):
    return [rng.uniform(a, c) for _ in range(n)]


def turn():
    m = [rng.gauss(0, 1) for _ in range(4)]
    n = math.sqrt(sum(v * v for v in m))
    a, b, c, d = [v / n for v in m]
    return [[1 - 2 * (c * c + d * d), 2 * (b * c - a * d), 2 * (b * d + a * c)], [2 * (b * c + a * d), 1 - 2 * (b * b + d * d), 2 * (c * d - a * b)],
            [2 * (b * d - a * c), 2 * (c * d + a * b), 1 - 2 * (b * b + c * c)]]


pairs = [(a, b) for a in KINDS for b in KINDS]
for case in range(1440):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    pool = b.alloc()
    used = [pool]
    ret, stack = [], []

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    vt = make()
    put(vt, q(CALL, CALL, 0))
    tables = {}
    for t, fn in TYPEFN.items():
        tables[t] = make()
        put(tables[t], q(CALL, CALL, fn))

    def owner():
        o = make()
        put(o, q(vt) + w(rng.choice([1, 2, 3, 9])))
        return o

    far = rng.choice([0.0, 0.3, 1.0, 1.0, 4.0])
    mid = some(3, -far, far)

    def shape(kind, here):
        o, flags = make(), make()
        put(o, q(tables[kind], flags if kind == POINT or most(0.6) else 0))
        put(flags, q(0) + f(*(some(3, -1, 1) if here else [m + x for m, x in zip(mid, some(3, -1, 1))]))
            + f(rng.random()) + bytes([rng.getrandbits(1)] * 4) * 6)
        put(flags + 0x18, bytes([rng.getrandbits(1)]))
        c = some(3, -0.5, 0.5) if here else [m + x for m, x in zip(mid, some(3, -0.5, 0.5))]
        size = some(3, 0.3, 4)
        if kind == OBB:
            rest = [rng.choice([0.0, 90.0, rng.uniform(-180, 180)]) for _ in range(3)] + size
        elif kind == AABB:
            rest = size
        else:
            rest = [rng.uniform(0.2, 2)] + some(5, 0.2, 2)
        data = c + rest
        data += some(22 - len(data), -1, 1)
        if kind in (CAPSULE, HULL):     # its own turn at +0x3C
            t = turn()
            data[9:18] = [v for row in t for v in row]
        put(o + 0x18, f(*data) + bytes([rng.getrandbits(1)]))
        if kind == HULL:
            put(o + 0x6C, bytes([rng.getrandbits(1)]))
        return o

    def place():
        o = make()
        t = turn() if most(0.6) else [[1, 0, 0], [0, 1, 0], [0, 0, 1]]
        at = some(3, -0.3, 0.3)
        put(o, b''.join(f(*(t[i] + [at[i]])) for i in range(3)) + f(*[rng.choice([1.0, 1.0, rng.uniform(0.5, 1.5)]) for _ in range(3)])
            + f(*[rng.choice([0.0, rng.uniform(0, 0.3)]) for _ in range(4)]))
        return o

    def shapes(kinds, here):
        o, data = make(), make()
        items = []
        for k in kinds:
            items += [shape(k, here) if k else 0, owner()]
        put(data, q(*items) if items else b'\0')
        put(o, w(len(kinds), 8))
        put(o + 0x30, q(data))
        return o, items

    ka, kb = pairs[case % 36]
    la, lb = [ka], [kb]
    if rng.random() < 0.15:
        la.insert(rng.randrange(2), rng.choice([0, OTHER, rng.choice(KINDS)]))
    if rng.random() < 0.15:
        lb.insert(rng.randrange(2), rng.choice([0, OTHER, rng.choice(KINDS)]))
    if rng.random() < 0.02:
        la = []
    if rng.random() < 0.02:
        lb = []
    one, ia = shapes(la, True)
    two, ib = shapes(lb, False)
    outs = []
    for items in (ia, ib):
        o = make()
        put(o, q(rng.choice([items[-2] if items else 0, 0x1234, 0x1234, 0x1234]), owner()))
        outs.append(o)
    for t, fn in TYPEFN.items():
        ret += [(fn, n, 0, t) for n in range(12)]
    for n in range(4):
        ret += [(t, n, 0, rng.getrandbits(1)) for t in TESTS]
        ret += [(t, n, 32 + i, fbits(v)) for t in (WORLDPOS, ROTATE) for i, v in enumerate(some(3, -1.5, 1.5))]
        ret.append((SEGSEG, n, 32, fbits(rng.choice([0.01, 1.0, 50.0]))))
        low, high = some(3, -1, 0.5), some(3, 0.5, 2)
        for t, vals in ((BOXOF, low + high), (CAPOF, some(3) + [rng.uniform(0.1, 1)] + some(3, 0.1, 1) + [1.0]), (HULLOF, some(6) + [0.5, 0.5]),
                        (OBBOF, some(15))):
            if rng.random() < 0.05:
                vals = list(vals)
                vals[rng.randrange(3)] = rng.choice([math.inf, math.nan])
            stack += [(t, n, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(vals)]
            stack += [(t, n, r, 0, 0, 0) for r in range(8)]
    stack += quiet(TESTS + (WORLDPOS, ROTATE, SEGSEG, ASSIGN, CALL) + tuple(TYPEFN.values()), 16)
    STATES.append(({0: one, 1: place(), 2: two, 3: place(), 4: outs[0], 5: outs[1]}, b.chunks, {'ret': ret, 'stack': stack}, {}))
