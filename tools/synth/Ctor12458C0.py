# Entry states for 0x71012458C0 (src/ctor/Ctor12458C0.cpp): the push of a moving thing on its neighbours, per frame (d0).
# x0 {parameter set +0x20 (place +0x38, keys +0xE8 / +0xF0, values +0xB0), settings +0x30 (a 0x68 byte record +0x38),
# three subscriptions +0x40 / +0x50 / +0x60, direction +0x68, handle of the mover +0x74, strengths +0x78 / +0x7C, time +0x80,
# shares +0x8C / +0x90, callbacks +0x98 / +0x118}, x1 the world. The mover (type 0xC9B91BDB) chooses another record by
# +0xD8; the keys name the entities 0xE7D5ED8B, 0x9007569F (state +0xF50), 0x21C57D2B (pushed) and 0x97EE0FEA (direction
# +0x598). A record: curve, its range +0x20, repeat mode +0x2A (1 clamp, 2 wrap), factors from +0x30 on.
#   tools/synthsnap.py 0x71012458C0 tools/synth/Ctor12458C0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000EDDA0=2:0,0x71005C65D4=2:0,0x710074EA38=2:0,0x71008C1F44=2:0
#   tools/equiv.py 0x71012458C0 --real --no-step-in --max-insns 60000 --max-calls 800
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE, TYPE_FNS  # noqa: E402
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
MOVER = 0xC9B91BDB
TYPES = dict(TYPE_FNS)
TYPES[MOVER] = 0x71012475DC
DELETE, CALLED = 0x7100002A38, 0x7100015B50         # (functions with known arguments, both stubs)
CURVE, SPEED, AXES, BUSY, READY, PUSH = (0x7100018C20, 0x71001D5B54, 0x7100CCF9F0, 0x71000EDDA0, 0x7100092F90, 0x7100554F50)
SUB1, SUB2, SUB3 = 0x71008C1F44, 0x710074EA38, 0x71005C65D4
STATES = []
rng = random.Random(0x12458C0)


def most(p=0.9):
    return rng.random() < p


def unit():
    while True:
        v = [rng.uniform(-1, 1) for _ in range(3)]
        n = math.sqrt(sum(x * x for x in v))
        if n > 0.2:
            return [x / n for x in v]


def record():
    """curve, range, factors"""
    r = bytearray(rng.getrandbits(8) for _ in range(0x68))
    lo = rng.uniform(-1, 1)
    hi = lo + rng.choice([0, 0.5, 1, 1.5])
    r[0x20:0x28] = f(lo, hi)
    r[0x2A] = rng.choice([0, 1, 2, 2, 2])
    r[0x30:0x60] = f(*[rng.uniform(0.1, 2) for _ in range(12)])
    r[0x60] = rng.choice([0, 1])
    return bytes(r)


