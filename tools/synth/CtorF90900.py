# Entry states for Fn_7100F90900 (src/ctor/CtorF90900.cpp): the aim of a grapple style component x0 in the world x1.
# Three handles (+0xCC the owner, +0xD0 the target, +0xD4 a third one) lead to entities of fixed types; the target's
# points (+0xA8) give a direction in front of the owner's matrix ([+0x20]+0x38), an animation is looked up and asked for
# its motion, then the listed obstacles and one or two casts (Fn_7100888FF0) may still say no. cfg = [x0+0x30].
#   tools/synthsnap.py 0x7100F90900 tools/synth/CtorF90900.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100019A44=4:4,0x71001D85AC=3:0,0x71002BD630=2:0,0x71006DDD1C=3:1,0x710077B374=2:0,0x7100888FF0=4:2,0x71008D1C90=2:0,0x7100AFB46C=4:4
#   tools/equiv.py 0x7100F90900 --real --no-step-in
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
TYPE1, TYPE2, TYPE3, TYPE0, MOTION, DELETE = (0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58, 0x710006D674)
COUNT, POINT, AIM, LOCAL, SIDE, FIND, PLAY, WEAPON, KEYS, ANIM, SCALE, CAST = (
    0x71008D1C90, 0x71002C00B8, 0x71002BD630, 0x71002BAD3C, 0x7100888D8C, 0x71001D85AC, 0x7100019A44, 0x7100BD5F10, 0x710077B374,
    0x7100AFB46C, 0x71006DDD1C, 0x7100888FF0)
KEY, NULLREF = 0x2F582746, 0x7101825338
STATES = []
rng = random.Random(0xF90900)


def most(p=0.96):
    return rng.random() < p


