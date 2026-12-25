# Entry states for 0x71008523C0 (src/ctor/Ctor8523C0.cpp): a convex shape x0 at the place x1 moves along x5 and meets the shape
# x2 at the place x3 (methods +0x38 the middle, +0x40 the support point). x4 a filter, x6 the contacts, x7 the part of the way
# so far. Everything the function calls is a stub: a model of two ellipsoids / boxes gives what the support points, the
# simplex step and the portal setup return, as in Ctor1AB4B0.py; some states disturb them.
#   tools/synthsnap.py 0x71008523C0 tools/synth/Ctor8523C0.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x71000720FC=2:0,0x7100074F60=4:0,0x7100096DF0=2:0,0x7100097324=2:0,0x7100098290=2:0,0x71001AD360=1:0,0x71001AD370=1:0,0x71001AD394=1:0,0x71001AD420=1:0,0x71001AD4AC=2:0,0x710085469C=4:0
#   MP4_EQUIV_POINTEE_AT=0x7100096DF0=0xC,0x7100098290=8,0x71001AD4AC=-1 tools/equiv.py 0x71008523C0 --real
#   --no-step-in --max-insns 120000 --max-calls 1200
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
ONE, PLACE1, TWO, PLACE2, FILTER, MOVE, BEST, OUT, TABLE1, TABLE2, TABLE3 = (A + k * 0x1000000 for k in range(11))
MID1, MID2, SUP1, SUP2, WANTS = 0x710007A864, 0x710000297C, 0x7100015B50, 0x7100015D80, 0x7100041C5C   # stand in for the methods
STEP, SETUP, MIX, WEIGHTS = 0x71000720FC, 0x71000750C8, 0x7100074F60, 0x7100074A4C
DEEP, DEEP2, NORMAL, DEPTH, ON_A, ON_B = 0x71001AD4AC, 0x710085469C, 0x71001AD370, 0x71001AD360, 0x71001AD394, 0x71001AD420
FIND, ADD, DONE = 0x7100096DF0, 0x7100097324, 0x7100098290
STATES = []
rng = random.Random(0x1AB4B0)


def vec(s=1.0):
    return [rng.uniform(-s, s) for _ in range(3)]


def sub(a, b):
    return [x - y for x, y in zip(a, b)]


def add(a, b, c=1.0):
    return [x + c * y for x, y in zip(a, b)]


def neg(a):
    return [-x for x in a]


def dot(a, b):
    return sum(x * y for x, y in zip(a, b))


def cross(a, b):
    return [a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]]


def unit(a):
    n = math.sqrt(dot(a, a))
    return [x / n for x in a] if n > 1e-18 else [0.0, 0.0, 0.0]


class Model:
    def __init__(self, scale):
        self.scale = scale
        self.size = [[scale * rng.uniform(0.2, 1.5) * rng.choice([1, 1, 1, 1, 1e-4]) for _ in range(3)] for _ in range(2)]
        if rng.random() < 0.12:
            self.size[rng.randrange(2)] = [scale * 1e-5] * 3
        self.box = [rng.random() < 0.5 for _ in range(2)]
        self.tmid = vec(scale)
        self.mid = add(self.tmid, vec(scale), rng.choice([0.3, 1, 1, 1.5, 4]))
        self.far, self.sup = [], []

    def point(self, k, d):
        m, size = (self.tmid, self.mid)[k], self.size[k]
        if self.box[k]:
            return [m + math.copysign(s, x) for m, s, x in zip(m, size, d)]
        n = unit([x * s for x, s in zip(d, size)])
        return [m + s * x for m, s, x in zip(m, size, n)]

    def on_tri(self, d):
        return self.point(0, d)

    def on_shape(self, d):
        return self.point(1, d)


