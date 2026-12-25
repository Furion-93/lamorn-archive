# Entry states for 0x710016EEF4 (src/ctor/Ctor16EEF4.cpp): push a sphere (or the box x0+0x10C with the flag +0x17A) of
# the mover x0 out of the triangles around it. x1 is the world, x2 the entity (its vtable +0x80 returns the transform:
# id, rotation +0x40), x3 the centre, x4 the direction triangles must face, x5 an optional second point {vec3, used
# +0xC}, d0 the radius; the result x8 is {normal, distance, valid +0x10}. The triangles come from an iterator on the
# stack (0x71001707E8): squared distance +0x250, plane +0x254, material +0x264, corners +0x280, valid +0x2B8; the states make
# real triangles at a chosen distance from the centre. Of two contacts one may hide the other (0x7100171A20 answers 2).
#   tools/synthsnap.py 0x710016EEF4 tools/synth/Ctor16EEF4.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x71001707E8=2:0,0x7100170AA0=4:5,0x7100170DD0=6:0,0x71001723D0=2:0,0x710017316C=1:0,0x71001E1E60=5:0,0x710058C690=4:0,0x7100171A20=4:0,0x7100171B40=4:0,0x71008C50B4=2:0
#   tools/equiv.py 0x710016EEF4 --real --no-step-in --max-insns 200000 --max-calls 800
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
HEAPFREE, DELETE, PLACE = 0x710007A864, 0x7100002A38, 0x71000033F0      # (functions with known arguments, all stubs)
NEXT, INBOX, WEIGHTS, MERGE, CACHE, BROAD, BROAD2 = (0x71001707E8, 0x7100170AA0, 0x7100170DD0, 0x71001723D0, 0x710017316C,
                                                     0x71001E1E60, 0x710058C690)
HIDES, NEAREST, PROJECT = 0x7100171A20, 0x7100171B40, 0x71008C50B4
STATES = []
rng = random.Random(0x16EEF4)


def most(p=0.9):
    return rng.random() < p


def unit():
    while True:
        v = [rng.uniform(-1, 1) for _ in range(3)]
        n = math.sqrt(sum(x * x for x in v))
        if 0.2 < n:
            return [x / n for x in v]


def cross(a, b):
    return [a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]]


def dot(a, b):
    return sum(x * y for x, y in zip(a, b))


