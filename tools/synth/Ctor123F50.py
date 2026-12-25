# Entry states for 0x7100123F50 (src/ctor/Ctor123F50.cpp): a shadow / light blob put under an actor. x0 {actor parameters
# +0x20 (matrix +0x38, keys +0xE8 / +0xF0 and +0xC8 / +0xD0, values +0xB0), settings +0x30, filter +0x80 (counted +0x88),
# +0x90, scene node +0xA0, strength +0xA8, flags +0xB0, last place +0xB4, ground plane +0xC0..+0xDC (valid +0xD0)}, x1 the
# world. The bodies of the actor (from Fn_7100127150) give the points or the matrix of a box, a ray along the light finds
# the ground, the camera's frustum planes may reject it; then the receivers in the world are visited.
#   tools/synthsnap.py 0x7100123F50 tools/synth/Ctor123F50.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100063580=1:0,0x7100091E70=8:0,0x7100126D30=2:0,0x7100127150=3:0,0x7100127C28=1:0,0x7100127E60=8:4,0x7100128170=4:0,0x710017316C=1:0,0x71001C0B60=2:0,0x71006A5B30=2:0
#   tools/equiv.py 0x7100123F50 --real --no-step-in
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE, TYPE_FNS  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
DELETE, HEAPFREE = 0x7100002A38, 0x710007A864
BODIES, BONE, RAY, MAKEPOOL, LIGHT, MOVE, DROP = (0x7100127150, 0x7100128170, 0x7100091E70, 0x710017316C, 0x7100127E60,
                                                0x7100126D30, 0x7100127C28)
QUEUE, PUSH, OFF, ADDSHAPE = 0x7100063580, 0x71001C0B60, 0x71006A5B30, 0x710046631C
# methods of the things met: functions with known arguments, every one a stub
CASTS, EXTRA, BOX, VISIT, EXTRABOX, MODEL = (0x71000033F0, 0x7100004C48, 0x7100004C5C, 0x7100015B50, 0x7100005000, 0x7100003E00)
KIND, OTHERKIND, GROUND = 0x21C57D2B, 0x0FBBDACD, 0xDF31EC16
STATES = []
rng = random.Random(0x123F50)


def most(p=0.9):
    return rng.random() < p


def norm(v):
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


def unit():
    while True:
        v = [rng.uniform(-1, 1) for _ in range(3)]
        if 0.1 < sum(x * x for x in v) < 1:
            return norm(v)


def cross(a, b):
    return [a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]]


def rotation():
    x = unit()
    y = norm(cross(x, unit()))
    z = cross(x, y)
    return [[x[i], y[i], z[i]] for i in range(3)]


def matrix(rot, pos):
    return f(*[v for i in range(3) for v in rot[i] + [pos[i]]])


