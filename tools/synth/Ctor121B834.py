# Entry states for Fn_710121B834 (src/ctor/Ctor121B834.cpp): a component x0 (+0x20 its object with the parameters keys
# +0xE8 / +0xF0 -> handles +0xB0 and the matrix +0x38, +0x30 the settings, +0x98 active) moves the motion state of its
# object (Fn_71000F4770) by what two contacts of the entity 0x647EFCCA measured (+0x68 and +0x1B4, 0x14C bytes each),
# through seven curves of the settings {curve, limits +0x20 / +0x24, mode +0x2A: 1 clamp, 2 repeat}. s0: the time step.
#   tools/synthsnap.py 0x710121B834 tools/synth/Ctor121B834.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000F4770=3:0,0x710017316C=1:0,0x7100253634=2:0 tools/equiv.py
#   0x710121B834 --real --no-step-in
import os
import random
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
CONTACT, BODY, MOVE, GROUND, CHANNEL = 0x647EFCCA, 0xD77368BB, 0x97EE0FEA, 0x0A6893AB, 0xAC126D56
STUB = {CONTACT: 0x7100002A38, BODY: 0x7100002A40, MOVE: 0x7100002A48, GROUND: 0x7100002A50, CHANNEL: 0x7100002A58}
STATE, FILL, TEST, CURVE, LINKED = 0x71000F4770, 0x710017316C, 0x7100253634, 0x7100018C20, 0x7100253FE0
OUT, TAIL = 0x710121CC94, 0x710121CE2C
STATES = []
rng = random.Random(0x121B834)


def most(p=0.97):
    return rng.random() < p


for case in range(420):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    put = b.put
    ret, mem = [], []
    self_, obj, cfg, mtx, table, state = [b.alloc() for _ in range(6)]
    made = [0]

    def entity(kind):
        h = 0x1000 * (made[0] + 1) + case
        made[0] += 1
        e, vt = b.alloc(), b.alloc()
        put(e, q(vt))
        put(vt + 0x10, q(STUB[kind]))
        put(e + 0x18, w(h if most(0.98) else h + 0x20000) + bytes([rng.choice([2, 3, 0x0A]) if most(0.98) else 4]))
        put(world + TABLE + h * 16, q(e if most(0.985) else 0, 0))
        return e, h if most(0.985) else 0xFFFFFFFF

    def params(at, pairs):
        """the parameters at +0xB0 / +0xE8 / +0xF0: some of the pairs, with other keys between them"""
        ks, vs = b.alloc(), b.alloc()
        pairs = [p for p in pairs if p[2]]
        for _ in range(rng.choice([0, 1, 2])):
            pairs.append((rng.getrandbits(20), 0xFFFFFFFF, 1))
        rng.shuffle(pairs)
        put(at + 0xB0, q(vs))
        put(at + 0xE8, w(len(pairs), 0) + q(ks))
        put(ks, w(*[p[0] for p in pairs], 0))
        put(vs, w(*[p[1] for p in pairs], 0))

    e1, h1 = entity(CONTACT)
    e2, h2 = entity(BODY)
    e3, h3 = entity(MOVE)
    e3b, h3b = entity(MOVE)
    e4, h4 = entity(GROUND)
    e5, h5 = entity(CHANNEL)
    params(obj, [(CONTACT, h1, most(0.98)), (BODY, h2, most(0.9)), (MOVE, h3, most(0.9)), (GROUND, h4, most(0.85)), (CHANNEL, h5, most(0.7))])
    sub = b.alloc()
    put(e2 + 0x20, q(sub))
    params(sub, [(MOVE, h3b, most(0.9))])
    put(obj + 0x38, q(mtx))
    put(mtx, f(*[rng.uniform(-1, 1) for _ in range(12)]))
    put(self_ + 0x20, q(obj, 0, cfg))
    put(self_ + 0x78, q(b.alloc(), 0, b.alloc()))
    put(self_ + 0x98, w(1 if case % 50 else 0))

    # both contacts: id +0, value +0xE8, distance +0x13C, flag +0x140, time +0x144, valid +0x148
    ids = (rng.getrandbits(31), rng.getrandbits(31))
    for at, i in ((0x68, ids[0]), (0x1B4, ids[1])):
        put(e1 + at, w(i))
        put(e1 + at + 0xE8, f(rng.uniform(-2, 2)))
        put(e1 + at + 0x13C, f(rng.choice([0.05, 0.05, 0.0, -1.0, 3.0])) + bytes([rng.choice([0, 0, 1])]))
        put(e1 + at + 0x144, f(rng.uniform(0, 1)) + bytes([rng.choice([0, 1, 1, 1])]))
    ready = [b.alloc(), b.alloc()]
    for i, r in zip(ids, ready):
        put(table + 0x10 + 8 * (i & 0x7FF), q(r))
        put(r + 0x10, w(1 if most(0.96) else rng.choice([0, 2])))
    if case % 6 == 1:
        put(world + 0x6F02B8, q(0))
        mem += [(FILL, 0, None, world + 0x6F02B8, 8, table)]
    else:
        put(world + 0x6F02B8, q(table))

    fast = rng.choice([0.01, 0.01, 5.0])
    for e in (e3, e3b):
        v = [0.0, 0.0, 0.0] if rng.random() < 0.15 else [rng.uniform(-fast, fast) for _ in range(3)]
        put(e + 0x694, f(*[rng.uniform(-1, 1) for _ in range(3)], *v))
    put(e4 + 0xBC, f(*[rng.choice([0.0, 1.0, rng.uniform(-1, 1)]) for _ in range(3)], 0.0) + bytes([rng.choice([0, 1, 1])]))

    # the settings' curves
    for at in (0x88, 0xB8, 0xE8, 0x118, 0x148, 0x178, 0x1A8):
        lo = rng.uniform(-1, 0.4)
        hi = lo + (rng.uniform(0.3, 1.2) if most(0.9) else rng.choice([0.0, -0.5]))
        put(cfg + at + 0x20, f(lo, hi))
        put(cfg + at + 0x2A, bytes([rng.choice([0, 1, 1, 2, 2, 2])]))
    put(cfg + 0x38, f(rng.uniform(0, 1)))
    put(cfg + 0x78, f(rng.uniform(0, 1)))
    put(cfg + 0x238, f(rng.uniform(0, 1)))
    zero = case % 9 == 4
    for i in range(16):
        ret.append((CURVE, i, 32, fbits(0.0 if zero else rng.choice([rng.uniform(-2.5, 2.5), rng.uniform(-0.5, 0.5)]))))

    put(state + 0x14C, w(1 if most(0.96) else rng.choice([0, 2])))
    put(state + 0x18, q(rng.getrandbits(40)))
    put(state + 0x24, f(rng.choice([0.016, 0.033, 1.0])))
    put(state + 0x40, f(*[rng.uniform(-1, 1) for _ in range(4)]))
    put(state + 0xB4, f(*[rng.uniform(-9, 9) for _ in range(6)]))
    link = b.alloc()
    put(link + 0x2E0, f(rng.uniform(0, 1)))
    for i in range(4):
        ret += [(STATE, i, 0, state if most(0.96) else 0), (TEST, i, 0, rng.choice([0, 0, 1, 0x100])), (LINKED, i, 0, rng.choice([0, link, link]))]
    for i in range(8):
        ret += [(s, i, 0, k if most(0.985) else 1) for k, s in STUB.items()]
    stack = quiet(tuple(STUB.values()) + (STATE, FILL, TEST, CURVE, LINKED, OUT, TAIL), 16)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(rng.choice([0.016, 0.5]))}))
