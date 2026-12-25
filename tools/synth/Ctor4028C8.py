# Entry states for the gen_ctor draft of 0x71004028C8 (src/ctor/Ctor4028C8.cpp): x0 a target finder (+0x20 its body,
# +0x30 its settings, +0x38 a chain of handlers), x1 the world, x2 a mask of types to leave out, w3 which point is
# measured, x4 - x6 three result lists (count, +4 outside?, +8 count and +0xC items inside, +0x590 count, capacity and
# items outside, +0x5A0 the items in use; 0x2C bytes each), x7 a list of hits of 0x38 bytes or null. Fn_7100B71C00
# finds the entities; every entity has a list of shapes; points, projections and angles come from stubs.
# Dead: the second use of the shape's copy (+0x1938-0x19BC, the flag is cleared right before), the copy of old items
# when the list moves out (+0x1344-0x137C, its count was cleared).
#   tools/synthsnap.py 0x71004028C8 tools/synth/Ctor4028C8.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:1,0x8=1:0,0x10=1:0,0x30=2:0,0x90=1:0 \
#     tools/equiv.py 0x71004028C8 --real --no-step-in --max-insns 60000 --max-calls 1500
import random
import struct

A = 0x7700000000
FIND, SHAPE, RESERVE, GROW, MATRIX, NODE, NAMED = (0x7100B71C00, 0x710091DE28, 0x71001E4C1C, 0x7100F47B30, 0x7100BE9930,
                                                  0x71000A7714, 0x71000D9714)
CENTER, CENTER2, NEAREST, CAST, PROJECT, INSIDE, DIRECT, ACOS = (
    0x710038E680, 0x710038E750, 0x7100365000, 0x71000F43E0, 0x71001B2110, 0x7101032170, 0x7101031930, 'acosf')
SEEN, REPORT, DROP, ADD, ADD2, NEWA = 0x71002456E8, 0x7100278A6C, 0x7100BE9BC4, 0x7100F477C0, 0x710094DF2C, 0x71000227C0
OTHERS = [0x71000A79A0, 0x7101031AB0, 0x710011C7A4, 0x7100780E90, 0x7100584BE0, 0x7100448A58, 0x7100195E98, 0x7100195C98]
KIND, OWNER, PLAYER, EMPTY = 0x3254E042, 0xAFD50F72, 0xDF31EC16, 0x7101825338
STATES = []
rng = random.Random(0x4028C8)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
chance = lambda p: rng.random() < p