class Portal:
    """the second half, as the function walks it; notes what its two support calls return"""

    def __init__(self, m, count, origin, noise):
        self.m, self.o, self.noise = m, origin, noise
        self.inner = add(origin, sub(m.mid, m.tmid), -1)
        self.v, self.a, self.b = [], [], []
        d = unit(neg(sub(self.inner, origin)))
        for k in range(count):
            self.point(d if k == 0 else unit(add(d, vec(0.8))), False)
        if count == 2 and rng.random() < 0.15:
            self.v[1], self.a[1], self.b[1] = add(self.v[0], vec(1e-6)), self.a[0], self.b[0]
        self.axis = unit(vec())
        if count == 2 and rng.random() < 0.3:        # the edge lies along the axis
            self.axis = [x * rng.choice([1, -1]) for x in [unit(sub(self.v[0], self.v[1]))] for x in x]
        if rng.random() < 0.04 and count == 2:
            self.o = list(self.v[0])
        self.start = [list(self.v), list(self.a), list(self.b)]

    def point(self, d, call=True):
        a, b = self.m.on_tri(d), self.m.on_shape(neg(d))
        r = rng.random()
        if call and r < self.noise:
            if self.noise > 0.9:                      # always farther out: the walk gives up after 30 rounds
                a = add(a, d, self.m.scale * (0.5 + 0.3 * len(self.m.far)))
            elif r < self.noise * 0.4 and self.v:
                k = rng.randrange(len(self.v))
                a, b = self.a[k], self.b[k]
            else:
                a = add(a, vec(self.m.scale))
        if call:
            self.m.far.append(a)
            self.m.sup.append(b)
        self.a.append(a)
        self.b.append(b)
        self.v.append(sub(a, sub(b, self.o)))

    def drop(self, i):
        for r in (self.v, self.a, self.b):
            last = r.pop()
            if i < len(r):
                r[i] = last

    def walk(self):
        e = sub(self.o, self.inner)
        if dot(e, e) < 1e-12:
            return
        if not self.v:
            self.point(unit(e))
        if len(self.v) >= 2 and max(map(abs, sub(self.v[0], self.v[1]))) < 1e-5:
            self.drop(1)
        if len(self.v) == 1:
            self.point(unit(cross(e, sub(self.v[0], self.inner))))
        n = cross(self.axis, sub(self.v[0], self.v[1]))
        if dot(n, n) < 1e-7:
            return
        n = cross(sub(self.v[0], self.inner), sub(self.v[1], self.inner))
        if dot(n, e) < 0:
            n = neg(n)
            for r in (self.v, self.a, self.b):
                r[0], r[1] = r[1], r[0]
        for _ in range(4):
            self.point(unit(n))
            a, b, c = (sub(p, self.inner) for p in self.v)
            n = cross(c, a)
            if dot(n, e) < 0:
                self.drop(1)
            else:
                n = cross(b, c)
                if dot(n, e) >= 0:
                    break
                self.drop(0)
            n = neg(n)
        else:
            return
        for _ in range(31):
            a, b, c = self.v
            n = unit(cross(sub(b, a), sub(c, a)))
            self.point(n)
            t, o, p = self.v[3], self.o, self.inner
            if dot(n, sub(t, a)) < 1e-4:
                break
            side = dot(sub(p, o), cross(sub(t, o), sub(a, o)))
            if side < 0:
                self.drop(0 if dot(sub(p, o), cross(sub(t, o), sub(b, o))) < 0 else 2)
            else:
                self.drop(1 if dot(sub(p, o), cross(sub(t, o), sub(c, o))) < 0 else 0)


def rows(points):
    return b''.join(f(*p) for p in points) + b''.join(f(*vec()) for _ in range(4 - len(points)))


