# Entry states for 0x710009386C (src/ctor/Ctor9386C.cpp): one step of the movement of a body. x0 the mover, x1 the world
# (a time step at +0 or +4, a table of 0x400 bodies at +0x10), x2 the body. The path (+0xF40) gives the step, the shape
# (+0xF30, +0x168) its size. Up to five rounds: a sweep fills a result (a point, the bodies touched, 0x90-byte contacts,
# 12-byte points, two flags), halving the time until the flags say how far it goes; then the step is corrected.
#   tools/synthsnap.py 0x710009386C tools/synth/Ctor9386C.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor9386C.cpp
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
START, SWEEP, ADD8, ADD90, ADD0C, INSERT90, INSERT0C, SOLVE, TOUCH, APPLY, FACING, PUSH, MEET, SIDE, STUCK, MERGE, ROOM8, ROOM90, FITS, ROOM0C = (
    0x71000986B0, 0x71000977B4, 0x7100039430, 0x7100039660, 0x7100039914, 0x7100039D80, 0x7100039FC8, 0x710008A320, 0x7100096780,
    0x7100096A84, 0x71000972B4, 0x71000991E8, 0x71000995C8, 0x71000999D0, 0x7100099CE0, 0x7100099E70, 0x7100099FEC, 0x710009A07C,
    0x7100184AF0, 0x710069FA00)
NEWARR = 0x71000227C0
# stand-ins for the virtual calls
BODYTYPE, SHAPETYPE, BOXAT, BOX, BEGIN, END, PLACE, FREE = (0x71000033F0, 0x7100004BE0, 0x71009982A0, 0x7100AE4028, 0x7100004C48,
                                                           0x7100004C5C, 0x7100D5ABDC, 0x7100005298)
STATES = []
rng = random.Random(0x9386C)


def small():
    return rng.choice([0.0, rng.uniform(-1, 1), rng.uniform(-1, 1), rng.uniform(-0.01, 0.01)])