for case in range(400):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, world, pars, conf, place, pool, owner = [b.alloc() for _ in range(7)]
    ret, stack = [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    handles = [0x40]

    def entity(kind, flags=0xDA):
        handles[0] += 1
        h = handles[0] + 0x20000 * rng.randrange(1, 60)
        e, vt = make(0x2800), make()
        put(vt + 0x10, q(TYPES[kind] if most(0.97) else TYPES[0x0FBBDACD]))
        put(e, q(vt))
        put(e + 0x18, w(h if most(0.97) else h + 0x20000) + bytes([flags if most(0.97) else 0xD8]))
        put(world + TABLE + 16 * (h & 0x1FFFF), q(e if most(0.98) else 0, 0))
        return h, e

    def sub():
        o, vt = make(), make()
        put(o, q(vt))
        put(vt, q(0, DELETE, DELETE))
        return o

    put(self_ + 0x20, q(pars))
    put(self_ + 0x30, q(conf))
    put(conf + 0x38, record())
    put(pars + 0x38, q(place))
    face = unit()
    for off, v in zip((8, 0x18, 0x28), face):
        put(place + off, f(v))
    put(world + 0x30, q(owner))
    # the mover
    mode = case % 8                              # 0: none, 1: not active, otherwise there
    h = 0xFFFFFFFF
    if mode:
        h, e = entity(MOVER, 0xDA if mode != 1 or most(0.5) else 0x9A)
        put(e + 0xD4, bytes([0 if mode == 1 and most(0.7) else 1]))
        n = rng.choice([0, 1, 3])
        put(e + 0xD8, w(rng.choice([0, 0, 1, 2, 3, -1])))
        c, recs = make(), make(0x200)
        put(e + 0x30, q(c))
        put(c + 0x18, w(n))
        put(c + 0x20, q(recs if most() else 0))
        put(c + 0x2B, bytes([rng.choice([0, 1, 1]), rng.choice([0, 1, 1])]))
        for i in range(3):
            put(recs + 0x68 * i, record())
    put(self_ + 0x74, w(h))
    still = mode < 2 and rng.random() < 0.4
    weak = rng.random() < 0.2
    put(self_ + 0x68, f(*unit()))
    put(self_ + 0x78, f(*([rng.choice([0, 0, 1e-9, 2]), rng.choice([0, 0, -1e-9])] if still
                          else [0.0 if weak else rng.uniform(0.2, 3), 0.0 if weak and most(0.6) else rng.uniform(0.2, 3)]),
                        rng.uniform(0, 3)))
    put(self_ + 0x8C, f(rng.uniform(0, 1), 1.0 if still and most(0.8) else rng.uniform(0, 1)))
    old = [sub() if rng.random() < 0.5 else 0 for _ in range(3)]
    for off, o in zip((0x40, 0x50, 0x60), old):
        put(self_ + off, q(o))
    for t, o in zip((SUB1, SUB2, SUB3), old):
        stack += [(t, i, 8, 0, 8, rng.choice([sub(), sub(), 0, o])) for i in range(2)]
    # the callbacks: the last one only
    calls = rng.choice([1, 2, 4]) if case % 12 == 5 else 0
    put(self_ + 0x98, w(calls))
    arr, obj, ovt = make(), make(), make()
    put(self_ + 0x118, q(arr))
    put(obj, q(ovt))
    put(obj + 0x20, q(ovt))
    put(ovt, q(*[CALLED] * 8))
    for i in range(calls):
        virt = rng.random() < 0.5
        put(arr + 0x20 * i, q(obj, 8 * rng.randrange(4) if virt else CALLED, rng.choice([0, 0x20]) * 2 + virt, rng.choice([0, 0, 1])))
    # the neighbours
    pairs = []
    for kind, p in ((0xE7D5ED8B, 0.8), (0x9007569F, 0.8), (0x21C57D2B, 0.9), (0x97EE0FEA, 0.85)):
        if rng.random() > p:
            if most(0.4):
                pairs.append((kind, 0xFFFFFFFF))
            continue
        h, e = entity(kind)
        pairs.append((kind, h))
        if kind == 0x9007569F:
            put(e + 0xF50, w(rng.choice([0, 1, 1, 2, 3])))
            put(e + 0x266C, bytes([rng.choice([0, 0, 1])]))
        elif kind == 0x97EE0FEA:
            r = rng.random()
            v = [rng.uniform(-2, 2) for _ in range(3)]
            if r < 0.15:
                v = [0.0, 0.0, 0.0]
            elif r < 0.35:
                v[rng.randrange(3)] = rng.choice([math.inf, math.nan])
            put(e + 0x598, f(*v))
    rng.shuffle(pairs)
    if rng.random() < 0.05:
        pairs = []
    if rng.random() < 0.5:
        pairs.insert(0, (0x12345678, 0xFFFFFFFF))
    vals, keys = make(), make()
    put(pars + 0xB0, q(vals))
    put(pars + 0xE8, w(len(pairs), 0) + q(keys))
    put(keys, w(*[k for k, _ in pairs], 0))
    put(vals, w(*[v for _, v in pairs], 0))

    ret += [(TYPES[k], i, 0, k) for k in (MOVER, 0xE7D5ED8B, 0x9007569F, 0x21C57D2B, 0x97EE0FEA) for i in range(48)]
    for i in range(4):
        ret.append((CURVE, i, 32, fbits(rng.choice([rng.uniform(-4, 4), rng.uniform(-1, 1)]))))
        r = rng.random()
        v = unit() if r > 0.2 else ([0.0, 0.0, 0.0] if r > 0.1 else [1.0, 1.0, 1.0])
        if r < 0.1:
            v[rng.choice([0, 2])] = math.inf
        ret += [(SPEED, i, 32 + k, fbits(3 * x)) for k, x in enumerate(v)]
        ret += [(AXES, i, 32 + k, fbits(0.0 if r < 0.2 else rng.uniform(-1, 1))) for k in range(2)]
        ret += [(BUSY, i, 0, rng.choice([0, 1, 1])), (READY, i, 0, rng.choice([0, 1, 1, 1]))]
    stack += quiet((DELETE, CALLED, CURVE, SPEED, AXES, BUSY, READY, PUSH, SUB1, SUB2, SUB3), 16)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fbits(rng.uniform(0.01, 0.05))}))