for case in range(1000):
    scale = rng.choice([1, 1, 1, 1, 3, 0.2, 0.03])
    m = Model(scale)
    bad = case % 97 == 11
    wants = case % 50 != 49
    start = vec(0.5 * scale)
    if case % 30 == 7:
        m.mid = list(m.tmid)
    mids = [list(m.mid), list(m.tmid)]
    if bad:
        mids[rng.randrange(2)][rng.randrange(3)] = rng.choice([math.inf, math.nan])
    ret = [(WANTS, 0, 0, int(wants))]
    for at, p in zip((MID1, MID2), mids):
        ret += [(at, 0, 32 + k, fbits(v)) for k, v in enumerate(p)]
    stack = quiet((WANTS, MID1, MID2, SUP1, SUP2, STEP, SETUP, MIX, WEIGHTS, DEEP, DEEP2, NORMAL, DEPTH, ON_A, ON_B, FIND, ADD,
                   DONE), 50)
    # the search: every step asks both shapes; touching at the start means that the target never moves
    slide = rng.random() < 0.45
    end = rng.choice(['hit'] * 7 + ['full', 'full', 'zero', 'long', 'away'])
    steps = 98 if end == 'long' and case % 3 == 0 else rng.randint(1, 6)
    move = vec(2 * scale)
    d = unit(sub(m.mid, m.tmid)) if not bad and case % 30 != 7 else [0.0, 1.0, 0.0]
    pos, part, kept, count = list(start), 0.0, [], 1

    def support(d):
        a, b = m.on_tri(d), m.on_shape(neg(d))
        m.far.append(a)
        m.sup.append(b)
        return sub(a, sub(b, start))

    diff = support(d)
    if end == 'zero' and rng.random() < 0.4:       # the first difference is the target itself
        m.far[0], steps = list(m.sup[0]), 0
    kept.append(diff)
    d = unit(sub(start, diff))
    for k in range(steps):
        diff = support(d)
        again = rng.random() < 0.15 and len(kept) and steps < 90
        if again:                                     # a point the simplex has already
            m.far[-1] = list(m.far[0])
            m.sup[-1] = add(m.sup[0], vec(1e-7))
            diff = kept[0]
        gap = dot(d, sub(pos, diff))
        if not slide and gap > 0 and not again:       # no gap along this direction
            m.far[-1] = add(m.far[-1], d, gap + rng.uniform(0.01, 0.5) * scale)
        elif slide and not again and (gap <= 0 or rng.random() < 0.5):
            gap = rng.uniform(0.02, 0.2) * scale
            m.far[-1] = add(m.far[-1], d, dot(d, sub(pos, diff)) - gap)
        if slide and gap > 0:
            if dot(d, move) >= 0 and not (end == 'away' and k == steps - 1):
                move = neg(move)
            speed = dot(d, move)
            if abs(speed) > 1e-6:
                part -= gap / speed
                pos = add(start, move, part)
        nxt = unit(vec()) if not (end == 'zero' and k == steps - 1) else [0.0, 0.0, 1e-9]
        if slide and dot(nxt, move) > 0 and end != 'away':
            nxt = neg(nxt)
        d = nxt
        count = 4 if end == 'full' and k == steps - 1 else rng.randint(1, 3)
        stack = [(STEP, k, 0, 0x40 + 0x44 * r, 4, count) for r in range(3)] + \
            [(STEP, k, 1, 4 * j, 4, fbits(x)) for j, x in enumerate(nxt)] + stack
        ret.append((STEP, k, 0, int(end in ('hit', 'away') and k == steps - 1)))
    # the portal that the setup leaves
    origin = list(start) if rng.random() < 0.7 else vec(0.2 * scale)
    p = Portal(m, rng.choice([1, 1, 2, 2, 2, 0]), origin, rng.choice([0, 0, 0, 0.2, 0.5, 0.95]))
    if not slide and end != 'long':
        p.walk()
    v, a, b = p.start
    inner = list(p.inner)
    if case % 89 == 3:
        inner = list(p.o)
    if case % 89 == 4:
        inner[rng.randrange(3)] = math.nan
    if case % 41 == 5 and len(v) > 1:
        v[rng.randrange(2)][rng.randrange(3)] = rng.choice([math.inf, math.nan])
    blob = f(*p.axis) + f(*inner) + f(*p.o) + f(0.0) + f(0.0, 1.0, 0.0) + f(1.0, 0.0, 0.0) + \
        b''.join(w(len(v)) + rows(r) for r in (v, a, b))
    stack = [(SETUP, 0, 0, 8 * i, 8, int.from_bytes(blob[8 * i:8 * i + 8], 'little')) for i in range(len(blob) // 8)] + \
        [(SETUP, 0, 0, len(blob) & ~7, 4, int.from_bytes(blob[-4:], 'little'))] + stack
    for at, points in ((SUP2, m.far), (SUP1, m.sup)):
        ret += [(at, n, 32 + k, fbits(x)) for n, pt in enumerate(points) for k, x in enumerate(pt)]
    t = sorted([0, rng.random(), rng.random(), 1])
    mix = [t[1], t[2] - t[1], 1 - t[2]]
    # the deep penetration result: its setup fills the start of the buffer, the other calls only read it
    stack = [(DEEP, 0, 0, 8 * i, 8, rng.getrandbits(64)) for i in range(8)] + stack
    stack = [(WEIGHTS, 0, 0, 0xE4 + 4 * k, 4, fbits(x)) for k, x in enumerate(mix)] + stack
    normal = rng.choice([unit(vec())] * 8 + [[0.0, 1e-7, 0.0], [math.nan, 0.0, 1.0], [0.0, math.inf, 0.0], [1.0, 0.0, math.inf]])
    for at, values in ((MIX, mix), (NORMAL, normal), (ON_A, vec(scale)), (ON_B, vec(scale)), (DEPTH, vec(0.5 * scale)[:2])):
        ret += [(at, 0, 32 + k, fbits(x)) for k, x in enumerate(values)]
    ret += [(FIND, n, 0, rng.getrandbits(17)) for n in range(2)] + [(ADD, 0, 0, rng.randint(0, 40))]
    best = rng.choice([1.0, 1.0, abs(part) * 1.5 + 0.1, 100.0, 100.0, 1e-6, 0.0])
    tables = (TABLE1, TABLE2)
    chunks = []
    for at, table, place, methods in ((ONE, TABLE1, PLACE1, (MID1, SUP1)), (TWO, TABLE2, PLACE2, (MID2, SUP2))):
        chunks += [(at, q(table) + w(*[rng.getrandbits(32) for _ in range(7)])), (table + 0x38, q(*methods))]
        rowsof = [vec() + [start[i] if at == ONE else rng.uniform(-1, 1)] for i in range(3)]
        chunks.append((place, b''.join(f(*r) for r in rowsof)))
    chunks += [(FILTER, q(TABLE3)), (TABLE3 + 0x10, q(WANTS)), (MOVE, f(*move)), (BEST, f(best)),
               (OUT, q(*[rng.getrandbits(64) for _ in range(0xC00 // 8)]))]
    STATES.append(({0: ONE, 1: PLACE1, 2: TWO, 3: PLACE2, 4: FILTER, 5: MOVE, 6: OUT, 7: BEST}, chunks, {'stack': stack, 'ret': ret}))
