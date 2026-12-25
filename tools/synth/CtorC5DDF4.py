# Entry states for GetC5DDF4 (0x7100C5DDF4): does the filter self accept the hit a3 for the actor a2? a3's entity needs a
# component of type 0x49AD3E69 (else no). Its id (+0xD8 -> +0x8C) is looked up in the filter's lists (self +8: allowed
# or forbidden, +0x264); with +0x265 the owner must be the actor's (directly, or through the actor's 0x2095A979
# component); with +0x266 the physics body (world +0x6F02B8) must be near enough on its path. The virtual calls go to
# stand-ins, the type functions run as original code.
#   tools/synthsnap.py 0x7100C5DDF4 tools/synth/CtorC5DDF4.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=1:0,0x710065F8EC=1:0,0x71007146A0=1:0,0x7100DD6EB4=1:0,0x7100839D50=2:0,0x7100E72604=1:0 \
#     tools/equiv.py 0x7100C5DDF4 --real --no-step-in --native 0x71010037A8,0x7100F8EBD8,0x710122CFE4 --max-insns 20000
# --mutate 16: 14 different, 2 not caught.
import random
import struct

A = 0x7700000000
DEAD, KEYOF, OWNER, BODY, OWNERID, ENTITYOF, BOUNDS, DESTROY = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x7100DD6EB4, 0x7100839D50, 0x7100E72604)
TRACE, PARAMSIZE = 0x710020E140, 0x71002A1930
T49, T20, OTHER = 0x71010037A8, 0x7100F8EBD8, 0x710122CFE4
SLOTS, PHYSICS = 0x570160, 0x6F02B8
NONE = 0xFFFFFFFF
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(400):
    rnd = random.Random(5000 + case)
    world, self_, objs = A, A + 0x10000000, A + 0x14000000
    chunks, ret, mem, count = [], [], [], [0]

    def new():
        count[0] += 1
        return objs + count[0] * 0x10000

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    def q(v):
        return struct.pack('<Q', v)

    def i(v):
        return struct.pack('<I', v & NONE)

    def f(*v):
        return struct.pack('<%df' % len(v), *v)

    slot = rnd.randrange(16, 0x1F000)

    def entity(n, how='ok'):
        """an object in the world's slots: (id, address, vtable)"""
        gid = slot + n | (n + 1) << 17
        at, vt = new(), new()
        put(world + SLOTS + (slot + n) * 16, (0, q(0 if how == 'empty' else at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)),
            (0x1C, bytes([rnd.choice([0, 4, 6]) if how == 'dead' else rnd.choice([2, 3])])))
        return gid if how != 'none' else NONE, at, vt

    def components(at, cnt, types, ids, want, gid, sure):
        n = rnd.choice([1, 2, 4])
        t, g = [rnd.randrange(1 << 29) for _ in range(n)], [NONE] * n
        if rnd.random() < sure:
            k = rnd.randrange(n)
            t[k], g[k] = want, gid
        elif rnd.random() < 0.5:
            n = 0
        ta, ga = new(), new()
        put(at, (cnt, i(n)), (types, q(ta)), (ids, q(ga)))
        put(ta, (0, struct.pack('<%dI' % len(t), *t)))
        put(ga, (0, struct.pack('<%dI' % len(g), *g)))

    ok = ['ok'] * 30
    bad = ['none', 'empty', 'stale', 'dead']
    cfg, a2, a2vt, a3, ent, actor = new(), new(), new(), new(), new(), new()
    put(self_, (8, q(cfg)))
    put(a2, (0, q(a2vt)))
    put(a2vt, (0x10, q(ENTITYOF)))
    actor_id = rnd.randrange(1 << 31)
    put(actor, (0x18, i(actor_id)))
    ret += [(ENTITYOF, n, 0, actor) for n in range(6)]

    # the hit: an entity with the component
    hid, hit, hvt = entity(0, rnd.choice(ok + bad))
    put(a3, (8, q(ent)))
    components(ent, 0xC8, 0xD0, 0xB0, 0x49AD3E69, hid, 0.95)
    put(hvt, (0x18, q(T49 if rnd.random() < 0.97 else OTHER)), (0x138, q(DEAD)), (0xD8, q(KEYOF)), (0x88, q(OWNER)), (0x68, q(BODY)))
    keyed = new()
    kid = rnd.randrange(100, 200)
    put(keyed, (0x8C, i(kid)))
    ret += [(DEAD, 0, 0, int(rnd.random() < 0.05)), (KEYOF, 0, 0, 0 if rnd.random() < 0.05 else keyed)]

    # the filter's two lists (sorted ids with a byte each, and records of 0x14 bytes)
    deny = rnd.random() < 0.5
    for base, cnt, flags, rec, rcnt in ((0x1F0, 0x150, 0x238, 0x148, 0x140), (0xC8, 0x28, 0x110, 0x20, 0x18)):
        n = rnd.choice([0, 1, 3, 8])
        ids = sorted(rnd.sample(range(100, 200), n))
        m = rnd.choice([0, 1, 3])
        recs = [rnd.randrange(100, 200) for _ in range(m)]
        if n and rnd.random() < 0.6:
            ids[rnd.randrange(n)] = kid
            ids.sort()
        if m and rnd.random() < 0.6:
            recs[rnd.randrange(m)] = kid
        la, fa, ra = new(), new(), new()
        put(cfg, (base, q(la)), (cnt, i(n)), (flags, q(0 if rnd.random() < 0.1 else fa)), (rec, q(ra)), (rcnt, i(m)))
        put(la, (0, struct.pack('<9I', *(ids + [0] * (9 - n)))))
        put(fa, (0, bytes(rnd.choice([0, 1, 1, 7]) for _ in range(9))))
        if m:
            put(ra, (0, b''.join(struct.pack('<5I', r, *[rnd.randrange(1 << 31) for _ in range(4)]) for r in recs)))
    put(cfg, (0x264, bytes([0 if deny else rnd.choice([1, 2]), int(rnd.random() < 0.5), int(rnd.random() < 0.85)])),
        (0x258, f(rnd.choice([0.5, 3.0, 50.0, 50.0]), rnd.choice([0.1, 2.0, 12.0]), rnd.choice([1.0, 6.0, 20.0]))))

    # its owner: an object whose entity is the actor (or not)
    cell, own, ovt = new(), new(), new()
    put(cell, (0, q(0 if rnd.random() < 0.08 else own)))
    put(own, (0, q(ovt)))
    put(ovt, (0x90, q(OWNERID)))
    oid, oat, _ = entity(1, rnd.choice(['ok', 'ok'] + bad))
    oent = new()
    put(oat, (0x20, q(0 if rnd.random() < 0.2 else oent)))
    put(oent, (0x18, i(actor_id if rnd.random() < 0.7 else actor_id + 1)))
    ret += [(OWNER, 0, 0, cell), (OWNERID, 0, 0, oid)]
    # the actor's component that names another object
    cid, comp, cvt = entity(2, rnd.choice(ok[:8] + bad))
    components(actor, 0xE8, 0xF0, 0xB0, 0x2095A979, cid, 0.85)
    put(cvt, (0x10, q(T20 if rnd.random() < 0.9 else OTHER)))
    nid, nat, _ = entity(3, rnd.choice(ok[:8] + bad))
    nent = new()
    put(comp, (0x120, i(nid)))
    put(nat, (0x20, q(0 if rnd.random() < 0.1 else nent)))
    put(nent, (0x18, i(actor_id if rnd.random() < 0.7 else actor_id + 1)))

    # the physics body: velocity (+0x84), else +0x78, else the difference of two positions over the step
    phys, body, holder, shape, svt, refs, rvt, frame, place = (new() for _ in range(9))
    bid = rnd.randrange(0x800) | rnd.randrange(1, 1 << 15) << 11
    put(world + PHYSICS, (0, q(0 if rnd.random() < 0.04 else phys)))
    put(phys, (0, f(rnd.choice([0.0, 0.016, 0.033]))), (0x10 + (bid & 0x7FF) * 8, q(0 if rnd.random() < 0.04 else body)))
    put(holder, (0x140, i(NONE if rnd.random() < 0.04 else bid)))
    ret.append((BODY, 0, 0, holder))

    def speed(p):
        return [rnd.uniform(-9, 9) if rnd.random() < p else 0.0 for _ in range(3)]

    still = rnd.random() < 0.15
    v1 = speed(0 if still else rnd.choice([0, 0.3, 0.7, 1]))
    v2 = speed(0 if still else rnd.choice([0, 0.3, 1]))
    if rnd.random() < 0.05:
        v1[rnd.randrange(3)] = rnd.choice([float('inf'), float('nan')])
    p0 = [rnd.uniform(-20, 20) for _ in range(3)]
    p1 = list(p0) if still or rnd.random() < 0.2 else [c + rnd.uniform(-1, 1) for c in p0]
    org = [rnd.uniform(-20, 20) for _ in range(3)]
    quat = [rnd.uniform(-1, 1) for _ in range(4)]
    ln = sum(c * c for c in quat) ** 0.5
    put(body, (0, i(bid if rnd.random() < 0.96 else bid + 0x800)), (0x28, struct.pack('<3d', *p0)), (0x40, f(*[c / ln for c in quat])),
        (0x50, struct.pack('<3d', *p1)), (0x78, f(*v2)), (0x84, f(*v1)), (0x120, struct.pack('<3d', *org)),
        (0x168, struct.pack('<QQ', 0 if rnd.random() < 0.15 else shape, refs)))
    put(shape, (0, q(svt)))
    put(svt, (0x10, q(BOUNDS)))
    put(refs, (0, q(rvt)), (8, i(rnd.choice([0, 1, 1, 2, NONE]))))
    put(rvt, (8, q(DESTROY)))
    put(hit, (0x20, q(frame)))
    put(frame, (0x38, q(place)))
    at = [rnd.uniform(-5, 5) for _ in range(3)]
    put(place, (0x3C, f(*at)))
    # the traced point: mostly ahead of the hit on its path
    k = rnd.uniform(0.1, 2)
    v = v1 if any(v1) else v2
    pt = [a + (c * k if abs(c) < 99 else 1) + rnd.uniform(-1, 1) for a, c in zip(at, v)]
    mem += [(TRACE, 0, 8, 4 * n, 4, fb(pt[n])) for n in range(3)]
    mem.append((TRACE, 0, 8, 0x24, 1, int(rnd.random() < 0.95)))
    lo = [rnd.uniform(-3, 0) for _ in range(3)]
    mem += [(BOUNDS, 0, 8, 4 * n, 4, fb(c)) for n, c in enumerate(lo + [rnd.uniform(0, 3) for _ in range(3)])]
    ret.append((PARAMSIZE, 0, 32, fb(rnd.uniform(0, 3))))
    STATES.append(({0: self_, 1: world, 2: a2, 3: 0 if rnd.random() < 0.02 else a3}, chunks, {'ret': ret, 'mem': mem}))
