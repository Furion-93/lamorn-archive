# Entry states for 0x71011473A8 (src/ctor/Ctor11473A8.cpp): the start of a jump / throw of entity x1 at a target in world x2.
# x0 {settings +8, two pickers of the place +0x20 / +0x30, start +0x3C, speed +0x48, goal +0x54, gravity +0x60}. The settings:
# +0x70 how the target is found (0..10), +0x80 how the speed is computed (0..4), limits +0x88..+0xD2, flags +0xC4..+0xD2.
# The states follow the function case by case; what the stubs return (lists, handles, matrices) is given for every call.
#   tools/synthsnap.py 0x71011473A8 tools/synth/Ctor11473A8.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100092874=3:0,0x71000C4740=2:0,0x71001276C0=4:0,0x710017316C=1:0,0x71001E4C1C=2:0,0x710020E140=4:2,0x71002708D0=3:0,0x710028D010=2:0,0x71003CC730=8:1,0x71004028C8=8:0,0x71006FFF30=7:1,0x7100700010=5:1,0x7100787E40=2:0,0x7100E007B0=4:0
#   tools/equiv.py 0x71011473A8 --real --no-step-in --max-insns 40000
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE, TYPE_FNS  # noqa: E402
from _heap import callback, f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, HEAPFREE = 0x7100002A38, 0x710007A864
KEY, PICK, CAST, CALM, BOMB = 0xED02DE02, 0x0AB8E103, 0x7D3512D7, 0x749749F1, 0x346ED8EF
TYPES = {KEY: 0x7100FEF1AC, PICK: 0x7100FA19E8, CAST: 0x7100F477F8, CALM: 0x7100E8DD3C, BOMB: 0x7101146CF8, 0: 0x7100FAE600}
# the methods of the entities: functions whose arguments are known, every one a stub
MODEL, WHO, FACE, KINDS, TOLD, OTHER, FOES = (0x7100004C48, 0x7100004C5C, 0x7100005000, 0x71000160E0, 0x7100003E00, 0x7100016118,
                                             0x7100016368)
BODY, BUSY, PLACE18, PLACE20, CALLED = 0x710001637C, 0x71000033F0, 0x7100015B50, 0x7100041C5C, 0x710000297C
RESOLVE, LINKED, NEAR, AIM, BOX = 0x7100062890, 0x7100083558, 0x71001276C0, 0x710020E140, 0x7100E007B0
GROW, HITS, CASTER, LOWEST, INDEX, LINK = 0x71001E4C1C, 0x71004028C8, 0x71004042D0, 0x71002708D0, 0x71003F7290, 0x7100295E90
FACING, MAKEPOOL, LOOK, SETMAT, ARC1, ARC2, ARC3 = (0x710028D010, 0x710017316C, 0x710012CDEC, 0x7100092874, 0x71003CC730,
                                                   0x7100EC7FB0, 0x7100700010)
STEP, BEND, POS, AI, MSG = 0x71006FFF30, 0x71006007B0, 0x7101149640, 0x7100787E40, 0x71000C4740
STATES = []
rng = random.Random(0x11473A8)


def most(p=0.9):
    return rng.random() < p


def vec(s=5.0):
    return [rng.uniform(-s, s) for _ in range(3)]


def matrix():
    return f(*[rng.uniform(-1, 1) for _ in range(9)], *vec())