for case in range(700):
    base = A + case * 0x4000000
    world = base + 0x1000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=0x14):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    ovt = vtable(4)[1]
    shared = lambda: obj(0x20, q(ovt) + u(0 if chance(0.15) else rng.randrange(2, 50), 0))
    floats = lambda n, a=-2.0, b=2.0: struct.pack('<%df' % n, *[rng.uniform(a, b) for _ in range(n)])
    put = lambda b, o, *v: struct.pack_into('<%df' % len(v), b, o, *v)

    def matrix():
        """an orthonormal turn around one axis and a place, as 12 floats"""
        c, s = rng.choice([(1, 0), (0, 1), (0.6, 0.8), (0.8, -0.6)])
        x, y, z = [rng.uniform(-3, 3) for _ in range(3)]
        return rng.choice([struct.pack('<12f', c, 0, s, x, 0, 1, 0, y, -s, 0, c, z),
                           struct.pack('<12f', 1, 0, 0, x, 0, c, -s, y, 0, s, c, z)])

    slots = set()

    def entity(kind, p=0.97):
        """(id, bytes) of an entity; sometimes there is none, or it is dead, old or of another type"""
        k = rng.choice([x for x in (rng.randrange(1, 0x20000) for _ in range(9)) if x not in slots])
        slots.add(k)
        i = k | rng.randrange(1, 0x3FFF) << 17
        bad = None if chance(p) else rng.choice(['none', 'null', 'old', 'dead', 'kind'])
        g, vt = vtable(4)
        ret.extend((g + 8, c, 0, kind ^ (bad == 'kind')) for c in range(3))
        e = bytearray(rng.randbytes(0x200))
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, i ^ (bad == 'old') << 20)
        e[0x1C] = rng.choice([2, 0xDA]) if bad != 'dead' else rng.choice([0, 4, 6])
        a = top[0]
        top[0] += 0x200
        chunks.append((world + 0x570160 + 16 * k, q(0 if bad == 'null' else a, 0)))
        chunks.append([a, e])
        return (0xFFFFFFFF if bad == 'none' else i), e

    # the finder
    g, node = vtable(0x14)
    ret += [(g + 0x48, c, 0, obj(0x20) if chance(0.9) else 0) for c in range(3)]
    player = lambda: obj(8, q(node))
    body = bytearray(rng.randbytes(0x200))
    struct.pack_into('<Q', body, 0x38, obj(0x30, matrix()))
    struct.pack_into('<I', body, 0xF8, rng.choice([0, 1, 1]))
    struct.pack_into('<Q', body, 0x120, obj(8, q(player() if chance(0.8) else 0)))
    n = rng.choice([0, 1, 3])
    struct.pack_into('<II', body, 0xC8, n, n)
    struct.pack_into('<Q', body, 0xD0, obj(0x10, u(*[rng.choice([PLAYER, 9, 9]) for _ in range(n)])))
    ids = []
    for _ in range(n):
        i, e = entity(PLAYER, 0.8)
        struct.pack_into('<Q', e, 0x148, player() if chance(0.8) else 0)
        ids.append(i)
    struct.pack_into('<Q', body, 0xB0, obj(0x10, u(*ids)))
    s = bytearray(rng.randbytes(0x140))
    struct.pack_into('<Q', s, 0x20, obj(0x200, body))
    look = bytearray(rng.randbytes(0x140))
    around = [rng.choice([1, 2, 4, 8]) | rng.choice([0, 16]) for _ in range(3)]
    struct.pack_into('<I', look, 0x28, rng.choice([0, 3, 15, 31]))
    n = rng.choice([0, 1, 3])
    struct.pack_into('<II', look, 0x58, n, n)
    struct.pack_into('<Q', look, 0x60, obj(0x20, b''.join(u(rng.choice([1, 2, 4, 8])) + floats(1, 0.1, 2) for _ in range(n))))
    struct.pack_into('<I', look, 0x100, rng.choice([0, 3, 15, 31]))
    put(look, 0x104, rng.uniform(0.1, 2))
    put(look, 0x120, *[rng.uniform(0, 2) for _ in range(4)])
    for o in (0x130, 0x131, 0x132, 0x133, 0x134, 0x135):
        look[o] = rng.randrange(2)
    look[0x131] = int(chance(0.3))
    look[0x132] = int(chance(0.75))
    struct.pack_into('<Q', s, 0x30, obj(0x140, look))
    struct.pack_into('<I', s, 0x80, int(chance(0.98)))
    struct.pack_into('<I', s, 0xB8, 0xFFFFFFFF if chance(0.3) else rng.randrange(40))
    s[0xF0:0x120] = matrix()
    s[0x120] = int(chance(0.3))
    put(s, 0x124, rng.uniform(0, 2))
    s[0x128] = rng.randrange(2)
    chain = 0
    for _ in range(rng.choice([0, 0, 1, 2])):       # handlers: next, object, function (or a slot), adjustment * 2 + virtual
        g, vt = vtable(4)
        yes = rng.randrange(2)
        ret.extend((g + 4 * k, c, 0, yes) for c in range(8) for k in (0, 1))
        way = chance(0.5)
        chain = obj(0x30, q(0, 0, chain, obj(0x20, q(vt, vt)) , 8 if way else g, 16 + 1 if way else 16))
    struct.pack_into('<Q', s, 0x38, chain)

    # the world: a chain of objects per row, the view, the key of the own type
    n = rng.choice([0, 0, 1, 3])
    rows = []
    for _ in range(n):
        c = 0
        for _ in range(rng.choice([0, 1, 2])):
            x = obj(0x440)
            chunks[-1] = (x + 0x438, q(c))
            c = x
        rows += [obj(0x20, q(0, 0, c)) if chance(0.85) else 0, 0]
    first = obj(0x290, bytes(0x280) + u(n, n) + q(obj(0x40, q(*rows))))
    key = (rng.randrange(1 << 60), rng.randrange(1 << 60))
    own = obj(8, q(obj(0x20, q(0, 0, *key))))
    screen = obj(0xA0, bytes(0x98) + floats(1, 1, 2))
    busy = rng.randrange(40)
    view = obj(0x200, q(0, 0, screen))
    state = obj(0x200)
    chunks[-1] = (state + 0x134, bytes([busy == 0]))
    chunks.append((state + 0x190, q(int(busy == 1))))
    chunks = [x for x in chunks if x[0] != view]
    chunks.append((view, q(0, state, screen)))
    chunks += [(world + 0x6F0178, q(first)), (world + 0x6F0178 + 0xE8, q(own)), (world + 0x6F0178 + 0x120, q(view)),
               (world + 0x6F0178 + 0x7AC, u(rng.randrange(1 << 32)))]
    chunks.append((0x7101874DF8, q(0x7712340000)))

    # the entities around it
    big = case % 60 == 7
    n = 40 if big else rng.choice([0, 1, 1, 2, 3, 4])
    ids, seen = [], []
    for j in range(n):
        i, e = entity(KIND)
        ids.append(i)
        mask = rng.choice(around)
        if chance(0.35):                    # a callback tells the mask
            g, vt = vtable(4)
            spot = obj(0x10, u(mask))
            ret += [(g + 4 * k, c, 0, spot if chance(0.9) else obj(0x10)) for c in range(4) for k in (0, 1)]
            way = chance(0.5)
            struct.pack_into('<QQQQ', e, 0x148, obj(0x20, q(vt, vt)), 8 if way else g, 16 + 1 if way else 16, 0)
        else:
            struct.pack_into('<QQQQ', e, 0x148, 0, 0, rng.choice([0, 2]), 0)
        struct.pack_into('<I', e, 0x124, rng.choice([0, mask]))
        c = bytearray(rng.randbytes(0x90))
        struct.pack_into('<I', c, 8, mask)
        put(c, 0x44, rng.uniform(0.2, 2), rng.uniform(-1, 1))
        put(c, 0x6C, rng.choice([0, 1e-6, 0.5, 1.5, 3]), rng.choice([0, 1e-6, 1, 2, 5]))
        for o in (0x7B, 0x7D, 0x7E, 0x7F):
            c[o] = rng.randrange(2)
        c[0x82] = int(chance(0.4))
        struct.pack_into('<Q', e, 0x30, obj(0x90, c))
        b = bytearray(rng.randbytes(0xA0))
        struct.pack_into('<Q', b, 0x38, obj(0x50, matrix() + floats(8)))
        mine = key if chance(0.5) else (key[0], key[1] ^ 1) if chance(0.5) else (5, key[1])
        struct.pack_into('<Q', b, 0x90, obj(0x20, q(0, 0, *mine)))
        struct.pack_into('<Q', e, 0x20, obj(0xA0, b))
        k, o = entity(OWNER, 0.7) if chance(0.6) else (0xFFFFFFFF, None)
        struct.pack_into('<I', e, 0x138, k)
        put(e, 0x168, rng.uniform(-1, 1), *[rng.uniform(0.5, 2) for _ in range(3)])
        e[0x178] = rng.randrange(2)
        e[0x120] = int(chance(0.5))
        e[0xC0:0xF0] = matrix()
        put(e, 0x128, rng.uniform(0.2, 2))
        e[0x12C] = rng.randrange(2)
        put(e, 0x130, rng.uniform(-1, 1))
        e[0x134] = rng.randrange(2)
        m = rng.choice([0, 1, 1, 2, 3]) if not big else 1
        shapes = [obj(0x20) if chance(0.93) else 0 for _ in range(m)]
        seen += shapes
        where = obj(0x40, u(m, m) + bytes(0x28) + q(obj(0x40, b''.join(q(x, shared()) for x in shapes))))
        struct.pack_into('<QQ', e, 0x90, where if chance(0.94) else 0, shared())
    stack += [(FIND, 0, 2, 0, 4, n)] + [(FIND, 0, 2, 0xC + 4 * k, 4, i) for k, i in enumerate(ids)]
    stack.append((FIND, 0, 2, 0x218, 8, rng.choice([0, obj(0x20)])))

    # the lists
    lists = []
    for k in range(3):
        a = obj(0x5B0)
        outside = k == 2 and not big and chance(0.35)
        cap = rng.choice([0, 1, 8]) if outside else rng.choice([0, 0, 60])
        items = obj(0x800) if cap else 0
        chunks[-1 if not cap else -2] = (a, rng.randbytes(4) + bytes([outside]))
        chunks.append((a + 0x594, u(cap) + q(items if cap else 0, items if outside else a + 0xC)))
        lists.append(a)
    more = obj(0x800)
    for c in range(50):
        mem += [(GROW, c, None, lists[2] + 0x594, 4, 48), (GROW, c, None, lists[2] + 0x598, 8, more)]
    ret += [(NEWA, c, 0, obj(0x800)) for c in range(2)]
    hits = 0
    if chance(0.7):
        n = rng.choice([0, 1, 2, 4])
        rest = [rng.choice(seen + [5, 5]) or 5 for _ in range(n)]
        cap = n + rng.choice([0, 1, 12])
        room = obj(0x400, b''.join(q(x) + rng.randbytes(0x30) for x in rest))
        hits = obj(0x10, u(n, cap) + q(room if cap else 0))
        for f in (ADD, ADD2):
            mem += [(f, 0, None, hits + 4, 4, 18 if chance(0.5) and f == ADD else max(cap, 1) if f == ADD else 18),
                    (f, 0, None, hits + 8, 8, room)]
    for c in range(60):
        for f in (NEAREST, CENTER, CENTER2, DIRECT):
            ret += [(f, c, 32 + k, fb(rng.uniform(-3, 3))) for k in range(3)]
        point = [rng.choice([-1.0, 1.0, 0.5, 2.0]) * rng.choice([1, 1, 0.1]) for _ in range(2)]
        ret += [(PROJECT, 3 * c + j, 32 + k, fb(point[k] + (0, -0.7, 0.7)[j] if chance(0.85) else rng.uniform(-3, 3)))
                for j in range(3) for k in range(2)]
        ret += [(PROJECT, 3 * c + j, 34, fb(rng.choice([0.5, 0.5, 0.5, 1.5]))) for j in range(3)]
        ret += [(f, c, 0, rng.randrange(2)) for f in (SEEN, CAST, INSIDE, REPORT, DROP, NAMED)]
        ret.append((ACOS, c, 32, fb(rng.uniform(0, 3))))
    n, m = rng.choice([0, 1, 4]), rng.choice([0, 1, 4])
    stack += [(SHAPE, 0, 8, 0, 4, n), (SHAPE, 0, 8, 0x64, 4, m), (SHAPE, 0, 8, 0xC8, 1, rng.randrange(2))]
    stack += [(SHAPE, 0, 8, 4 + 4 * k, 4, fb(rng.uniform(-2, 2))) for k in range(16)]
    stack += [(SHAPE, 0, 8, 0x68 + 4 * k, 4, fb(rng.uniform(-2, 2))) for k in range(12)]
    for f in (MATRIX, NODE):
        for c in range(44):
            stack += [(f, c, 8, 4 * k, 4, v) for k, v in enumerate(struct.unpack('<12I', matrix()))]
    for c in range(44):
        stack += [(CAST, c, 0, 4 * k, 4, fb(rng.uniform(-3, 3))) for k in range(3)]
    struct.pack_into('<Q', s, 0x40, 0)
    alloc = obj(0x20, q(vtable()[1]))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0])))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in
              [FIND, SHAPE, RESERVE, GROW, MATRIX, NODE, NAMED, CENTER, CENTER2, NEAREST, CAST, PROJECT, INSIDE, DIRECT,
               SEEN, REPORT, DROP, ADD, ADD2, NEWA] + OTHERS
              for i in range(44 if big or fn in (PROJECT, NEAREST) else 16) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(4) for r in (0, 1, 5, 6)]
    STATES.append(({0: obj(0x140, s), 1: world, 2: obj(0x10, u(rng.choice([0, 1, 2, 16]))), 3: rng.randrange(3),
                    4: lists[0], 5: lists[1], 6: lists[2], 7: hits}, [(a, bytes(x)) for a, x in chunks],
                   {'ret': ret, 'stack': stack, 'mem': mem}))
