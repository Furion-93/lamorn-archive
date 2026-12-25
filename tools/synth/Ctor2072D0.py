# Entry states for Init2072D0 (0x71002072D0), hand-made: something that a stick moves along a path and that can change
# over to another path at a node. Paths are open or closed, nodes are near or far, the stick points along, across or
# nowhere, the way ahead is free or blocked, and the curves clamp, repeat or do neither:
#   tools/synthsnap.py 0x71002072D0 tools/synth/Ctor2072D0.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor2072D0.cpp
import math
import random
import struct

A = 0x7700000000
PATH, NODE, RAY, HIT = 0xF0240D23, 0x9C7DF587, 0x0FBBDACD, 0x3254E042      # kinds that the code asks for
# stand-ins for the virtual calls (any function does, MP4_EQUIV_ARITY says which registers count)
(IS_PATH, IS_NODE, IS_RAY, IS_HIT, RAYID, STICK, DESTROY, DELETE, FREE, MOVED) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x7100CA4328, 0x7100839D50, 0x71008B5428,
    0x71009296C0, 0x7100AE4028)
(SEND, CURVE, FREEPV, NEAR2, NEAR, AT, ALONG, UNIT, TABLE, FIRE, AROUND, INIT, ATNODE, NORM, MATRIX, HOOK2, HOOK1, CAN, SAFE,
 CAST, SETM, BLOCKED, ENTER, LEAVE, ARRIVE, BLEND, TOUCH) = CALLEES = (
    0x71000C3DB0, 0x7100018C20, 0x7100002A38, 0x71001A11A0, 0x710009D860, 0x710009BEF8, 0x710020AA48, 0x7100490DAC,
    0x710017316C, 0x71000E9EE0, 0x710020BB84, 0x710020B910, 0x710020A650, 0x710066BAEC, 0x7100650EBC, 0x7100616894,
    0x71006167C8, 0x7100490D48, 0x710034ACF4, 0x71002E26FC, 0x71002857D8, 0x7100279170, 0x710020C9F8, 0x710020C9E8,
    0x710020A640, 0x71000C3ED4, 0x71000AA230)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(700):
    rng = random.Random(0x2072D0 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    byte = lambda p: bytes([int(flip(p))])

    def table(**slots):
        t = [0] * (max(int(k[1:], 16) for k in slots) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    heap = alloc(q(table(x30=FREE)))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 128)), 0, heap if flip(0.7) else 0)))
    chunks.append((0x7101822E08, q(alloc(q(table(x8=DELETE)) + w(pick(0, 1, 2), 7)))))
    chunks.append((0x7101826D70, w(pick(0, 0, 2))))
    chunks.append((0x71018D3BF0, w(0x5D3BF0)))
    tokens = [0x5C7200 + k for k in range(0x224, 0x25C, 4)]
    chunks.append((0x71018C7224, w(*tokens)))

    # --- directions: mostly along the axes, so that they agree, oppose or stand across
    AXES = [(1.0, 0.0, 0.0), (-1.0, 0.0, 0.0), (0.0, 1.0, 0.0), (0.0, -1.0, 0.0)]

    def direction():
        if flip(0.7):
            return pick(*AXES)
        a = rng.uniform(0, 2 * math.pi)
        return (math.cos(a), math.sin(a), rng.uniform(-0.3, 0.3))

    point = lambda: tuple(rng.uniform(-4, 4) for _ in range(3))
    turn = pick(0.0, 0.0, math.pi / 2, rng.uniform(0, 6))
    c, s = math.cos(turn), math.sin(turn)
    world = base + 0x400000

    # --- things: {..., +0x18 name, +0x1C state}
    things = bytearray(16 * 64)
    names = []

    def thing(size, kind, **fields):
        k = len(names) + 1
        name = k | rng.getrandbits(12) << 17
        ok = flip(0.97)
        at = make(size, x0=q(table(x10=kind, x18=kind, x80=RAYID)), x18=w(name if ok else name ^ 0x20000),
                  x1C=bytes([0xDA if flip(0.97) else pick(0xD8, 0xC2)]), **fields)
        names.append(name)
        struct.pack_into('<Q', things, 16 * k, at if flip(0.98) else 0)
        return name, at

    def body(at=None):
        p = at or point()
        return make(0x48, x0=fl(c, -s, 0, p[0], s, c, 0, p[1], 0, 0, 1, p[2]), x3C=fl(*p))

    length = pick(10.0, 10.0, 0.0, 30.0)
    place = lambda p=None: make(0x40, x18=w(rng.getrandbits(16)), x38=q(body(p)))
    paths = [thing(0x180, IS_PATH, xC8=byte(0.45), x100=w(pick(4, 9)), x168=fl(length), x16C=fl(pick(0.0, 90.0)),
                   x170=w(pick(3, 1, 0))) for _ in range(pick(1, 2, 3))]
    curve = lambda: noise(0x20) + fl(*pick((0.25, 0.75), (0.25, 0.75), (0.5, 0.5), (0.0, 1.0))) + noise(2) + bytes([pick(0, 1, 2)]) + noise(5)
    reach = lambda: fl(pick(1.0, 3.0, 8.0, 20.0))
    nodes = []
    for _ in range(pick(0, 1, 2, 3)):
        props = make(0x7C, x8=curve(), x38=curve(), x68=reach(), x6C=fl(pick(0.5, 1.0, 2.0)), x70=fl(pick(0.5, 1.0, 2.0)),
                     x75=byte(0.4), x76=byte(0.75), x77=byte(0.3) + byte(0.5) + byte(0.5) + byte(0.3) + byte(0.3))
        nodes.append(thing(0x40, IS_NODE, x20=q(place()), x30=q(props)))
    player = thing(0x40, IS_NODE, x38=q(body()))
    struct.pack_into('<Q', things, 16 * len(names), player[1])
    ray = thing(0x40, IS_RAY, x20=q(place() if flip(0.7) else 0))
    hit = thing(0x40, IS_HIT, x20=q(place() if flip(0.7) else 0))
    struct.pack_into('<Q', things, 16 * (len(names) - 1), ray[1])
    struct.pack_into('<Q', things, 16 * len(names), hit[1])
    other = thing(0x40, IS_NODE, x20=q(place() if flip(0.9) else 0))
    chunks.append((world + 0x570160, things))
    some = lambda of, p: [x[0] if flip(0.95) else pick(0xFFFFFFFF, 60, player[0]) for x in of if flip(p)]

    # --- the world: who leads, and the table of shapes
    node = alloc(noise(0x18) + w(player[0]))
    lead = alloc(noise(8) + w(player[0]) + noise(0x17C) + q(node if flip(0.2) else 0, node if flip(0.2) else 0))
    shapes = bytearray(0x10 + 0x800 * 8)
    shape_names = [(5, other[0]), (6, pick(0xFFFFFFFF, 59, other[0])), (7, other[0]), (8, hit[0])]
    for k, owner in shape_names:
        struct.pack_into('<Q', shapes, 0x10 + 8 * k, alloc(w(k | 0x800 if flip(0.95) else 3, owner)) if flip(0.95) else 0)
    shapes = alloc(shapes)
    chunks.append((world + 0x6F0298, q(alloc(q(0, lead))) + noise(0x18) + q(shapes if flip(0.6) else 0)))
    mem.append((TABLE, 0, None, world + 0x6F02B8, 8, shapes))

    # --- the thing that moves
    def parts(of):                                     # {kind[n]} beside {name[n]}
        row = [(rng.getrandbits(8), other[0])] * pick(0, 1) + [x for x in of if flip(0.85)]
        rng.shuffle(row)
        return row

    row = parts([(0x21C57D2B, ray[0] if flip(0.7) else 0xFFFFFFFF), (HIT, hit[0])])
    row2 = parts([(RAY, ray[0])])
    ids = alloc(w(*([r[1] for r in row] + [other[0]] * 4)))
    moves = 0
    for _ in range(pick(0, 1, 2)):
        target = alloc(q(table(x10=MOVED)) * 3)
        fn, adj = (0x10, 2 * pick(0, 8) + 1) if flip(0.5) else (MOVED, 2 * pick(0, 8))
        moves = alloc(noise(16) + q(moves, target, fn, adj))
    here = point()
    me = make(0x180, x38=q(body(here)), xB0=q(ids), xC8=w(len(row2), 0) + q(alloc(w(*[r[0] for r in row2], 0))),
              xE8=w(len(row), 0) + q(alloc(w(*[r[0] for r in row], 0))), x178=q(moves))
    flags = lambda n, p: b''.join(byte(p) for _ in range(n))
    props = make(0x200, x30=curve(), x60=curve(), x90=curve(), xC0=curve(), xF0=curve(), x120=curve(),
                 x150=fl(*pick(*AXES)), x15C=fl(0, 0, 1), x170=curve(), x1A0=reach(), x1A4=fl(pick(0.5, 1.0, 2.0), pick(0.5, 1.0, 2.0)),
                 x1AC=fl(pick(0.2, 1.0)), x1B0=fl(pick(0.2, 2.0, 5.0)), x1B4=fl(pick(0.0, 1.0)),
                 x1B8=fl(pick(30.0, 90.0, 270.0), pick(30.0, 85.0, 200.0)), x1C0=fl(pick(10.0, 60.0, 250.0)), x1C4=fl(pick(0.5, 5.0)),
                 x1C8=fl(pick(0.3, 0.9, -0.5)), x1CC=fl(pick(0.1, 0.9)), x1D0=fl(pick(0.0, 0.0, 4.0)),
                 x1D4=fl(pick(1.0, 3.0), pick(0.5, 2.0), pick(0.0, 0.5), pick(2.0, 9.0)),
                 x1E4=byte(0.3) + noise(1) + byte(0.5) + byte(0.4) + byte(0.8) + byte(0.5) + flags(4, 0.6))
    args = lambda kind: kind + noise(0x3C)
    doors = b''.join(args(w(pick(*tokens))) for _ in range(pick(0, 4, 12)))
    owner = make(0x40, x30=w(len(doors) // 0x40, 0) + q(alloc(doors or bytes(16))))
    mine = pick(*paths)[0] if flip(0.9) else pick(0xFFFFFFFF, 58)
    last = pick(*nodes)[0] if nodes and flip(0.7) else 0xFFFFFFFF
    t = pick(0.0, 4.0, 5.0, 9.5, rng.uniform(0, 10))
    hook = lambda: alloc(q(table(x8=DESTROY)))
    speed = pick(0.0, 1.0, -1.0, 4.0, -4.0)
    stuck = here if flip(0.6) else point()
    self = make(0x110, x10=q(owner), x20=q(me), x30=q(props), x80=fl(*stuck), x8C=fl(*pick((0, 0), (0.6, 0.1), (-0.3, 0.8))),
                x94=fl(speed, pick(0.0, 0.0, 1.0, -1.0), t, pick(0.0, 20.0), pick(0.0, 0.3, 2.0)),
                xA8=byte(0.8) + byte(0.15) + byte(0.5) + byte(0.8) + noise(1) + byte(0.3),
                xB0=w(last, mine, pick(0xFFFFFFFF, nodes[0][0] if nodes else 5)), xC0=q(hook() if flip(0.5) else 0, hook() if flip(0.5) else 0),
                xD0=fl(pick(0.0, 0.5), pick(1.0, 3.0), pick(0.5, 2.0)), xE0=q(alloc(q(1)) if flip(0.6) else 0, alloc(q(2)) if flip(0.6) else 0),
                xF8=q(alloc(q(table(x28=STICK)))), x100=fl(pick(0.0, 0.5, 2.0, 9.0), pick(0.0, 0.0, 1.0, 3.0)),
                x108=byte(0.5), x10C=byte(0.4) + byte(0.5))

    # --- what the callees answer
    def floats(fn, n, *v):
        ret.extend((fn, n, 32 + k, fbits(x)) for k, x in enumerate(v))

    near = lambda: pick(t, t + rng.uniform(-2, 2), rng.uniform(0, 10), 0.0, length)
    for n in range(24):
        ret += [(IS_PATH, n, 0, PATH if flip(0.98) else 1), (IS_NODE, n, 0, NODE if flip(0.97) else 1),
                (IS_RAY, n, 0, RAY if flip(0.9) else 1), (IS_HIT, n, 0, HIT if flip(0.95) else 1)]
        floats(CURVE, n, pick(0.0, 0.1, 0.5, 0.5, 0.9, 1.3, -0.4, rng.uniform(0, 1)))
        floats(NEAR, n, near())
        floats(NEAR2, n, near())
        floats(AT, n, *(here if flip(0.2) else (here[0], here[1] + 1e-9, here[2] + pick(0, 1)) if flip(0.2) else point()))
        floats(ALONG, n, *(direction() if flip(0.96) else (0.0, float('inf'), 0.0)))
        floats(UNIT, n, *(pick(*AXES) if flip(0.6) else direction()))
    d = direction() if flip(0.9) else (0.0, 0.0, 0.0)
    floats(STICK, 0, d[0], d[1])
    floats(SAFE, 0, *direction())
    ret += [(RAYID, 0, 0, alloc(w(other[0])) if flip(0.7) else 0), (BLOCKED, 0, 0, int(flip(0.5))), (CAN, 0, 0, int(flip(0.5)))]

    def listed(fn, n, reg, found):
        stack.append((fn, n, reg, 0, 4, len(found)))
        for k, name in enumerate(found):
            stack.append((fn, n, reg, 0xC + 4 * k, 4, name))
        if flip(0.35):                                 # kept on the heap
            at = alloc(w(*(found + [0])))
            stack.extend([(fn, n, reg, 4, 1, 1), (fn, n, reg, 0x90, 8, 16), (fn, n, reg, 0x98, 8, at), (fn, n, reg, 0xA0, 8, at)])

    found = some(nodes, 0.9) if mine in [p[0] for p in paths] else some(paths, 0.95)
    listed(AROUND, 0, 5, found)
    listed(AROUND, 1, 5, some(paths, 0.95))
    for n in range(6):
        listed(ATNODE, n, 5, some(paths, 0.95))
    for n in range(4):
        listed(TOUCH, n, 3, [rng.getrandbits(16)] * pick(0, 1) + ([struct.unpack('<I', dict(chunks)[other[1]][0x18:0x1C])[0]] if flip(0.5) else []))
    found = [k | 0x800 for k, _ in shape_names if flip(0.8)] + [0xFFFFFFFF] * int(flip(0.3))
    stack.extend((CAST, 0, 3, 4 * k, 4, v) for k, v in enumerate([len(found)] + found))
    for fn in (HOOK1, HOOK2):
        stack.append((fn, 0, 8, 0, 8, hook() if flip(0.8) else 0))
    have = {e[:3] for e in stack}
    stack += [(fn, n, r, 0, 0, 0) for fn in STANDINS + CALLEES for n in range(8) for r in range(9) if (fn, n, r) not in have]
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fbits(pick(0.016, 0.033, 0.5))}))