for case in range(900):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, owner, world, conf, body, pool, ovt, dice = [b.alloc() for _ in range(8)]
    heaps(b, rng, HEAPFREE, A, 0x1000)
    ret, stack, mem = [], [], []
    used, calls = [pool], {}
    player = world + 0x6F0268

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    def call(t):
        calls[t] = calls.get(t, -1) + 1
        return calls[t]

    handles = [0x40]

    def thing():
        """what has a place and parameters: handle +0x18, transform +0x38, keys +0xC8 / +0xD0, values +0xB0"""
        o, t = make(0x200), make()
        put(o + 0x18, w(rng.getrandbits(22)))
        put(o + 0x38, q(t))
        put(t, matrix() + f(*vec()) + f(*vec()))
        return o

    def entity(kind, params, flags=0xDA):
        handles[0] += 1
        h = handles[0] + 0x20000 * rng.randrange(1, 60)
        e, vt = make(), make(0x200)
        put(e, q(vt))
        put(vt + 0x10, q(TYPES[kind]))
        put(e + 0x18, w(h if most(0.96) else h + 0x20000) + bytes([flags if most(0.96) else 0xD8]))
        put(e + 0x20, q(params))
        put(world + TABLE + 16 * (h & 0x1FFFF), q(e if most(0.97) else 0, 0))
        return h if most(0.97) else 0xFFFFFFFF, e

    def keys(o, key, value):
        ks, vs = make(), make()
        n = rng.choice([1, 2, 4]) if most(0.95) else 0
        at = rng.randrange(n) if n and most(0.94) else None
        put(o + 0xC8, w(n, 0) + q(ks))
        put(o + 0xE8, w(n, 0) + q(ks))
        put(o + 0xB0, q(vs))
        put(ks, w(*[key if i == at else 0x1000 + i for i in range(n)], 0))
        put(vs, w(*[value if i == at else rng.choice([0xFFFFFFFF, 0x123]) for i in range(n)], 0))

    def array(t, n, reg, items):
        block = make() if items or most(0.3) else 0
        if block:
            put(block, w(*items, 0))
        stack.extend([(t, n, reg, 0, 4, len(items)), (t, n, reg, 8, 8, block)])

    mode = case % 11 if case % 12 else rng.choice([10, 1, 2])
    how = rng.choice([0, 1, 2, 3, 4, 4, 4, 5])
    if mode > 10:
        mode = 11
    ahead = rng.random() < 0.5
    put(self_ + 8, q(conf))
    put(owner, q(ovt))
    put(owner + 0x10, q(make()))
    put(owner + 0x20, q(body))
    kind = CALM if rng.random() < 0.3 else 0
    put(ovt + 0x10, q(TYPES[kind]))
    for off, t in ((0x70, MODEL), (0xB8, WHO), (0xC8, FACE), (0x100, KINDS), (0x108, TOLD), (0x110, OTHER), (0x118, FOES)):
        put(ovt + off, q(t))
    start = vec()
    m = make()
    put(body + 0x38, q(m))
    put(m, matrix())
    for off, v in zip((0x3C, 0x40, 0x44), start):
        put(m + off, f(v))
    put(m + 0xC, f(start[0]))
    put(m + 0x1C, f(start[1]))
    put(m + 0x2C, f(start[2]))
    put(body + 0x90, q(dice))
    put(dice, w(rng.getrandbits(31)))

    # the settings
    flag = lambda p: bytes([int(rng.random() < p)])                # noqa: E731
    put(conf + 0x48, f(*[rng.uniform(-60, 60) for _ in range(6)], *vec(1)))
    put(conf + 0x6C, w(rng.getrandbits(8)) + w(mode) + w(rng.getrandbits(4)) + f(rng.uniform(0, 4), rng.uniform(0, 4)))
    flat = rng.random() < 0.12
    g = 0.0 if flat else -rng.uniform(5, 40)
    put(conf + 0x80, w(how) + f(g, rng.uniform(0.1, 4), rng.uniform(0.3, 2), rng.uniform(2, 20), rng.uniform(2, 20),
                                 rng.uniform(0.1, 2), rng.uniform(0.5, 2), rng.uniform(3, 8), rng.uniform(-3, 0),
                                 rng.uniform(3, 8), rng.uniform(1, 6), rng.uniform(0, 1), rng.uniform(0.2, 2),
                                 rng.choice([rng.uniform(10, 170), rng.uniform(10, 90), -30, 200]), rng.uniform(0, 1), rng.uniform(0, 1)))
    put(conf + 0xC4, flag(0.07) + flag(0.6) + flag(0.75) + flag(0.5) + flag(0.4) + flag(0.4) + bytes(2) + flag(0.4) + flag(0.45)
        + flag(0.35) + flag(0.6) + flag(0.7) + bytes(1) + flag(0.5))
    # the player and the models
    put(world + 0x6F0180, bytes(8))
    hero = thing()
    _, pl = entity(0, hero if most(0.95) else 0)
    put(player, q(pl))
    models = make(0x4100)
    slot = rng.randrange(0x7FF)
    mh = slot + 0x800 * rng.randrange(1, 60)
    model = make(0x200)
    nopool = rng.random() < 0.2
    put(player + 0x50, q(0 if nopool else models))
    for n in range(8):
        mem.append((MAKEPOOL, n, None, player + 0x50, 8, models if n or most(0.8) else 0))
    put(models + 0x10 + 8 * slot, q(model if most(0.95) else 0))
    put(model, w(mh if most(0.95) else mh + 0x800))

    def modelof(target):
        ret.append((MODEL, call(MODEL), 0, target))

    # the target
    aim = thing()
    if mode == 0:
        n = rng.choice([0, 1, 2, 3, 3])
        far = rng.random() < 0.5
        ret += [(KINDS, 0, 0, rng.getrandbits(8)), (KINDS, 1, 0, rng.getrandbits(8))]
        items = [rng.getrandbits(20) for _ in range(n)]
        array(LINKED, call(LINKED), 4, items if most(0.6) else [])
        array(NEAR, call(NEAR), 3, items)
        _h, e = entity(KEY if most(0.9) else 0, aim)
        put(e + 0x48, w(rng.getrandbits(20)))
        keys(aim, KEY, _h)
        ret.append((RESOLVE, call(RESOLVE), 0, aim if most(0.93) else 0))
        if most(0.8):
            ret.append((RESOLVE, call(RESOLVE), 0, rng.choice([0, thing()])))
    elif mode == 3:
        ret.append((KINDS, 0, 0, rng.getrandbits(8)))
        array(LINKED, call(LINKED), 4, [rng.getrandbits(20) for _ in range(rng.choice([0, 1, 2, 2, 3]))])
        ret += [(RESOLVE, call(RESOLVE), 0, thing()) for _ in range(2)]
    elif mode in (4, 5, 8, 10):
        h, _e = entity(0, aim if most(0.95) else 0)
        ret += [(LOWEST, 0, 0, h), (OTHER, 0, 0, h), (INDEX, 0, 0, h)]
        if mode == 8:
            ret.append((RESOLVE, call(RESOLVE), 0, aim if most(0.93) else 0))
    elif mode == 6:
        ret.append((RESOLVE, call(RESOLVE), 0, aim if most(0.93) else 0))
    elif mode == 7:
        h2, _e = entity(0, aim)
        h, e = entity(PICK, aim)
        put(e + 0x94, w(h2))
        keys(hero, PICK, h)
    elif mode == 9:
        _h, e = entity(CAST if most(0.93) else 0, aim)
        ret.append((CASTER, 0, 0, e if most(0.95) else 0))
        hits = make()
        count = rng.choice([0, 1, 2, 3, 3])
        rows = [entity(0, aim)[0] for _ in range(count)]
        for i, h in enumerate(rows):
            put(hits + 0x2C * i, w(0, 0, 0, h, 0, 0, 0) + f(rng.uniform(0, 5)) + w(0, 0, 0))
        stack += [(HITS, 0, 4, 0, 4, count), (HITS, 0, 4, 0x5A0, 8, hits)]
        stack += [(HITS, 0, r, 0x598, 8, rng.choice([0, make()])) for r in (4, 5, 6)]
        stack += [(HITS, n, r, 0, 0, 0) for n in range(1, 3) for r in range(9)] + [(HITS, 0, r, 0, 0, 0) for r in (0, 1, 2, 3, 7, 8)]

    # how the goal is chosen
    way = rng.choice([0, 0, 1, 1, 2, 2, 2])
    for off, t, on in ((0x20, PLACE20, way == 1 or way == 0 and most(0.5)), (0x30, PLACE18, way == 0)):
        o, vt = make(), make()
        put(self_ + off, q(o if on else 0))
        put(o, q(vt))
        put(vt, q(0, 0, 0, t, t))
    goal = [s + rng.uniform(-4, 4) for s in start] if most(0.92) else list(start)
    if rng.random() < 0.15:
        goal[1] = start[1] + rng.choice([0.0, 1e-8, 0.05])
    for n in range(3):
        stack += [(AIM, n, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(goal)]
        stack += [(AIM, n, 8, 0xC + 4 * i, 4, fbits(rng.uniform(-3, 3))) for i in range(6)]
        stack += [(AIM, n, 8, 0x24, 1, int(most(0.85)))]
    stack += [(PLACE18, 0, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(goal)] + [(PLACE18, 0, 8, 0xC, 1, int(most(0.85)))]
    stack += [(PLACE20, 0, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(goal + vec() + vec())]
    stack += [(PLACE20, 0, 8, 0x24, 1, int(most(0.85)))]
    stack += quiet((PLACE18, PLACE20), 2)[0:0]
    # (the owner's handle resolved for the second picker)
    if way == 1:
        ret.append((RESOLVE, call(RESOLVE), 0, thing() if most(0.93) else 0))
    fm = [rng.uniform(-1, 1) for _ in range(12)]
    stack += [(FACING, 0, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(fm)] + [(FACING, 0, 8, 0x30, 1, int(most(0.85)))]
    other, ent2 = thing(), make()
    put(ent2 + 0x20, q(other))
    put(ent2 + 0x30, q(b.alloc()))
    link2 = make()
    put(ent2 + 0x30, q(link2))
    put(link2 + 0x3C, f(*vec()))
    ret.append((LINK, 0, 0, ent2 if most(0.85) else 0))
    ret += [(POS, 0, 32 + i, fbits(v)) for i, v in enumerate(vec())]
    # the block that is free at once, and the one of the message
    anchor, avt = make(), make()
    put(anchor, q(avt) + w(rng.choice([0, 1, 2, 3])))
    put(avt, q(0, FREE))
    put(0x7101822E08, q(anchor))
    face = make()
    put(face, f(*vec(1)))
    put(face + 8, f(rng.uniform(-1, 1)))
    ret.append((FACE, 0, 0, face))
    # the box on the way
    reach = rng.choice([0, 0, 1, 2, 3, 4, 5, 6])
    for n in range(6):
        ret.append((BOX, n, 0, int(n < reach)))
        held = [rng.choice([0, 0, make()]) for _ in range(3)]
        stack += [(BOX, n, 3, off, 8, x) for off, x in zip((0x38, 0x960, 0xBC8), held)]
        stack += [(BOX, n, r, 0, 0, 0) for r in (0, 1, 2, 4, 5, 6, 7, 8)]
    # the body turned to the goal
    mat = [rng.uniform(-1, 1) for _ in range(12)]
    stack += [(LOOK, 0, 8, 4 * i, 4, fbits(v)) for i, v in enumerate(mat)]
    if rng.random() < 0.7:
        same = rng.choice([12, 12, rng.randrange(12)])
        put(m, f(*[v if i != same else v + 1 for i, v in enumerate(mat)]))
    turned = make(0x200)
    put(turned + 0x140, w(mh if most(0.93) else 0xFFFFFFFF))
    node = 0
    for _ in range(rng.choice([0, 1, 2])):
        o = make()
        put(o + 0x10, q(node))
        put(o + 0x18, callback(b, rng, CALLED))
        node = o
    put(body + 0x178, q(node))
    for n in range(8):
        ret.append((MODEL, n, 0, turned))
    # the arc
    for t, speed, at in ((ARC1, 6, 7), (ARC2, 5, 6), (ARC3, 3, 4)):
        ret.append((t, 0, 0, int(most(0.75))))
        if t != ARC3 or most(0.5):
            stack += [(t, 0, speed, 4 * i, 4, fbits(v)) for i, v in enumerate(vec(8))]
            stack += [(t, 0, at, 4 * i, 4, fbits(v)) for i, v in enumerate(vec())]
        else:
            stack += quiet((t,), 1)
        stack += [(t, 0, r, 0, 0, 0) for r in range(9) if r not in (speed, at)]
    # whom method 0xB8 names
    h, _e = entity(0, thing() if most(0.95) else 0)
    ret += [(WHO, n, 0, h) for n in range(4)]
    r = rng.random()
    v = vec(1) if r > 0.15 else [0.0, 0.0, 0.0]
    if r > 0.88:
        v[rng.randrange(3)] = rng.choice([math.inf, math.nan])
    ret += [(BEND, 0, 32 + i, fbits(x)) for i, x in enumerate(v)]
    # the fan of throwers
    if how == 4:
        foes = []
        for _ in range(rng.choice([0, 1, 2, 4])):
            h, _e = entity(0, thing() if most(0.95) else 0)
            foes.append(h)
        n = calls.get(NEAR, -1) + 1
        for k in range(n, n + 2):
            array(NEAR, k, 3, foes)
        for i in range(len(foes)):
            o, vt, cell, gun, gvt = [make(0x200) for _ in range(5)]
            put(o, q(vt))
            put(vt + 0x70, q(MODEL))
            put(vt + 0x80, q(BODY))
            put(vt + 0x120, q(BUSY))
            ret += [(AI, i, 0, o if most(0.93) else 0), (BUSY, i, 32, fbits(rng.choice([0.0, 0.0, -1.0, 0.0, 1.0]))), (BODY, i, 0, cell)]
            put(cell, q(gun if rng.random() < 0.5 else 0))
            put(gun, q(gvt))
            put(gvt + 0x10, q(TYPES[rng.choice([BOMB, BOMB, 0])]))
    ret.append((FOES, 0, 0, rng.getrandbits(8)))
    for off in (0x84, 0xE4):
        put(model + off, f(*([0.0] * 3 if rng.random() < 0.3 else vec())))
    put(model + 0x24, f(rng.uniform(0.5, 2)))

    ret += [(fn, i, 0, t or 0x0FBBDACD) for t, fn in TYPES.items() for i in range(12)]
    stack += [(LINKED, n, r, 0, 0, 0) for n in range(3) for r in (0, 1, 2, 3, 5, 6, 7, 8)]
    stack += [(NEAR, n, r, 0, 0, 0) for n in range(4) for r in (0, 1, 2, 4, 5, 6, 7, 8)]
    stack += [(t, n, r, 0, 0, 0) for t in (AIM, PLACE18, PLACE20, FACING, LOOK) for n in range(3) for r in range(8)]
    stack += quiet((FREE, HEAPFREE, MODEL, WHO, FACE, KINDS, TOLD, OTHER, FOES, BODY, BUSY, CALLED, RESOLVE, GROW, CASTER, LOWEST, INDEX,
                    LINK, MAKEPOOL, SETMAT, STEP, BEND, POS, AI, MSG), 10)
    STATES.append(({0: self_, 1: owner, 2: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