for case in range(600):
    b = Builder(A + 0x20000000, A + 0x1000000)
    put = b.put
    self_, world, body, pool = [b.alloc() for _ in range(4)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    heaps(b, rng, FREE, pool)

    def thing(*table):
        o, t = make(), make()
        put(o, q(t))
        put(t, q(*table))
        return o

    OWN = 0x1003
    ids = [OWN, OWN, 0x2005, 0x3007, 0x4009, 0xFFFFFFFF]
    put(body, w(OWN))
    put(self_ + 0x18, f(rng.choice([0.0, 1.0, 30.0])))
    step = rng.choice([1 / 60, 1 / 60, 1 / 30, 0.5, 1.0, 0.0, 1e-6])
    put(world, f(step, rng.choice([1 / 60, 1 / 30, 1.0])))
    # the bodies by number
    for i in ids[2:5]:
        o = make(0x1000)
        put(world + 0x10 + 8 * (i & 0x7FF), q(rng.choice([0, o, o, o])))
        put(o, w(rng.choice([i, i, i, i + 0x800]), 0, 0, rng.choice([1, 2, 3, 4])))
        put(o + 0xF10, bytes([rng.choice([0, 1])]))

    # the body
    shape = thing(0, 0, 0, BOX, SHAPETYPE) if rng.random() < 0.6 else 0
    put(body + 0x168, q(thing(0, 0, BOXAT, 0, BODYTYPE)))
    put(body + 0xF30, q(shape))
    if shape:
        put(shape + 0x30, f(rng.choice([0.5, 2.0, 0.01]), 1.0, 1.0, rng.choice([0.5, 2.0]), rng.choice([0.5, 2.0])))
    put(body + 0xF40, q(thing(0, 0, BEGIN, END, PLACE)))
    put(body + 0xF60, q(make()))
    kind = rng.choice([7, 8, 7, 8, 7, 8, 7, 8, 7, 8, 7, 8, 5, 9])
    ret += [(BODYTYPE, 0, 0, kind)]
    kind = rng.choice([5, 5, 7, 7, 8, 8, 0, 3, 9, 20])
    later = rng.choice([kind, kind, kind, 3])
    ret += [(SHAPETYPE, n, 0, later if n % 2 else kind) for n in range(16)]
    put(body + 0xF11, bytes([rng.choice([0, 1])]))
    put(body + 0xF14, w(rng.choice([0, 1, 1])))
    put(body + 0xF00, w(rng.choice([0xFFFFFFFF, 0x2005, 0x3007])))
    put(body + 0xDE0, q(rng.getrandbits(40)))
    put(body + 0xDE8, f(0.0, rng.choice([1.0, 80.0])))
    here, origin = [rng.uniform(-5, 5) for _ in range(3)], [rng.uniform(-5, 5) for _ in range(3)]
    if rng.random() < 0.5:
        origin = list(here)

    put(body + 0xDF0, struct.pack('<3d', *here))
    put(body + 0xEE8, struct.pack('<3d', *origin))
    turn = rng.choice([(1.0, 0.0, 0.0, 0.0), (0.5, 0.5, 0.5, 0.5), (0.6, 0.0, 0.8, 0.0)])
    put(body + 0xE08, f(*turn))
    put(body + 0xE18, struct.pack('<3d', *rng.choice([(0.0, 0.0, 0.0), tuple(here)])))
    put(body + 0xE30, f(*rng.choice([turn, (1.0, 0.0, 0.0, 0.0), (0.0, 1.0, 0.0, 0.0)])))
    turns = [small() for _ in range(6)]
    if rng.random() < 0.4:
        turns[:3] = turns[3:]
    put(body + 0xE40, f(*turns))
    for at in (0xE64, 0xE70):
        v = rng.choice([(0.0, 0.0, 0.0), (0.0, small(), 0.0), (0.0, 0.0, small()), (small(), small(), small())])
        put(body + at, f(*v))
    put(body + 0xE7C, f(*[small() for _ in range(3)]))
    put(body + 0xE94, f(*[small() for _ in range(3)]))
    put(body + 0xEAC, f(*[small() for _ in range(3)]))
    put(body + 0xEE4, f(rng.choice([0.5, 1.0, 0.99])))
    put(0x7101826D70, w(rng.choice([0, 1])))
    put(body + 0xFA0, w(rng.choice([0, 0, 1, 3])) + w(*[rng.getrandbits(20) for _ in range(20)]))
    for at in (0xFD0, 0xFE8, 0xFF0, 0x18F8, 0x1910, 0x1918, 0x1B60):
        put(body + at, w(rng.randrange(5)))
    low, high = -rng.choice([3.0, 10.0]), rng.choice([3.0, 10.0])
    put(body + 0x1D84, f(*[o + low for o in origin], *[o + high for o in origin]))

    delta = [h - o for h, o in zip(here, origin)]

    def near(p=0.6):
        return [d + (0.0 if rng.random() < p else small()) for d in delta]

    for n in range(8):
        if shape:
            wide = rng.choice([0.05, 0.5, 4.0])
            stack += [(BOX, n, 8, 4 * k, 4, fbits(v)) for k, v in enumerate([-wide, -wide / 2, -wide, wide, wide / 2, wide])]
        else:
            stack.append((BOX, n, 8, 0, 4, 0))
        values = [d + rng.choice([0.0, small(), 3.0]) for d in delta] + list(rng.choice([turn, turn, (0.0, 1.0, 0.0, 0.0)]))
        stack += [(PLACE, n, 8, 4 * k, 4, fbits(v)) for k, v in enumerate(values)]
        out = rng.choice([1.0, 1.0, 1.0, 12.0, -20.0])
        k_ = rng.randrange(6)
        box = [o - 1 for o in (0.0, 0.0, 0.0)] + [1.0, 1.0, 1.0]
        if out != 1.0:
            box[k_] = out if k_ >= 3 else -abs(out)
        stack += [(BOXAT, n, 8, 4 * k, 4, fbits(v)) for k, v in enumerate(box)]

    def block(p=0.35):
        return make() if rng.random() < p else 0

    def contact():
        e = b''
        for side in range(2):
            e += w(rng.choice([0, 1, 2, 3])) + struct.pack('<hh', rng.randrange(3), rng.randrange(3))
            e += f(*[small() for _ in range(3)]) + w(rng.randrange(9), rng.randrange(9)) + f(*[small() for _ in range(5)])
            e += w(rng.choice(ids)) + f(*[small() for _ in range(5)])
        return e[:0x90].ljust(0x90, b'\0')

    sizes = rng.choice([(0, 0, 0), (1, 1, 1), (1, 2, 3), (2, 1, 2), (4, 3, 5), (5, 2, 3), (7, 17, 49), (3, 18, 50), (6, 0, 1)])
    for n in range(14):
        n1, n2, n3 = sizes if rng.random() < 0.7 else rng.choice([(0, 0, 0), (1, 1, 1), (2, 2, 2)])
        hit = rng.choice([0, 0, 0, 1, 1]), rng.choice([0, 1, 1, 1])
        if n % 4 == 3 and rng.random() < 0.5:
            hit = 0, 1
        head = near(0.2) + list(turn)
        values = head + [small() for _ in range(6)]
        for k in range(13):
            stack.append((SWEEP, n, 8, 4 * k, 4, fbits(values[k])))
        matrix = [1.0, 0.0, 0.0, delta[0], 0.0, 1.0, 0.0, delta[1], 0.0, 0.0, 1.0, delta[2]]
        for k in (3, 7, 11):
            matrix[k] += rng.choice([0.0, 0.002, small()])
        if rng.random() < 0.03:
            matrix[rng.choice([3, 7, 11])] = float('inf')
        stack += [(SWEEP, n, 8, 0x38 + 4 * k, 4, fbits(v)) for k, v in enumerate(matrix)]
        lists = make(0x100), make(0x1800), make(0x800)
        put(lists[0], q(*[make(0x10) for _ in range(n1)], 0))
        put(lists[1], b''.join(contact() for _ in range(n2)) + b'\0')
        put(lists[2], b''.join(f(small(), small(), small()) for _ in range(max(n3, 3))))
        stack += [(SWEEP, n, 8, 0x68, 4, n1), (SWEEP, n, 8, 0xA0, 8, block()), (SWEEP, n, 8, 0xA8, 8, lists[0]),
                  (SWEEP, n, 8, 0xB0, 4, n2), (SWEEP, n, 8, 0x9C8, 8, block()), (SWEEP, n, 8, 0x9D0, 8, lists[1]),
                  (SWEEP, n, 8, 0x9D8, 4, n3), (SWEEP, n, 8, 0xC30, 8, block()), (SWEEP, n, 8, 0xC38, 8, lists[2]),
                  (SWEEP, n, 8, 0xC40, 4, rng.randrange(99)), (SWEEP, n, 8, 0xC48, 1, hit[0]), (SWEEP, n, 8, 0xC49, 1, hit[1])]
    # what the copies of these lists hold
    for n in range(14):
        n1 = rng.choice([0, 1, 2])
        stack += [(ADD8, n, 0, 0, 4, n1)] + [(ADD8, n, 1, 8 * k, 8, make(0x10)) for k in range(n1)]
        n2 = rng.choice([0, 1, 1, 2])
        stack.append((ADD90, n, 0, 0, 4, n2))
        for k in range(n2):
            e = contact()
            stack += [(ADD90, n, 1, 0x90 * k + o, 8, int.from_bytes(e[o:o + 8], 'little')) for o in range(0, 0x90, 8)]
        stack.append((ADD0C, n, 0, 0, 4, 3))
        stack += [(ADD0C, n, 1, 4 * k, 4, fbits(small())) for k in range(9)]
        ret += [(NEWARR, n, 0, make(0x1800))]
    facing = rng.choice([0.2, 0.5, 0.9])
    ret += [(FACING, n, 0, int(rng.random() < facing)) for n in range(40)]
    ret += [(SIDE, n, 32, fbits(rng.choice([0.0, 1.0, -0.5]))) for n in range(8)]
    ret += [(SOLVE, n, 0, rng.choice([0, 1, 1])) for n in range(8)]
    ret += [(FITS, n, 0, rng.choice([0, 1])) for n in range(4)]
    for n in range(8):
        # the solver's list of bodies, through its first stack argument
        k = rng.choice([0, 0, 1, 2])
        a = make()
        put(a, q(make(0x10), make(0x10)))
        stack += [(SOLVE, n, 100, 0, 4, k), (SOLVE, n, 100, 0x38, 8, block()), (SOLVE, n, 100, 0x40, 8, a),
                  (SOLVE, n, 100, 0x960, 8, block()), (SOLVE, n, 100, 0xBC8, 8, block())]
        still = rng.random() < 0.25
        for t in (PUSH, MEET):
            values = [0.0 if still or rng.random() < 0.3 else small() for _ in range(12)]
            stack += [(t, n, 8, 4 * k, 4, fbits(v)) for k, v in enumerate(values)]
        stack.append((MEET, n, 8, 0x30, 1, rng.choice([0, 1, 1])))
        stack += [(STUCK, n, 8, 0, 4, rng.choice([0, 1, 2])), (STUCK, n, 8, 0x70, 8, block()), (STUCK, n, 8, 0x998, 8, block()),
                  (STUCK, n, 8, 0xC00, 8, block())]
    stack += quiet((START, SWEEP, ADD8, ADD90, ADD0C, INSERT90, INSERT0C, SOLVE, TOUCH, APPLY, FACING, PUSH, MEET, SIDE, STUCK, MERGE, ROOM8,
                    ROOM90, FITS, ROOM0C, NEWARR, BODYTYPE, SHAPETYPE, BOXAT, BOX, BEGIN, END, PLACE, FREE), 40)
    STATES.append(({0: self_, 1: world, 2: body}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
