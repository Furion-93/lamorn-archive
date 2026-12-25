# Entry states for 0x7101266C0C (src/ctor/Ctor1266C0C.cpp): the choice of what the slots of a companion show. x0 {random
# numbers +0x20, settings +0x30, targets +0xA8 (count) / +0xB0 (0x28 bytes: object, entity), slots +0xC8 (count) / +0xCC
# (0x68 bytes: state, time, target, ..), marks +0x218 / +0x220, aim sources +0x278 / +0x280}, x1 the world.
#   tools/synthsnap.py 0x7101266C0C tools/synth/Ctor1266C0C.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100195890=5:0,0x710020F42C=4:0,0x71006C0238=2:0,0x710074C634=2:0,0x71007E9150=4:0,0x71008D3624=3:1,0x71008D3D74=2:0,0x71009B1A34=2:0,0x7100CDB594=3:0,0x710126A694=2:0
#   tools/equiv.py 0x7101266C0C --real --no-step-in --max-insns 60000 --max-calls 800
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE, TYPE_FNS  # noqa: E402
from _heap import callback, f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
DELETE, HEAPFREE = 0x7100002A38, 0x710007A864
PAD, VIEW, OTHER, GHOST, ACTOR, GROUP = 0x0A6893AB, 0x97EE0FEA, 0xCDF88CA0, 0x83CC17AA, 0x012B1B26, 0xFCB660F3
TYPES = (PAD, VIEW, OTHER, GHOST, ACTOR, GROUP)
NEWARR, PICKIDX, GUIDFIND, COLLECT, TOSET, INSERT, DROPSET, SCALED, PLACEOF, PLACEAT, READY, SCANNED, RESFIND = (
    0x71000227C0, 0x71008D3624, 0x710010D750, 0x7100195890, 0x710020F42C, 0x71006C02C8, 0x71006C0238, 0x710126A6FC,
    0x710126A768, 0x710126AA08, 0x710126A694, 0x71006F987C, 0x71001500A0)
OTHERS = (0x710073CF70, 0x71009B1A34, 0x7100B49CE8, 0x710126A1D0, 0x71007E9150, 0x71000C3DB0, 0x71008D3D74, 0x710074C634,
          0x7100CDB594)
# the methods of the aim sources, of a target's condition, of a group and of a watched body: every one a stub
AIM, COND, MEMBER, CALL = 0x7100015B50, 0x7100041C5C, 0x71000033F0, 0x710000297C
STATES = []
rng = random.Random(0x1266C0D)


def most(p=0.9):
    return rng.random() < p


def some(n, a=-3, c=3):
    return f(*[rng.uniform(a, c) for _ in range(n)])


def norm(v):
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