for case in range(700):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, world, actor, conf, place, node, pool, recv = [b.alloc() for _ in range(8)]
    heaps(b, rng, HEAPFREE, A, 0x1000)
    ret, stack, mem = [], [], []
    used = [pool]
    W = world + 0x6F0260

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    vtref = make()
    put(vtref, q(0, DELETE, DELETE))

    def counted(n=None):
        o = make()
        put(o, q(vtref) + w(rng.choice([1, 2, 3, 9]) if n is None else n))
        return o

    handles = [0x40]

    def entity(kind, params=0, size=0x400):
        handles[0] += 1
        h = handles[0] + 0x20000 * rng.randrange(1, 60)
        e, vt = make(size), make()
        put(e, q(vt))
        put(vt + 0x10, q(TYPE_FNS[kind], TYPE_FNS[kind]))
        put(vt + 0x80, q(MODEL))
        put(e + 0x18, w(h if most(0.96) else h + 0x20000) + bytes([0xDA if most(0.96) else 0xD8]))
        put(e + 0x20, q(params))
        put(world + TABLE + 16 * (h & 0x1FFFF), q(e if most(0.97) else 0, 0))
        return (h if most(0.97) else 0xFFFFFFFF), e

    put(0x7101822E08, q(counted(5)))
    off = rng.random()
    flags = 1 | rng.choice([0, 0, 2]) | rng.choice([0, 0, 4]) | rng.choice([0, 8]) | rng.choice([0, 0, 0x10])
    put(self_ + 0x20, q(actor))
    put(self_ + 0x30, q(conf))
    filt = make()
    put(self_ + 0x80, q(filt, counted(), make()))
    put(self_ + 0xA0, q(node))
    put(self_ + 0xA8, f(0.0 if off < 0.02 else rng.uniform(0.2, 1)) + w(0) + bytes([flags & ~1 if 0.02 < off < 0.04 else flags]))
    rot, pos = rotation(), [rng.uniform(-5, 5) for _ in range(3)]
    put(actor + 0x38, q(place))
    put(place, matrix(rot, pos) + f(*[rng.uniform(0.2, 2) for _ in range(3)]))

    # the settings
    sized = most(0.6)
    shift = [rng.uniform(-0.3, 0.3) for _ in range(3)]
    f6, f7 = int(rng.random() < 0.45), int(rng.random() < 0.5)
    reach = rng.choice([1.0, 5.0, 20.0, 60.0])
    put(conf + 8, f(*shift) + q(rng.choice([0, rng.getrandbits(60)]), rng.choice([0, rng.getrandbits(60)]))
        + bytes([rng.getrandbits(8)]))
    put(conf + 0x28, w(rng.getrandbits(8), rng.getrandbits(8)))
    put(conf + 0xC0, w(rng.choice([0, 1, 1, 2, 3])))
    lo = rng.uniform(-2, 0)
    put(conf + 0xCC, f(rng.uniform(0.5, 2), rng.uniform(0.5, 3) if sized else rng.choice([0, 0, 1.0]), rng.uniform(0.5, 3) if sized else 0.0,
                       rng.uniform(0, 3), lo, rng.uniform(1, 4), rng.uniform(-3, 0), reach, rng.uniform(2, 30), 60.0))
    put(conf + 0xF6, bytes([f6, f7, rng.choice([0, 1]), rng.choice([0, 1])]))

    # the camera: its entity and the frustum
    cam, cams, alt = make(), make(0x200), make()
    far = rng.random() < 0.04
    eye = [p + 70.0 if far else p + rng.uniform(-9, 9) for p in pos]
    crot = make()
    put(crot, matrix(rotation(), eye))
    ch, ce = entity(OTHERKIND)
    put(world + TABLE + 16 * ((ch if ch != 0xFFFFFFFF else 0x1FFFF) & 0x1FFFF), q(ce, 0))
    put(ce + 0x38, q(crot))
    put(W + 0x38, q(cam))
    put(cam + 8, q(cams))
    put(cams + 8, w(ch))
    put(cams + 0x188, q(*((alt, 0) if rng.random() < 0.3 else (0, alt if rng.random() < 0.5 else 0))))
    put(alt + 0x18, w(ch))
    planes = rng.choice([0, 1, 4, 6, 6])
    put(cam + 0x18, w(planes) + b''.join(f(*(lambda n: n + [sum(x * y for x, y in zip(n, pos)) - (40 if most(0.97) else -40)])(unit()))
                                         for _ in range(6)))
    put(cam + 0xE0, bytes([rng.choice([0x3F, 0x3F, 0x15, 0])]))

    # the player's things: +0x7A0 {object, counted, receivers +0x10 / +0x18, rooms +0x20 / +0x48}
    hero, scene, recvs, rooms, state, states = make(0x800), make(), make(), make(), make(), make()
    put(W, q(states, hero))
    put(states, q(state))
    room = rng.getrandbits(16)
    put(state + 0xC, w(room))
    put(hero + 0x7A0, q(scene))
    nrecv = rng.choice([0, 1, 2, 3, 3])
    put(scene, q(make(), counted()) + w(nrecv))
    put(scene + 0x18, q(recvs))
    nroom = rng.choice([0, 0, 1, 3])
    put(scene + 0x20, w(nroom))
    put(scene + 0x48, q(rooms))
    put(rooms, w(*[room if rng.random() < 0.4 else 7 + i for i in range(3)]))
    nopool = rng.random() < 0.15
    thepool = make()
    put(W + 0x58, q(0 if nopool or rng.random() < 0.02 else thepool))
    for n in range(3):
        mem.append((MAKEPOOL, n, None, W + 0x58, 8, thepool))

    # the bodies of the actor
    nbody = rng.choice([0, 1, 1, 2, 2, 2])
    bodies = make()
    mrot, mpos = [list(r) for r in rot], list(pos)
    for i in range(nbody):
        o, shapes, m = make(0x200), make(), make()
        put(bodies + 8 * i, q(o))
        k = rng.choice([1, 1, 2]) if i else 1
        put(o + 0xF8, w(k))
        put(o + 0x120, q(shapes))
        put(shapes, q(make(), make()))
        put(o + 0x38, q(m))
        mrot, mpos = rotation(), [p + rng.uniform(-1, 1) for p in pos]
        if f6 and most(0.7):                      # its second column turned up, so that the light falls on the ground
            up = norm([rng.uniform(-0.3, 0.3), 1.0, rng.uniform(-0.3, 0.3)])
            x = norm(cross(up, unit()))
            z = cross(x, up)
            mrot = [[x[i2], up[i2], z[i2]] for i2 in range(3)]
        raw = bytearray(matrix(mrot, mpos))
        if rng.random() < 0.04:
            struct.pack_into('<f', raw, 4 * rng.randrange(12), rng.choice([math.inf, math.nan]))
        put(m, raw)
    stack += [(BODIES, 0, 0, 0, 4, nbody), (BODIES, 0, 0, 0x28, 8, bodies), (BODIES, 0, 0, 0x20, 8, rng.choice([0, make()]))]
    points = make()
    npts = rng.choice([0, 3, 4, 6]) if rng.random() < 0.8 else 1
    ptsv = [[p + rng.uniform(-1, 1) for p in pos] for _ in range(6)]
    put(points, b''.join(f(*p) for p in ptsv))
    refs, more = make(), make()
    nref, nmore = rng.choice([0, 0, 1, 2]), rng.choice([0, 0, 1, 2])
    held = rng.choice([0, make()])
    seen = 1 if most(0.96) else 0
    for n in range(8):
        stack += [(ADDSHAPE, n, 0, 0x10, 4, npts), (ADDSHAPE, n, 0, 0x88, 8, held), (ADDSHAPE, n, 0, 0x90, 8, points),
                  (ADDSHAPE, n, 0, 0x98, 4, seen), (ADDSHAPE, n, 0, 0x9C, 1, int(nmore > 0 or rng.random() < 0.3)),
                  (ADDSHAPE, n, 0, 0xA0, 4, nref)]
    for i in range(nref):
        o, c = make(), counted()
        stack += [(ADDSHAPE, n, 0, 0xA8 + 16 * i, 8, o) for n in range(8)] + [(ADDSHAPE, n, 0, 0xB0 + 16 * i, 8, c) for n in range(8)]
    if nmore:
        for i in range(2):
            put(more + 16 * i, q(make(), counted()))
        stack += [(ADDSHAPE, n, 0, 0xB8, 4, nmore) for n in range(8)] + [(ADDSHAPE, n, 0, 0xC0, 8, more) for n in range(8)]

    # the light's direction and where the box is (as the function finds them)
    light = [0.0, -1.0, 0.0]
    if f6 and not flags & 4 and f7:
        light = [-mrot[i][1] for i in range(3)]
    for n in range(2):
        r2 = rotation()
        stack += [(BONE, n, 8, 4 * i, 4, fbits(v)) for i, v in enumerate([x for i in range(3) for x in r2[i] + [pos[i] + rng.uniform(-1, 1)]])]
        stack += [(BONE, n, 8, 0x30, 1, int(most(0.7)))]
    centre = [p + s for p, s in zip(mpos, shift)]
    # the plane found last time, under it
    plane = rng.random()
    nrm = norm([-v + rng.uniform(-0.3, 0.3) for v in light]) if plane < 0.75 else unit()
    down = rng.uniform(0.2, reach * 0.9)
    hit = [c + down * v + (rng.uniform(-0.3, 0.3) if plane < 0.6 else rng.uniform(-3, 3)) for c, v in zip(centre, light)]
    put(self_ + 0xB4, f(*(centre if rng.random() < 0.35 else [c + rng.uniform(-3, 3) for c in centre])))
    put(self_ + 0xC0, f(*nrm, sum(x * y for x, y in zip(nrm, hit))) + bytes([int(most(0.55))]))
    put(self_ + 0xD4, f(*hit))

    # the rays: what is hit, with the contacts
    for n in range(3):
        ret.append((RAY, n, 0, int(most(0.75))))
        stack.append((RAY, n, 7, 0, 4, fbits(rng.uniform(0.1, reach))))
        stack += [(RAY, n, r, 0, 0, 0) for r in (0, 1, 2, 3, 4, 5, 6, 8)]
    nhit = rng.choice([0, 1, 2, 3])
    rows, pts = make(0x400), make()

    def contacts(at, n, tag):
        up = norm([-v + rng.uniform(-0.2, 0.2) for v in light])
        for i in range(n):
            spread = [rng.uniform(-0.2, 0.2) for _ in range(3)]
            put(at + 0x90 * i, w(0) + struct.pack('<hh', i, 0) + f(*[u + s for u, s in zip(up, spread)]))
            put(at + 0x90 * i + 0x34, w(rng.choice([0xFFFFFFFF, tag, 3])))
            put(at + 0x90 * i + 0x48, w(0) + struct.pack('<hh', (i + 1) % 3, 0) + f(*[u - s for u, s in zip(up, spread)]))

    contacts(rows, 3, 3)
    for n in range(3):                            # (the buffer of the contacts is the first stack argument)
        stack += [(RAY, n, 100, 0x48, 4, nhit), (RAY, n, 100, 0x968, 8, rows), (RAY, n, 100, 0xBD0, 8, pts)]
        stack += [(RAY, n, 100, o, 8, rng.choice([0, 0, make()])) for o in (0x38, 0x960, 0xBC8)]
    put(pts, b''.join(f(*[c + down * v + rng.uniform(-0.3, 0.3) * (1 - abs(v)) for c, v in zip(centre, light)]) for _ in range(3)))
    # a contact object of the actor's mover: the same lists
    info = make(0x1000)
    tag = rng.getrandbits(8)
    rows2, pts2 = make(0x400), make()
    contacts(rows2, 3, tag)
    put(pts2, b''.join(f(*[c + down * v + rng.uniform(-0.3, 0.3) * (1 - abs(v)) for c, v in zip(centre, light)]) for _ in range(3)))
    put(info + 4, w(tag))
    put(info + 0x14C, w(1 if most() else 2))
    put(info + 0x1D8, w(int(most())))
    put(info + 0x220, w(rng.choice([0, 1, 2, 3, 3])))
    put(info + 0xB40, q(rows2))
    put(info + 0xDA8, q(pts2))
    ret += [(MODEL, n, 0, info if most(0.95) else 0) for n in range(4)]
    mh, _e = entity(rng.choice([OTHERKIND, OTHERKIND, OTHERKIND, KIND]))
    vals, k1, k2 = make(), make(), make()
    which = rng.random()
    n1, n2 = rng.choice([1, 2, 3]), rng.choice([1, 2])
    i1 = rng.randrange(n1) if which < 0.5 else None
    i2 = rng.randrange(n2) if which < 0.75 else None
    put(actor + 0xB0, q(vals))
    put(actor + 0xE8, w(n1 if most() else 0, 0) + q(k1))
    put(actor + 0xC8, w(n2 if most() else 0, 0) + q(k2))
    put(k1, w(*[KIND if i == i1 else 0x100 + i for i in range(n1)], 0))
    put(k2, w(*[OTHERKIND if i == i2 else 0x200 + i for i in range(n2)], 0))
    put(vals, w(*[mh] * 4))

    # the receivers
    for i in range(nrecv):
        o, shapes, m = make(0x200), make(), make()
        h, _e = entity(OTHERKIND, o if most(0.95) else 0)
        put(recvs + 4 * i, w(h))
        k = rng.choice([0, 1, 1, 2, 2])
        put(o + 0xF8, w(k))
        put(o + 0x120, q(shapes))
        put(o + 0x38, q(m))
        put(m, matrix(rotation(), [c + rng.uniform(-2, 2) for c in centre]))
        for j in range(2):
            s, vt = make(), make()
            put(shapes + 8 * j, q(s))
            put(s, q(vt))
            put(vt + 0x48, q(CASTS))
            put(vt + 0x78, q(BOX, 0, 0, EXTRA))
            put(vt + 0xA8, q(VISIT))
        gvt, gobj = make(), make()
        put(gobj, q(gvt))
        put(gvt + 0x90, q(EXTRA))
        gh, ge = entity(GROUND if most() else OTHERKIND)
        put(ge + 0x148, q(gobj if most() else 0))
        ks, vs = make(), make()
        n3 = rng.choice([1, 2])
        put(o + 0xB0, q(vs))
        put(o + 0xC8, w(n3 if most() else 0, 0) + q(ks))
        put(ks, w(*([GROUND, 5] if rng.random() < 0.6 else [5, GROUND]), 0))
        put(vs, w(gh, gh))
    for n in range(12):
        ret.append((CASTS, n, 0, int(rng.random() < 0.6)))
        ex, inner, ivt, bx = make(), make(), make(), make()
        at = rng.choice([0x20, 0x20, 0x30, 0])
        put(ex + 0x18, w(0)[:2] + struct.pack('<H', at))
        put(ex + at + 0x18, q(inner if most() else 0))
        put(inner, q(ivt))
        put(ivt + 0x18, q(EXTRABOX))
        size = rng.choice([1, 4, 8])
        box = [c - rng.uniform(0, size) for c in (centre if rng.random() < 0.5 else [0, 0, 0])]
        put(bx, f(*box, *[v + 2 * size for v in box]))
        ret += [(EXTRA, n, 0, ex if rng.random() < 0.6 else 0), (EXTRABOX, n, 0, bx), (BOX, n, 0, bx)]
    ret += [(TYPE_FNS[k], n, 0, k) for k in (KIND, OTHERKIND, GROUND) for n in range(12)]

    # the result handed to the node, and the node put into the queue of its root
    stack += [(LIGHT, 0, 0, 4 * i, 4, rng.getrandbits(32)) for i in range(76)]
    root, tail, queue = make(), make(), make()
    up1 = make()
    put(node + 0x28, q(up1 if rng.random() < 0.5 else root))
    put(up1, q(root))
    put(root, q(0))
    put(root + 0x28, q(rng.choice([0, tail]), rng.choice([0, tail])))
    put(node + 0x48, bytes([rng.choice([0, 1, 1, 2, 3, 3, 5, 7])]))
    put(queue, q(make()))
    ret.append((QUEUE, 0, 0, queue))

    for t, regs in ((BODIES, (1, 2, 3, 4, 5, 6, 7, 8)), (ADDSHAPE, (1, 2, 3, 4, 5, 6, 7, 8)), (BONE, (0, 1, 2, 3, 4, 5, 6, 7)),
                    (LIGHT, (1, 2, 3, 4, 5, 6, 7, 8))):
        stack += [(t, n, r, 0, 0, 0) for n in range(12) for r in regs]
    stack += quiet((DELETE, HEAPFREE, MAKEPOOL, MOVE, DROP, QUEUE, PUSH, OFF, CASTS, EXTRA, BOX, VISIT, EXTRABOX, MODEL), 16)
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
