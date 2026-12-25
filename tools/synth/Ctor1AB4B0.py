# Entry states for 0x71001AB4B0 (src/ctor/Ctor1AB4B0.cpp): a triangle x2 {corners, five ids +0x24} against a convex shape x0
# (methods +0x38 its middle, +0x40 its support point) at the place x1; x3 / x4 ids of the two owners, x5 the contacts, x6 their
# range. Everything the function calls is a stub, so a model of the two bodies (a triangle and an ellipsoid or a box, at
# random depths) gives what the support points, the simplex step and the portal setup return; some states disturb them.
#   tools/synthsnap.py 0x71001AB4B0 tools/synth/Ctor1AB4B0.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x71000720FC=2:0,0x7100074F60=4:0,0x7100096DF0=2:0,0x7100097324=2:0,0x71001AD2A0=2:0,0x71001AD360=1:0,0x71001AD370=1:0,0x71001AD394=1:0,0x71001AD420=1:0,0x71001AD4AC=2:0,0x71001AD570=4:0
#   MP4_EQUIV_POINTEE_AT=0x71000777BC=8,0x71001AD2A0=8,0x71001AD570=0x10,0x71001AD4AC=-1 tools/equiv.py 0x71001AB4B0
#   --real --no-step-in --max-insns 60000 --max-calls 800
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
SHAPE, PLACE, TRI, INFOA, INFOB, LIST, RANGE, TABLE = (A + k * 0x1000000 for k in range(8))
MIDDLE, SUPPORT = 0x710007A864, 0x7100015B50     # functions of two / three arguments stand in for the two methods
STEP, FAR, SETUP, MIX = 0x71000720FC, 0x71001AD2A0, 0x71000750C8, 0x7100074F60
DEEP, DEEP2, NORMAL, DEPTH, ON_A, ON_B = 0x71001AD4AC, 0x71001AD570, 0x71001AD370, 0x71001AD360, 0x71001AD394, 0x71001AD420
FIND, ADD = 0x7100096DF0, 0x7100097324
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
    def __init__(self, scale, kind):
        self.kind, self.scale = kind, scale
        self.tri = [vec(scale) for _ in range(3)]
        if kind == 'thin':
            self.tri[2] = add(self.tri[0], sub(self.tri[1], self.tri[0]), rng.uniform(0, 1))
        if kind == 'dot':
            self.tri = [add(self.tri[0], vec(scale * 1e-4)) for _ in range(3)]
        self.size = [scale * rng.uniform(0.2, 1.5) for _ in range(3)]
        if kind == 'point':
            self.size = [scale * 1e-5] * 3
        self.box = rng.random() < 0.5
        self.tmid = [sum(p[k] for p in self.tri) / 3 for k in range(3)]
        n = unit(cross(sub(self.tri[1], self.tri[0]), sub(self.tri[2], self.tri[0])))
        if n == [0.0, 0.0, 0.0]:
            n = unit(vec())
        away = add([x * rng.uniform(-1, 1) * scale for x in n], vec(scale * 0.3))
        self.mid = add(self.tmid, away, rng.choice([0.3, 1, 1, 1.5, 4]))
        self.far, self.sup, self.last = [], [], None

    def on_tri(self, d):
        return max(self.tri, key=lambda p: dot(p, d))

    def on_shape(self, d):
        if self.box:
            return [m + math.copysign(s, x) for m, s, x in zip(self.mid, self.size, d)]
        n = unit([x * s for x, s in zip(d, self.size)])
        return [m + s * x for m, s, x in zip(self.mid, self.size, n)]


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