for case in range(360):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    heaps(b, rng, HEAPFREE, A, 0x1000)
    self_, world, ent, at, face, other, out, pool, cache, old = [b.alloc() for _ in range(10)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    vt, place, counted, cvt = make(), make(), make(), make()
    put(vt + 0x80, q(PLACE))
    put(ent, q(vt, 0, 0) + w(rng.getrandbits(31)))
    put(place, w(rng.getrandbits(31)))
    h = unit()
    ang = rng.uniform(0, 3)
    put(place + 0x40, f(*[x * math.sin(ang) for x in h], math.cos(ang)))
    ret.append((PLACE, 0, 0, place if case % 60 else 0))
    box, second = rng.random() < 0.3, rng.random() < 0.4
    p = [rng.uniform(-40, 40) for _ in range(3)]
    r = rng.choice([0.25, 0.5, 1.0, 2.0])
    put(at, f(*p))
    put(other, f(*[x + rng.uniform(-1, 1) for x in p]) + bytes([1 if second else 0]))
    up = unit()
    put(face, f(*up))
    # the mover
    put(self_ + 0x28, f(*[x * rng.choice([1, 1, 0, 2]) for x in unit()], 0) + w(0, 0) + bytes([1 if most(0.7) else 0]))
    put(self_ + 0x40, q(rng.choice([0, make()])))
    put(self_ + 0x50, q(rng.getrandbits(40), counted))
    put(counted, q(cvt) + w(rng.choice([0, 0, 1, 4, -3])))
    put(cvt, q(DELETE, DELETE))
    put(self_ + 0xB0, f(*p))
    put(self_ + 0x104, f(rng.choice([-2, 0, 0.3])))
    put(self_ + 0x10C, f(*([0, 0, 0] if case % 17 == 4 else [rng.uniform(0.3, 3) for _ in range(3)])))
    put(self_ + 0x134, w(rng.choice([1, 1, 1, 0])))
    put(self_ + 0x144, w(rng.choice([0, 4])))
    put(self_ + 0x148, w(rng.choice([0, 0, 0, 1, -5]) if case % 23 else 5))
    put(self_ + 0x14C, f(rng.choice([-1, -1, 0, 0.5, 5]), rng.uniform(0.01, 2), rng.uniform(0, 1), rng.choice([0, 0.2, 0.5, 1]),
                         rng.choice([0, 0.5, 1.5, 3.0, 3.3, -0.4, -2, -4])))
    put(self_ + 0x17A, bytes([box, 0, second, most(0.8), rng.choice([0, 0, 1]), rng.choice([0, 1]), rng.choice([0, 1, 1])]))
    put(self_ + 0xEC, bytes([rng.choice([0, 1])]))
    put(self_ + 0xFC, bytes([rng.choice([0, 1])]))
    put(out, f(1, 2, 3, 4) + bytes([rng.choice([0, 1])]))
    put(0x7101826D70, w(rng.choice([0, 1])))
    put(world + 0x6F02B8, q(cache if most(0.8) else 0))
    mem.append((CACHE, 0, None, world + 0x6F02B8, 8, cache))
    ids = [rng.getrandbits(31) for _ in range(rng.choice([0, 1, 3]))]
    for t, reg in ((BROAD, 4), (BROAD2, 3)):
        stack += [(t, 0, reg, 0, 4, len(ids))] + [(t, 0, reg, 4 + 4 * i, 4, v) for i, v in enumerate(ids)]

    # the triangles
    n = rng.choice([0, 1, 1, 2, 3, 4, 6] if case % 3 < 2 else [2, 3, 5, 6]) if case % 18 != 11 else 38
    same = rng.random() < 0.25                   # several triangles of one plane
    norm, gone = None, 0
    for i in range(n):
        if norm is None or not (same and most(0.8)):
            norm = unit()
            if dot(norm, up) < 0 and most(0.8):
                norm = [-x for x in norm]
            dist = r * rng.choice([0.1, 0.3, 0.6, 0.9, 0.95, 1.2 if n < 9 else 0.5])
            if rng.random() < 0.05:
                dist = 0.0
        if n > 30:
            dist = r * rng.uniform(0.1, 0.95)
        foot = [a - dist * m for a, m in zip(p, norm)]
        e1 = cross(norm, unit())
        e2 = cross(norm, e1)
        size = rng.uniform(0.02, 0.1) if n > 30 else rng.uniform(0.5, 6)
        edge = rng.random() < (0.4, 0.4, 0.95)[case % 3] and n <= 30    # the nearest point lies on the edge: the plane is nearer
        slide = [rng.uniform(0.2, 0.6) * r * x for x in e1] if edge else [0, 0, 0]
        corners = []
        for k in range(3):
            an = 2.0944 * k + rng.uniform(-0.4, 0.4)
            corners.append([c + s + size * (math.cos(an) * x + math.sin(an) * y) for c, s, x, y in zip(foot, slide, e1, e2)])
        if edge:
            g = [c + s for c, s in zip(foot, slide)]
            corners = [g, [a + size * x + 0.3 * size * y for a, x, y in zip(g, e1, e2)],
                       [a + size * x - 0.4 * size * y for a, x, y in zip(g, e1, e2)]]
            d2 = sum((a - c) ** 2 for a, c in zip(p, g))
        else:
            d2 = dist * dist
        if rng.random() < 0.04:
            corners[2] = corners[1]
        side = dot(norm, foot)
        stack += [(NEXT, i, 0, 0x250, 4, fbits(d2))]
        stack += [(NEXT, i, 0, 0x254 + 4 * k, 4, fbits(v)) for k, v in enumerate(norm + [side])]
        stack += [(NEXT, i, 0, 0x264 + 4 * k, 4, rng.getrandbits(30)) for k in range(5)]
        stack += [(NEXT, i, 0, 0x280 + 4 * k, 4, fbits(v)) for k, v in enumerate(corners[0] + corners[1] + corners[2])]
        stack += [(NEXT, i, 0, 0x2A4 + 4 * k, 4, rng.getrandbits(30)) for k in range(5)]
        stack += [(NEXT, i, 0, 0x2B8, 1, 1 if most(0.95) else 0)]
        ret += [(NEXT, i, 0, 1), (INBOX, i, 0, 1 if most(0.92) else 0)]
        c = foot if rng.random() < 0.97 else p
        ret += [(PROJECT, i, 32 + k, fbits(v)) for k, v in enumerate(c)]
        u = rng.choice([0.0, 0.3, 0.5])
        stack += [(WEIGHTS, i, 4, 0, 4, fbits(u if edge is False else 0.0)), (WEIGHTS, i, 5, 0, 4, fbits(rng.choice([0.0, 0.2])))]
    ret.append((NEXT, n, 0, 0))
    # what the iterator leaves to free: entries of 0x48 bytes with two blocks, and their array
    if rng.random() < 0.5:
        k = rng.choice([0, 1, 2, 3])
        blocks = make(0x100 * 3)
        for i in range(k):
            put(blocks + 0x48 * i + 0x30, q(rng.choice([0, A + 0x200000 + 0x100000 * i]), 0, rng.choice([0, A + 0x600000 + 0x100000 * i])))
        stack += [(NEXT, 0, 0, 0x700, 8, k), (NEXT, 0, 0, 0x708, 8, blocks if k or most(0.5) else 0)]
    hide = rng.choice([0, 0.15, 0.6])
    for i in range(64):
        ret.append((HIDES, i, 0, 2 if rng.random() < hide else rng.choice([0, 1])))
        ret += [(NEAREST, i, 32 + k, fbits(v + rng.uniform(-1, 1) if i % 7 else v)) for k, v in enumerate(p)]
    # MERGE takes the list with the farthest entry dropped and adds the new one
    stack += [(MERGE, i, 0, 0, 4, 32) for i in range(16)]
    stack += quiet((HEAPFREE, DELETE, PLACE, NEXT, INBOX, WEIGHTS, CACHE, BROAD, BROAD2, HIDES, NEAREST, PROJECT), 48)
    stack += quiet((MERGE,), 48)
    STATES.append(({0: self_, 1: world, 2: ent, 3: at, 4: face, 5: other, 8: out}, b.chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(r)}))
