# Entry states for Fn_71002A4904 (rebuilds a body's collision shape): the entity's component 0x21C57D2B names the
# physics body (world +0x6F02B8), 0x97EE0FEA an offset; the shape comes from a factory (self +0x30 -> +0x68, vtable
# +0x30, then +0x20), box shapes (type 7) are moved and recentred, then the drag areas follow from the bounds (+0x18)
# joined with those of the bodies self +0x68 and +0x1B4 (Init2A524C). Some stubs clear the physics pointer or the
# handle, so that the late checks see both cases.
#   tools/synthsnap.py 0x71002A4904 tools/synth/Ctor2A4904.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=1:0,0x710065F8EC=1:0,0x7100839D50=2:0,0x71008B5428=2:0 \
#     tools/equiv.py 0x71002A4904 --real --no-step-in --max-insns 20000 --native 0x7100FCFE10,0x7100FF7B68,0x710122CFE4,0x71000BFA54
TA, TB = 0x7100FCFE10, 0x7100FF7B68
import random
import struct

A = 0x7700000000
DESTROY, KIND, KIND2, BOUNDS, CLONE, MAKE = 0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x7100839D50, 0x71008B5428
JOINED, REFILL, GUARD, OTHER = 0x71002A524C, 0x710017316C, 0x710138D9D0, 0x710122CFE4
TABLE, PHYSICS = 0x570160, 0x6F02B8
EMPTY, EMPTYGUARD = 0x7101946818, 0x7101946828
NONE = 0xFFFFFFFF
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(320):
    rnd = random.Random(2490 + case)
    world, self_ = A, A + 0x8000000
    chunks, ret, mem, count = [], [], [], [0]

    def new():
        count[0] += 1
        return A + 0x10000000 + count[0] * 0x10000

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    def i(v):
        return struct.pack('<I', v & NONE)

    def fl(n, s=9):
        return struct.pack('<%df' % n, *[rnd.uniform(-s, s) for _ in range(n)])

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    rvt, fvt, svt, bvt = new(), new(), new(), new()
    put(rvt, (8, q(DESTROY)))
    put(fvt, (8, q(DESTROY)), (0x20, q(MAKE)), (0x30, q(CLONE)))
    put(svt, (0x18, q(BOUNDS, KIND)))
    put(bvt, (0x20, q(KIND2)))

    def refs():
        at = new()
        put(at, (0, q(rvt)), (8, i(rnd.choice([0, 1, 1, 2]))))
        return at

    def shape(vt):
        at = new()
        put(at, (0, q(vt)), (0x24, fl(6)), (0x44, bytes([0])))
        return at

    slot = rnd.randrange(16, 0x1F000)

    def component(n, fn, how):
        gid, at, vt = slot + n | (n + 1) << 17, new(), new()
        put(world + TABLE + (slot + n) * 16, (0, q(0 if how == 'empty' else at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)), (0x1C, bytes([6 if how == 'dead' else 2])))
        put(vt, (0x10, q(OTHER if how == 'type' else fn)))
        return (NONE if how == 'none' else gid), at

    bad = ['empty', 'stale', 'dead', 'type', 'none']
    c1, main = component(0, TA, rnd.choice(['ok'] * 60 + bad))
    c2, shift = component(1, TB, rnd.choice(['ok'] * 8 + bad))
    put(shift, (0x6B8, fl(3)))
    ent, types, ids = new(), new(), new()
    t = [rnd.randrange(1 << 29) for _ in range(rnd.choice([0, 1, 3]))]
    g = [NONE] * len(t)
    for want, gid, sure in ((0x21C57D2B, c1, 0.97), (0x97EE0FEA, c2, 0.85)):
        if rnd.random() < sure:
            k = rnd.randrange(len(t) + 1)
            t.insert(k, want)
            g.insert(k, gid)
    put(ent, (0xB0, q(ids)), (0xE8, i(len(t))), (0xF0, q(types)))
    if t:
        put(types, (0, struct.pack('<%dI' % len(t), *t)))
        put(ids, (0, struct.pack('<%dI' % len(t), *g)))

    phys = new()
    put(world + PHYSICS, (0, q(0 if rnd.random() < 0.02 else phys)))
    first = rnd.randrange(0x700)

    def body(n, how):
        h, at = first + n | rnd.randrange(1, 1 << 15) << 11, new()
        put(phys + 0x10 + (first + n) * 8, (0, q(0 if how == 'empty' else at)))
        quat = [rnd.uniform(-1, 1) for _ in range(4)]
        ln = sum(c * c for c in quat) ** 0.5
        put(at, (0, i(h + 0x800 if how == 'stale' else h)), (0x10, i(0 if how == 'kind' else 1)), (0x24, struct.pack('<f', rnd.uniform(0, 9))),
            (0x28, struct.pack('<3d', *[rnd.uniform(-50, 50) for _ in range(3)])), (0x40, struct.pack('<4f', *[c / ln for c in quat])),
            (0x120, struct.pack('<3d', *[rnd.uniform(-50, 50) for _ in range(3)])), (0x168, q(rnd.choice([0, 1, 1, 1]) * shape(bvt), refs())))
        return NONE if how == 'none' else h

    put(main, (0x140, i(body(0, rnd.choice(['ok'] * 60 + ['empty', 'stale', 'none'])))))
    some = ['ok', 'ok', 'ok', 'ok', 'empty', 'stale', 'kind', 'none']
    old, fresh = shape(svt), shape(svt)
    owner, factory, maker = new(), new(), new()
    put(self_, (0x20, q(ent)), (0x30, q(owner)), (0x38, q(old, refs())), (0x68, i(body(1, rnd.choice(some)))), (0x1B4, i(body(2, rnd.choice(some)))))
    put(owner, (0x68, q(0 if rnd.random() < 0.04 else factory)))
    put(factory, (0, q(fvt)))
    put(maker, (0, q(fvt)))
    mem += [(CLONE, 0, 8, 0, 1, rnd.randrange(2)), (CLONE, 0, 8, 8, 8, 0 if rnd.random() < 0.06 else maker),
            (MAKE, 0, 8, 0, 8, rnd.choice([old, fresh, fresh, fresh, fresh] + [0] * (case % 16 == 5))), (MAKE, 0, 8, 8, 8, refs())]
    ret += [(KIND, 0, 0, rnd.choice([7, 7, 7, 2])), (KIND2, 0, 0, rnd.choice([7, 7, 7, 2]))]

    def box(f, n):
        lo = [rnd.uniform(-9, 4) for _ in range(3)]
        for k, c in enumerate(lo + [c + rnd.uniform(0, 9) for c in lo]):
            mem.append((f, n, 8, 4 * k, 4, fb(c)))

    box(BOUNDS, 0)
    box(JOINED, 0)
    box(JOINED, 1)
    # late changes: no physics for the joined bounds (the refill call restores it or not), no body for the box
    late = rnd.random()
    if late < 0.12:
        mem.append((BOUNDS, 0, None, world + PHYSICS, 8, 0))
        mem.append((REFILL, 0, None, world + PHYSICS, 8, phys))
    elif late < 0.2:
        mem += [(JOINED, 0, None, world + PHYSICS, 8, 0), (REFILL, 0, None, world + PHYSICS, 8, phys)]
    elif late < 0.35:
        mem.append((KIND, 0, None, main + 0x140, 4, NONE))
    elif late < 0.42:
        mem.append((KIND, 0, None, world + PHYSICS, 8, 0))
        mem.append((REFILL, 0, None, world + PHYSICS, 8, phys))
    chunks += [(EMPTY, q(rnd.choice([0, shape(bvt)]), refs())), (EMPTYGUARD, bytes([rnd.randrange(2)]))]
    ret.append((GUARD, 0, 0, rnd.randrange(2)))
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'mem': mem}))