for case in range(1000):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, world, conf, pool, targets = [b.alloc() for _ in range(5)]
    heaps(b, rng, HEAPFREE, A, 0x1000)
    ret, stack = [], []
    used = [pool]
    W = world + 0x6F0260

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    cvt = make()
    put(cvt, q(0, DELETE, DELETE))

    def counted(n=None):
        o = make()
        put(o, q(cvt) + w(rng.choice([2, 3, 9, 9, 9]) if n is None else n))
        return o

    handles = [0x40]
    evt = {}
    for t in TYPES:
        evt[t] = make()
        put(evt[t], q(0, 0, TYPE_FNS[t], TYPE_FNS[t]))
        put(evt[t] + 0x70, q(MEMBER))

    def entity(kind, flags=0xDA):
        handles[0] += 1
        h = handles[0] + 0x20000 * rng.randrange(1, 60)
        e = make(0x600)
        put(e, q(evt[kind]))
        put(e + 0x18, w(h if most(0.97) else h + 0x20000) + bytes([flags if most(0.97) else 0xD8]))
        put(world + TABLE + 16 * (h & 0x1FFFF), q(e if most(0.97) else 0, 0))
        return h, e

    def place():
        yaw = rng.uniform(-3, 3)
        cy, sy = math.cos(yaw), math.sin(yaw)
        return f(cy, 0, sy, rng.uniform(-5, 5), 0, 1, 0, rng.uniform(-5, 5), -sy, 0, cy, rng.uniform(-5, 5))

    put(0x7101822E08, q(counted(5)))
    # the player: its parameters name the pad and the view
    hero, par, keys, vals = make(0x800), make(), make(), make()
    put(W + 8, q(hero))
    put(hero + 0x20, q(par if most(0.96) else 0))
    hp, ep = entity(PAD if most(0.95) else OTHER)
    hv, ev = entity(VIEW if most(0.95) else OTHER)
    put(ep + 0x5BA, bytes([rng.choice([0, 0, 1])]))
    put(ev + 0x598, f(*[rng.choice([0.0, rng.uniform(0, 1)]) for _ in range(3)]))
    order = rng.choice([[(PAD, hp), (VIEW, hv)], [(VIEW, hv), (PAD, hp)], [(5, hp), (PAD, hp), (VIEW, hv)], [(VIEW, hv)], [(PAD, hp)]])
    put(par + 0xB0, q(vals))
    put(par + 0xE8, w(len(order) if most(0.95) else 0, 0) + q(keys))
    put(keys, w(*[k for k, _h in order], 0))
    put(vals, w(*[h if most(0.97) else 0xFFFFFFFF for _k, h in order]))
    put(hero + 0x7B0, q(make()))
    # the camera
    cam, cams, alt, cmat = make(), make(0x200), make(), make()
    hc, ec = entity(OTHER)
    put(world + TABLE + 16 * (hc & 0x1FFFF), q(ec))
    put(ec + 0x38, q(cmat))
    put(cmat, place())
    if rng.random() < 0.06:
        put(cmat + 0x18, f(1.0))
    elif rng.random() < 0.06:
        put(cmat + rng.choice([8, 0x28]), f(rng.choice([math.inf, math.nan, 0.0])))
    raw = b.chunks
    put(W + 0x38, q(cam))
    put(cam + 8, q(cams))
    put(cams + 8, w(hc))
    put(cams + 0x188, q(*((alt, 0) if rng.random() < 0.3 else (0, alt if rng.random() < 0.5 else 0))))
    put(alt + 0x18, w(hc))
    # the state of the game: its flag, its lists of what is loaded {-, next, object, count}
    game, flag = make(0x1000), make(0x4000)
    put(W, q(game))
    put(game, q(flag if most(0.96) else 0, counted(rng.choice([1, 0, 5]))))
    put(flag + 0x3ED3, bytes([int(most(0.93))]))
    owner = make()
    put(W + 0xA0, q(owner if rng.random() < 0.5 else 0))
    put(owner + 0x70, w(0xFFFFFFFF if most(0.9) else 5))
    guids = [(rng.getrandbits(60), rng.getrandbits(60)) for _ in range(3)]
    end = make()
    put(game + 0x38, q(end))
    nxt = end
    for i, g in enumerate(guids):
        if most(0.8):
            node, o = make(), make(0x5000)
            put(o + 0xC, w(0x700 + i if most(0.93) else 0xFFFFFFFF) + q(g[0], g[1] if most() else 1))
            put(o + 0x4030, q(make(), counted(rng.choice([1, 0, 5]))))
            put(node + 8, q(nxt, o, counted(rng.choice([1, 0, 5]))))
            nxt = node
    put(game + 0x30, q(nxt))

    # the settings, the random numbers
    put(conf + 0x58, some(16, 0.0, 2.0))
    put(conf + 0x74, f(*[rng.uniform(0, 2) for _ in range(3)], rng.choice([0.0, 0.5, -1.0]), rng.uniform(0, 3)))
    put(conf + 0x90, f(rng.choice([0.0, 0.0, 0.3, 1.0])))
    put(conf + 0x9C, f(rng.uniform(0.2, 1)))
    put(conf + 0xA5, bytes([rng.getrandbits(1)]))
    aims = make()
    put(conf + 0x20, q(aims))
    for i in range(4):
        put(aims + 0x30 * i, w(rng.choice([1, 2, 3])) + some(11))
    rnd, seed = make(), make()
    put(self_ + 0x20, q(rnd))
    put(rnd + 0x90, q(seed))
    put(seed, w(rng.getrandbits(32)))
    put(self_ + 0x30, q(conf))
    put(self_ + 0x19C, bytes([rng.getrandbits(1)]))
    put(self_ + 0x1A0, w(rng.choice([0, 1, 2])))
    put(self_ + 0x1D8, bytes([rng.getrandbits(1)]))
    put(self_ + 0x1DC, f(*[rng.choice([0.5, 4.0, 20.0])] * 3) + some(3))
    put(self_ + 0x22C, w(0) + some(2, 0.1, 1) + bytes([rng.getrandbits(1)]))
    put(self_ + 0x238, some(2, 0.1, 1) + bytes([rng.choice([0, 0, 1]), rng.getrandbits(1)]))
    put(self_ + 0x244, f(rng.choice([0.0, 0.5]), rng.choice([0.2, 1.0])) + bytes([int(rng.random() < 0.04)]))
    put(self_ + 0x250, f(rng.choice([0.0, 0.3, 5.0])))
    put(self_ + 0x264, w(rng.choice([1, 2, 3])) + some(4))
    n, src, avt = rng.choice([0, 1, 2, 3]), make(), make()
    put(self_ + 0x278, w(n, 0) + q(src))
    put(avt + 0x20, q(AIM))
    for i in range(3):
        o = make()
        put(o, q(avt))
        put(src + 16 * i, q(0, o if most() else 0))
    marks = make()
    put(self_ + 0x218, w(rng.choice([0, 1, 3, 3]), 0) + q(marks))
    for i in range(3):
        put(marks + 0x14 * i, bytes([rng.choice([0, 0, 1])]))

    # the targets
    nt = rng.choice([0, 1, 3, 5, 5])
    put(self_ + 0xA8, w(nt, 0) + q(targets if most(0.98) else 0))
    level = rng.choice([0, 0, 2])
    ents = []
    for i in range(5):
        o, keyl = make(), make()
        h, e = entity(GHOST if most(0.95) else OTHER, 0xDA if most(0.95) else 0x02)
        ents.append(h)
        put(targets + 0x28 * i, q(o) + w(h if most(0.96) else 0xFFFFFFFF))
        cond, inner, ivt = make(), make(), make()
        put(o + 0x28, q(cond if rng.random() < 0.4 else 0))
        put(cond + 0x18, q(inner))
        put(inner, q(ivt))
        put(ivt + 0x20, q(COND))
        put(o + 0x48, w(rng.choice([0, 0, 1, 2]), 0) + q(keyl) + w(1 if most() else 2, rng.choice([0, 0, 0, 1]), level if most(0.8) else rng.choice([0, 1, 3])))
        put(keyl, w(rng.choice([1, 5, 9])) + w(0, 0, 0, 0) + w(rng.choice([1, 5, 7])))
        put(o + 0x58, w(rng.choice([0, 0, 0, 0, 0, 2, 1])))
        put(o + 0x6C, w(rng.getrandbits(8)) + w(0) + bytes([int(most(0.85)), int(most(0.85)), int(rng.random() < 0.15), 0, rng.getrandbits(1)]))
        info, g = make(), rng.choice(guids)
        put(e + 0x30, q(info))
        put(info + 8, q(g[0], g[1] if most(0.9) else 7))
        put(e + 0x38, w(rng.choice([0, 3]), rng.choice([0, 1, 2, 5])))
        body, m = make(0x200), make()
        put(e + 0x20, q(body))
        put(body + 0x38, q(m))
        put(m, place())
        prev = 0
        for _ in range(rng.choice([0, 1, 2])):
            lnk, cb = make(), callback(b, rng, CALL)
            obj, fn, adj = struct.unpack('<3Q', cb)
            put(lnk + 0x10, q(prev, obj, fn, adj))
            prev = lnk
        put(body + 0x178, q(prev))
    # what the lists of entities name: groups (and others)
    groups = [entity(GROUP if most(0.85) else OTHER) for _ in range(3)]
    ha, _e = entity(ACTOR if most() else OTHER)
    spots = [entity(OTHER) for _ in range(2)]
    for _h, e in spots:
        body, m = make(0x200), make()
        put(e + 0x20, q(body))
        put(body + 0x38, q(m))
        put(m, place())

    # the slots
    ns = rng.choice([0, 1, 2, 3, 4, 4])
    put(self_ + 0xC8, w(ns))
    for i in range(4):
        s = self_ + 0xCC + 0x68 * i
        st = rng.choice([0, 0, 0, 1, 1, 2, 2, 2, 2, 3, 3, 4, 6, 7, 7])
        k = rng.randrange(5)
        mat = place()
        if st in (2, 3) and rng.random() < 0.6 and k < nt:
            mat = rng.choice([mat, mat])
        put(s, w(st) + f(rng.choice([0.0, 0.3, 2.0])) + w(k if most(0.92) else 0xFFFFFFFF) + f(rng.choice([0.0, 0.0, 0.2, 1.5]), rng.uniform(0, 1))
            + mat + w(rng.choice([0xFFFFFFFF, hp, hv])) + bytes([rng.getrandbits(1), int(rng.random() < 0.08), 0, 0]) + w(0)
            + f(rng.choice([0.0, 0.5, 1 / 60])) + bytes([int(rng.random() < 0.3), 0, 0, 0]) + w(rng.choice([ha, ha, 0xFFFFFFFF]))
            + w(0) + bytes([rng.getrandbits(1) for _ in range(4)]) + f(rng.choice([0.0, 0.5, 2.0])))

    # the answers of the functions called
    for n in range(24):
        ret += [(NEWARR, n, 0, make()), (AIM, n, 0, int(rng.random() < 0.4)), (COND, n, 0, int(most(0.85))),
                (MEMBER, n, 0, make()), (SCALED, n, 0, rng.choice([0, 1, 10, 100])), (READY, n, 0, rng.getrandbits(1)),
                (SCANNED, n, 0, rng.getrandbits(1)), (PLACEOF, n, 0, rng.choice([spots[0][0], spots[1][0], spots[0][0], 0xFFFFFFFF]))]
        stack.append((PICKIDX, n, 8, 0, 4, rng.choice([0xFFFFFFFF, 0, 1, 2, 3, 6])))
        stack.append((PICKIDX, n, 8, 8, 4, rng.choice([ha, hp])))
        for i, v in enumerate(struct.unpack('<12I', place())):
            stack += [(PICKIDX, n, 8, 0xC + 4 * i, 4, v), (PLACEAT, n, 8, 4 * i, 4, v)]
        stack.append((PLACEAT, n, 8, 0x30, 1, int(most(0.85))))
        stack += [(GUIDFIND, n, 8, 0, 8, make() if most(0.75) else 0), (GUIDFIND, n, 8, 8, 8, counted(rng.choice([1, 2, 5])))]
        found, what = make(), make()
        put(found + 0x78, q(what if most() else 0))
        put(what, bytes([int(most(0.85))]))
        stack += [(RESFIND, n, 8, 0, 8, found if most() else 0), (RESFIND, n, 8, 8, 8, counted(rng.choice([1, 2, 5])))]
        # a list of entities {count, on the heap?, count of the places inside, places +0xC, .., heap +0x218, data +0x220}
        k = rng.choice([0, 1, 3])
        inside = rng.random() < 0.6
        heap = make()
        hs = [rng.choice([hp, hv, groups[0][0]]) for _ in range(3)]
        put(heap, w(*hs))
        stack += [(COLLECT, n, 4, 0, 4, k), (COLLECT, n, 4, 4, 1, int(not inside)), (COLLECT, n, 4, 8, 4, k if inside else 0)]
        stack += [(COLLECT, n, 4, 0xC + 4 * i, 4, h) for i, h in enumerate(hs)] if inside else \
            [(COLLECT, n, 4, 0x210, 8, 0x300000003), (COLLECT, n, 4, 0x218, 8, heap), (COLLECT, n, 4, 0x220, 8, heap)]
        k = rng.choice([0, 1, 2, 3])
        stack.append((TOSET, n, 0, 0, 4, k))
        stack += [(TOSET, n, 0, 0xC + 4 * i, 4, groups[i][0] if most(0.95) else 0xFFFFFFFF) for i in range(3)]
        stack.append((TOSET, n, 0, 0x218, 8, rng.choice([0, make()])))
        # the set behind the inserted members: a small tree {left, right, .., key +0x1C}
        tree = [make() for _ in range(3)]
        put(tree[0], q(tree[1], tree[2]) + w(0, 0, 0, 5))
        put(tree[1], q(0, 0) + w(0, 0, 0, 1))
        put(tree[2], q(0, 0) + w(0, 0, 0, 9))
        stack.append((INSERT, n, 0, 0x18, 8, rng.choice([tree[0], tree[0], tree[1]])))
    ret += [(TYPE_FNS[t], n, 0, t) for t in TYPES for n in range(48)]
    for t, regs in ((PICKIDX, range(8)), (PLACEAT, range(8)), (GUIDFIND, range(8)), (RESFIND, range(8)),
                    (COLLECT, (0, 1, 2, 3, 5, 6, 7, 8)), (TOSET, range(1, 9)), (INSERT, range(1, 9))):
        stack += [(t, n, r, 0, 0, 0) for n in range(24) for r in regs]
    stack += quiet(OTHERS + (NEWARR, DROPSET, SCALED, PLACEOF, READY, SCANNED, AIM, COND, MEMBER, CALL, DELETE, HEAPFREE), 24)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}, {0: fbits(rng.choice([1 / 60, 1 / 30]))}))