for case in range(900):
    scale = rng.choice([1, 1, 1, 1, 3, 0.2, 0.03])
    m = Model(scale, rng.choice(['', '', '', '', '', '', 'thin', 'point', 'dot', '']))
    if case % 30 == 7:
        m.mid = list(m.tmid)
    if case % 97 == 11:
        m.mid[rng.randrange(3)] = rng.choice([math.inf, math.nan])
    bad = case % 97 == 11
    ret = [(MIDDLE, 0, 32 + k, fbits(v)) for k, v in enumerate(m.mid)]
    stack = quiet((MIDDLE, SUPPORT, STEP, FAR, SETUP, MIX, DEEP, DEEP2, NORMAL, DEPTH, ON_A, ON_B, FIND, ADD), 44)
    # the deep penetration result: its setup fills the start of the buffer, the other calls only read it
    stack = [(DEEP, 0, 0, 8 * i, 8, rng.getrandbits(64)) for i in range(8)] + stack
    # the simplex search: how many steps, and how it ends
    d = unit(sub(m.mid, m.tmid)) if case % 30 != 7 and not bad else [0.0, 1.0, 0.0]
    end = rng.choice(['hit'] * 6 + ['full', 'zero', 'miss', 'long'])
    steps = {'long': 34}.get(end, rng.randint(1, 5))
    if case % 6 == 0:
        steps = rng.randint(1, 2)
    m.sup.append(m.on_shape(neg(d)) if not bad else vec())
    diff = sub(m.on_tri(d), m.sup[0])
    if end == 'zero' and rng.random() < 0.5:
        m.sup[0], steps = add(m.on_tri(d), vec(1e-9)), 0
    for k in range(steps):
        d = unit(neg(diff)) if k == 0 else unit(vec())
        b = m.on_shape(neg(d))
        out = dot(sub(m.on_tri(d), b), d)
        if out < 0 and not (end == 'miss' and k == steps - 1):
            b = add(b, d, out - rng.uniform(0.01, 0.5))
        elif out >= 0 and end == 'miss' and k == steps - 1:
            b = add(b, d, out + 0.1)
        m.sup.append(b)
        nxt = unit(vec()) if not (end == 'zero' and k == steps - 1) else [0.0, 0.0, 1e-9]
        diff = neg(nxt)
        if k + 1 < steps:
            d = nxt
        count = 4 if end == 'full' and k == steps - 1 else rng.randint(1, 3)
        stack = [(STEP, k, 0, 0x40 + 0x44 * r, 4, count) for r in range(3)] + \
            [(STEP, k, 1, 4 * j, 4, fbits(x)) for j, x in enumerate(nxt)] + stack
        ret.append((STEP, k, 0, int(end == 'hit' and k == steps - 1)))
    # the model above takes the next direction; redo the support points with it
    # the portal that the setup leaves
    origin = [0.0, 0.0, 0.0] if rng.random() < 0.7 else vec(0.2 * scale)
    if bad or case % 30 == 7:
        m.mid = add(m.tmid, vec(scale * 0.5))
    p = Portal(m, rng.choice([1, 1, 2, 2, 2, 0]), origin, rng.choice([0, 0, 0, 0.2, 0.5, 0.95]))
    if end not in ('miss', 'long'):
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
    for at, points in ((FAR, m.far), (SUPPORT, m.sup)):
        ret += [(at, n, 32 + k, fbits(x)) for n, pt in enumerate(points) for k, x in enumerate(pt)]
    t = sorted([0, rng.random(), rng.random(), 1])
    for at, values in ((MIX, [t[1], t[2] - t[1], 1 - t[2]]), (NORMAL, unit(vec())), (ON_A, vec(scale)), (ON_B, vec(scale)),
                       (DEPTH, vec(0.5 * scale)[:2])):
        ret += [(at, 0, 32 + k, fbits(x)) for k, x in enumerate(values)]
    ret += [(FIND, n, 0, rng.getrandbits(17)) for n in range(2)] + [(ADD, 0, 0, rng.randint(0, 40))]
    kind = [rng.choice([0x450076D4, 0x1344B4AA, rng.getrandbits(32)]) for _ in range(2)]
    lo = rng.randint(0, 30)
    chunks = [(SHAPE, q(TABLE)), (TABLE + 0x38, q(MIDDLE, SUPPORT)), (PLACE, q(*[rng.getrandbits(64) for _ in range(8)])),
              (TRI, b''.join(f(*x) for x in m.tri) + w(*[rng.getrandbits(32) for _ in range(5)])),
              (INFOA, q(*[rng.getrandbits(64) for _ in range(5)])),
              (INFOB, w(*[rng.getrandbits(32) for _ in range(5)], *kind, rng.getrandbits(32), rng.getrandbits(32))),
              (LIST, q(*[rng.getrandbits(64) for _ in range(8)])),
              (RANGE, w(*([0xFFFFFFFF] * 2 if rng.random() < 0.3 else [lo, lo + rng.randint(0, 10)])))]
    STATES.append(({0: SHAPE, 1: PLACE, 2: TRI, 3: INFOA, 4: INFOB, 5: LIST, 6: RANGE}, chunks, {'stack': stack, 'ret': ret}))