for case in range(600):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    put = b.put
    ret, stack = [], []
    self_, cfg, owner, mgr, mtx, vt1, vt2, vt3, vt0, vtm, vtr = [b.alloc() for _ in range(11)]
    for v, t in ((vt1, TYPE1), (vt2, TYPE2), (vt3, TYPE3), (vt0, TYPE0)):
        put(v + 0x10, q(t))
    put(vtm + 0x78, q(MOTION))
    put(vtr + 8, q(DELETE))
    big = case % 3 == 0

    def entity(slot, vt, at):
        """an entity behind the handle x0+at, now and then not (any more) there"""
        h = 0x1000 * slot + case
        e = b.alloc()
        put(e, q(vt))
        put(e + 0x18, w(h if most(0.985) else h + 0x20000) + bytes([rng.choice([2, 3, 10]) if most(0.985) else 4]))
        put(world + TABLE + (h & 0x1FFFF) * 16, q(e if most(0.985) else 0, 0))
        put(self_ + at, w(h if most(0.985) else 0xFFFFFFFF))
        return e

    e1, e3, e2 = entity(1, vt1, 0xCC), entity(2, vt3, 0xD0), entity(3, vt2, 0xD4)
    e0 = b.alloc()
    h = 0x5000 + case
    put(self_ + 0xC0, w(h))
    put(e0, q(vt0))
    put(world + TABLE + h * 16, q(e0, 0))

    # the component, its configuration and its owner's matrix
    reach = rng.choice([1.0, 4.0])
    put(self_ + 0x20, q(owner, 0, cfg))
    cone = rng.choice([0.3, 2.0, 3.0, 4.0, -0.5])
    put(cfg + 0x44, f(rng.choice([5.0, 20.0, 200.0]) if not most(0.8) else 5.0, rng.uniform(0, 3), rng.choice([50.0, 50.0, 0.2]),
                      rng.uniform(0.5, 9), cone * 57.29578 / 2, rng.uniform(0, 2), reach, rng.choice([0.5, 2.0])))
    put(cfg + 0x67, bytes([rng.choice([0, 1, 1]), rng.choice([0, 1, 1])]))
    put(e1 + 0x444, f(rng.uniform(-1, 0.5) if most() else 5.0))
    pos = [rng.uniform(-20, 20) for _ in range(3)]
    yaw, tilt = rng.uniform(-3.1, 3.1), rng.choice([0, rng.uniform(-0.4, 0.4)])
    c, s = math.cos(yaw), math.sin(yaw)
    rows = [[c, -s, s * tilt], [s, c, -c * tilt], [0.0, tilt, 1.0]]
    if case % 25 == 7:
        rows[0][2] = rows[1][2] = 0.0
        for r_ in rows:
            r_[2] = 0.0
    put(mtx, b''.join(f(*rows[k], pos[k]) for k in range(3)))
    origin = pos if rng.random() < 0.5 else [x + rng.uniform(-1, 1) for x in pos]
    put(mtx + 0x3C, f(*origin))
    put(owner + 0x38, q(mtx))
    me = rng.getrandbits(20)
    put(owner + 0x18, w(me))

    # the lists of mgr: the node with the owner's id holds a counted object
    sys_ = world + 0x6F0178
    ident = rng.getrandbits(16)
    info = b.alloc()
    put(owner + 0x90, q(info))
    put(info + 0xC, w(ident))
    put(sys_ + 0xE8, q(mgr))
    where, at = rng.choice([0, 0, 1, 2, 3 if case % 4 == 0 else 0]), rng.choice([0, 1])
    for k, off in enumerate((0x30, 0x568, 0xAA0)):
        n = rng.choice([1, 2]) if k != where else 2
        nodes = [b.alloc() for _ in range(n)]
        end = b.alloc()
        for i, node in enumerate(nodes):
            obj, ref = b.alloc(), b.alloc()
            put(obj + 0xC, w(ident if k == where and i == at else ident + 1 + i))
            put(ref, q(vtr) + w(rng.choice([0, 0, 1, 3])))
            put(node + 8, q(nodes[i + 1] if i + 1 < n else end, obj, ref))
        put(mgr + off, q(nodes[0], end))
    put(NULLREF, q(vtr) + w(rng.choice([0, 1])))

    # the target's points
    mode = rng.choice([0, 0, 1])
    put(e1 + 0x398, w(rng.choice([0, 1]), mode))
    count = 1 if case % 30 == 3 else rng.choice([2, 2, 2, 3, 4])
    points = b.alloc()
    n = rng.choice([0, 1, 2, 3])
    put(e3 + 0xA8, q(points))
    put(points + 8, q(b.alloc()))
    put(points + 0x18, w(n if mode == 0 else rng.choice([0, 1])))
    for i in range(4):
        put(points + 0x60 + 0x58 * i, w(rng.choice([0, 0, 2, 6, 7, 1 if case % 5 == 0 else 0])))
    put(points + 0xB8C, f(rng.choice([6.0, 40.0]) if most(0.94) else 0.01))
    dist, way = rng.uniform(5, 12), yaw + rng.choice([rng.uniform(-0.5, 0.5), rng.uniform(-3, 3)])
    target = [origin[0] + dist * math.cos(way), origin[1] + dist * math.sin(way), origin[2] + rng.uniform(-3, 3)]
    if case % 35 == 11:
        target = [x + 0.1 * k for k, x in enumerate(origin)]
    if case % 35 == 13:
        target[rng.randrange(3)] = rng.choice([float('inf'), float('nan')])
    if case % 35 == 15:
        target = [origin[0], origin[1], origin[2] + 8.0]
        put(cfg + 0x44, f(-1.0))
    near = rng.random() < 0.4

    def v3(t, n, v):
        ret.extend((t, n, 32 + k, fbits(v[k])) for k in range(3))

    other = [x + rng.uniform(1, 2) * (0.1 if near else 3) for x in target]
    v3(POINT, 0, target)
    v3(POINT, 1, other)
    v3(POINT, 2, target)
    v3(AIM, 0, target)
    for i in range(4):
        v3(LOCAL, i, [x + rng.choice([0.1, 3.0, 3.0, 3.0]) for x in origin])

    # the model and its animations
    holder, part, data, model, vals, table, keys, anims = [b.alloc() for _ in range(8)]
    put(e0 + 0x2E8, q(holder))
    put(holder, q(part))
    put(part + 8, q(model))
    put(part + 0x18, q(data))
    put(part + 0x56D, bytes([rng.choice([0, 0, 1])]))
    off = rng.choice([0, 0x40, 0x100])
    put(model + 8, q(vals))
    put(model + 0x14, w(off)[:2])
    put(model + off + 0x60, q(table if most(0.97) else 0))
    ids = sorted({KEY, *(rng.getrandbits(31) for _ in range(rng.choice([0, 1, 2, 4, 5])))})
    if not most(0.95):
        ids = [x for x in ids if x < KEY] if rng.random() < 0.5 else [x + 5 for x in ids]
    put(table, w(len(ids), 0) + q(keys))
    for i, x in enumerate(ids):
        put(keys + 0x40 * i, w(x))
    index = rng.choice([0, 1, 2])
    put(vals + 0x3C, w(3 if most(0.97) else index)[:2])
    put(vals + 0x48, q(anims))
    for i in range(3):
        m = b.alloc()
        put(m, q(vtm))
        put(anims + 8 * i, q(m if most(0.98) else 0))

    # the obstacles: nodes {.., object +0x20, next +0x40} in buckets {first +0x10}
    grid, buckets = b.alloc(), b.alloc()
    put(sys_, q(grid))
    n = rng.choice([0, 1, 2, 3, 4])
    put(grid + 0x60, w(n, 0) + q(buckets))
    for i in range(n):
        bucket, nodes = b.alloc(), [b.alloc() for _ in range(rng.choice([0, 1, 2]))]
        put(buckets + 16 * i, q(bucket if most(0.85) else 0, 0))
        put(bucket + 0x10, q(nodes[0] if nodes else 0))
        for k, node in enumerate(nodes):
            obj, m = b.alloc(), b.alloc()
            put(node + 0x20, q(obj))
            put(node + 0x40, q(nodes[k + 1] if k + 1 < len(nodes) else 0))
            put(obj + 0x18, w(me if rng.random() < 0.2 else me + 1))
            put(obj + 0x38, q(m))
            far = rng.choice([1.0, 30.0, 30.0, 30.0])
            spot = [x + rng.uniform(-far, far) for x in origin]
            if rng.random() < (0.8 if i == n - 1 else 0.1):      # close to the way the motion goes
                t = rng.uniform(0.2, 1.5)
                spot = [x + t * (y - x) / dist + rng.uniform(-0.3, 0.3) for x, y in zip(origin, target)]
            put(m + 0x3C, f(*spot))

    for i in range(3):
        ret += [(COUNT, i, 0, count), (SIDE, i, 0, rng.choice([0, 1, 1, 0, 2 if case % 6 == 0 else 1])),
                (TYPE1, i, 0, 0x228A335D if most(0.985) else 1), (TYPE2, i, 0, 0x986AD9EA if most(0.985) else 1),
                (TYPE3, i, 0, 0xD0368513 if most(0.985) else 1), (FIND, i, 0, rng.choice([0, b.alloc()])),
                (WEAPON, i, 0, rng.choice([0, 1, 5])),
                (ANIM, i, 0, (index if most(0.97) else rng.choice([0xFFFFFFFF, 0x80000001])) << 32 | fbits(100.0 if most(0.97) else 3.0)),
                (MOTION, i, 0, rng.choice([1, 4, 5]) if most(0.97) else 2),
                (SCALE, i, 0, rng.choice([0, 1 << 32, 1 << 32]) | fbits(rng.uniform(0.5, 1.5)))]
        k = rng.choice([0, 1, 2, 5, 8])
        stack += [(KEYS, i, 8, 4 * j, 4, k if j == 0 else rng.getrandbits(32)) for j in range(1 + 2 * k)]
        move = [rng.choice([0.0, rng.uniform(-3, 3), rng.uniform(2, 4)]) for _ in range(3)]
        if case % 40 == 21:
            move[rng.randrange(3)] = float('nan')
        if case % 40 == 22:
            move = [0.0, 0.0, 0.0]
        stack += [(MOTION, i, 1, 0x10 + 4 * j, 4, fbits(move[j])) for j in range(3)]
        stack += [(CAST, i, 8, 0x18, 1, rng.choice([0, 0, 0, 0, 1])), (CAST, i, 8, 0x1C, 1, rng.choice([1, 1, 1, 1, 0]))]
    stack += quiet((TYPE1, TYPE2, TYPE3, TYPE0, MOTION, DELETE, COUNT, POINT, AIM, LOCAL, SIDE, FIND, PLAY, WEAPON, KEYS, ANIM, SCALE, CAST,
                    'sinf', 'cosf', 'acosf'), 12)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack}))
