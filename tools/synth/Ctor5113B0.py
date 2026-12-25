# Entry states for 0x71005113B0 (src/ctor/Ctor5113B0.cpp): the path search over the polygons of one area. x0 the search
# (0x00 list of areas, 0x10 id of the area, 0x18 the result: steps of 0x58 bytes, costs from 0xBA8, flags 0xBE0 / 0xBE4 /
# 0xBE8, 0xC10 the kind of smoothing), x1 the start, x2 the goal, x3 a direction with a flag at 0xC. The area has the bit
# sets of open / closed polygons at 0x30 / 0xA460 (trees for negative ids at 0x430 / 0xA860), the end of the open list at
# 0x14890, the polygons at 0x14AD8 (0x158 bytes each, a tree for negative ids at 0x155A0) and its matrix at 0x235F0.
#   tools/synthsnap.py 0x71005113B0 tools/synth/Ctor5113B0.py
#   the command is in the status comment of the source (the open list, the bit sets and the registry run natively)
import random
import struct

A = 0x7700000000
ITEMS, BOXED, ANY, SEEN, EDGE, MIDDLE, WIDTH, PASS, COSTS, TURNS, NEXT, INDEX, CLIP, HIT, BOTH, PENDING, ENDS, CUT, SNAP, LAST = (
    0x710019FF48, 0x71001BA6EC, 0x71001A15E4, 0x710022B478, 0x7100E73794, 0x7100E7372C, 0x7100E735FC, 0x710022C70C, 0x7100BAD818,
    0x7100BAD1F8, 0x71001A3080, 0x7100E73AC8, 0x7100E740D4, 0x7100E73F68, 0x7100E73988, 0x710022CA7C, 0x710022C3D0, 0x71004075D8,
    0x71005193B0, 0x7100883D0C)
STATES = []
rng = random.Random(0x5113B0)
q = lambda *v: struct.pack('<%dQ' % len(v), *[x & 0xFFFFFFFFFFFFFFFF for x in v])
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda v: struct.unpack('<I', f(v))[0]
chance = lambda p: rng.random() < p
NONE = 0xFFFFFFFF

for case in range(1400):
    base = A + case * 0x4000000
    at, area = base + 0x8000, base + 0x1000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x20000], [base + 0x3000000]

    def obj(n, fill=b''):
        a = top[0]
        top[0] += (n + 0x1F) & ~0xF
        chunks.append((a, bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    near = lambda s=5: [rng.uniform(-s, s) for _ in range(3)]
    flags = rng.choice([1, 1, 2, 8, 8, 9, 0x10, 0x19, 0x100, 0x109, 0xA, 4, 0x1F, rng.randrange(1, 0x200)])
    wide = chance(0.35)
    mode = rng.choice([0, 0, 0, 1, 1, 2])
    open_ = chance(0.5)                                 # nothing blocks the way: the steps between the polygons get made
    if open_:
        mode, flags = 0, rng.choice([1, 1, 3, 3, 0xB, 0x13])

    # the polygons
    count = rng.choice([3, 3, 4, 5] if open_ else [2, 3, 4, 5, 6, 8])
    signed = rng.choice([0, 0, 1, 2])                   # polygons with a negative id are kept in trees
    ids = [(0x80000100 + 7 * i if signed == 1 or signed == 2 and i % 2 else i) for i in range(count)]
    polys = [area + 0x40000 + 0x158 * i for i in range(count)]
    vt_ref = vtable()[1]
    order = list(range(count))
    for i, p in enumerate(polys):
        b = bytearray(0x158)
        n = rng.choice([3, 4, 5])
        center = [2.5 * i, rng.uniform(-1, 1), rng.uniform(-1, 1)]

        def corners(m):
            v = bytearray()
            for k in range(m):
                x = bytearray(0x28)
                x[0:0xC] = f(*[center[j] + rng.uniform(-2, 2) for j in range(3)])
                x[0x20:0x28] = q(rng.choice([0, obj(0x10, f(0, 0, rng.choice([0, 0, 1]), 0))]))
                v += x
            return obj(len(v), v)

        def edges(m):
            v = bytearray()
            for k in range(m):
                to = (i + 1) % count if k == 0 else rng.randrange(count)
                v += u(rng.randrange(3), ids[to], rng.randrange(4), rng.randrange(4), rng.choice([0, 0, 0, 0, 1, 2, 3]))
            return obj(len(v), v)
        m = rng.choice([1, 2, 3, 4])
        b[0:4], b[8:0x10], b[0x30:0x34], b[0x38:0x40] = u(n), q(corners(5)), u(m), q(edges(4))
        if chance(0.3):                                 # its own replacement for the corners and edges
            o = bytearray(0x620)
            o[0:4], o[0x200:0x208], o[0x4F8:0x4FC] = u(rng.choice([0, 1, 4, 4])), q(corners(5)), u(rng.choice([0, m]))
            o[0x608:0x610], o[0x610:0x614] = q(edges(4)), u(rng.choice([0, 0, 1]))
            b[0x20:0x28] = q(obj(0x620, o))
        b[0x40:0x44] = u((rng.choice([1, 1, 3, 0x101] + [9, 0x11] * (flags >> 1 & 1)) if open_ else flags & 0xFF | rng.choice([0, 1, 2, 8, 0x10, 0x108, 0x208, rng.randrange(0x400)]) | 1) & 0xFFFF | (0x10000 if open_ or chance(0.95) else 0x80000000))
        b[0x44:0x58] = f(rng.choice([0.5, 2, 4]), 0, *near(1)[:1], rng.choice([0, 1, 1, 0.5]), near(1)[0])
        b[0x58:0x5C], b[0x60:0x6C] = u(ids[i]), f(*center)
        if chance(0.15) and not open_:
            b[0x84 + rng.randrange(6)] = 1
        b[0x148:0x14C] = u(rng.choice([NONE, NONE, 3]))
        record = bytearray(0x58)
        record[0x54:0x58] = u(0 if open_ else rng.choice([0, 0, 0, 1, 2, 4, 0x80, 7]))
        b[0x150:0x158] = q(obj(0x58, record))
        chunks.append((p, b))

    # the area: free tree nodes, the registry's tree, the end of the list
    def tree(a):
        pool = obj(0x30 * 24 + 8)
        for k in range(24):
            chunks.append((pool + 8 + 0x30 * k, q(pool + 8 + 0x30 * (k + 1) if k < 23 else 0)))
        root = 0
        chunks.append((a, q(pool, pool + 8, 0, 0, 0, root)))
    tree(area + 0x430)
    tree(area + 0xA860)
    if chance(0.2):                                     # entries left over from the last search
        for a in (area + 0x430, area + 0xA860):
            left = obj(0x40, bytes(0x24) + u(0x80000100)) + 8
            chunks.append((a + 0x14, u(1) + q(left, left, left)))
    chunks.append((area + 0x30, rng.randbytes(0x400)))
    chunks.append((area + 0xA460, rng.randbytes(0x400)))
    end = bytearray(0x158)
    end[0x58:0x5C], end[0x150:0x158] = u(0x77), q(obj(0x58))
    chunks.append((area + 0x14890, end[:0x150]))
    chunks.append((area + 0x149E0, end[0x150:0x158]))
    chunks.append((area + 0x14AD0, u(count if chance(0.97) else 0x2001, 0) + q(polys[0])))
    chunks.append((area + 0x1558C, u(rng.choice([0, 4, 4, 4]))))
    root = 0
    for i in range(count):                              # a list of right branches: the ids rise
        if ids[count - 1 - i] >> 31:
            node = obj(0x30)
            chunks[-1] = (node, q(0, root, 0)[:0x18] + u(0, ids[count - 1 - i], 0) + q(polys[count - 1 - i]) + bytes(4))
            root = node
    chunks.append((area + 0x155A0, q(root)))
    turn = rng.choice([(1, 0), (0, 1), (0.6, 0.8)])
    m = f(turn[0], -turn[1], 0, near()[0], turn[1], turn[0], 0, near()[0], 0, 0, 1, near()[0], 0) + u(7, 0, 0, 0, 0)
    chunks.append((area, f(*near(), *near(2))))
    chunks.append((area + 0x235F0, m))
    other = bytearray(0x40)
    other[0x34:0x38] = u(5)
    chunks.append((base + 0x1800000 + 0x235F0, other))

    # the search
    s = bytearray(rng.randbytes(0xD20))
    areas = rng.choice([[area], [base + 0x1800000, area]])
    if chance(0.02) and not open_:
        areas = rng.choice([[], [base + 0x1800000]])
    s[0:8] = q(obj(0x10, u(len(areas), 8) + q(obj(0x40, q(*areas)))))
    s[0x10:0x14] = u(7 if not chance(0.02) else NONE)
    s[0xBA8:0xBE0] = f(0 if open_ else rng.choice([0, 0, 1]), rng.choice([0, 0.3, 1]), rng.uniform(0, 1), rng.uniform(0, 3), rng.uniform(0, 4), rng.choice([0.5, 9]),
                       rng.uniform(0, 1), rng.uniform(0, 1), rng.choice([0, 0.5]), rng.uniform(0, 1), rng.uniform(0, 5), rng.uniform(0, 1), 0, rng.uniform(1, 5))
    s[0xBE0:0xBF0] = u(flags, 1, 0 if open_ else rng.choice([0, 0, 7, 0x87, 1, 2, 4])) + f(rng.uniform(0, 2))
    s[0xBF0:0xC00] = bytes([rng.choice([0xFF, 0xFF, rng.randrange(64)]), rng.choice([0xFF, 0, rng.randrange(64)]), 0xFF, 0]) + u(rng.choice([1, 3]), 2, 9)
    s[0xC00:0xC0C] = f(rng.choice([0, 1, 4, 20]), rng.choice([0.5, 2, 30])) + u(rng.randrange(5))
    s[0xC10:0xC18] = u(mode, rng.choice([0, 0, 1, 3]))
    for k in range(3):
        s[0xC18 + 16 * k:0xC28 + 16 * k] = u(rng.choice(ids), rng.choice(ids)) + f(rng.choice([0, 0.2, 2])) + u(flags if chance(0.8) else 77)
    s[0xCD8:0xD04] = f(*near(), 0, rng.uniform(1, 6), *near(2), *near(2))
    s[0xCE4], s[0xCE8:0xCEC], s[0xD04] = chance(0.3), f(rng.uniform(0.5, 3)), chance(0.4)
    s[0xD08:0xD0C], s[0xD13], s[0xD14] = u(rng.choice([0, 1, 1, 2])), wide, chance(0.4)
    chunks.append((at, s))
    a, b = near(8), near(8)
    if chance(0.08):
        b = [x + rng.choice([0, 0, 1e-7]) for x in a]
    if chance(0.1):                                     # only one coordinate differs
        b = a[:]
        b[rng.randrange(3)] += 2
    if chance(0.1) and mode != 2:
        b[0], b[2] = a[0] + 0.1, a[2] + 0.1
    start, goal = obj(0xC, f(*a)), obj(0xC, f(*b))
    way = obj(0x10, f(*near(1)) + bytes([rng.randrange(2)]))

    # the results of the callees
    first, last = 0, rng.choice([count - 1, rng.randrange(count)])
    if chance(0.04):
        last = first
    found = chance(0.75), chance(0.75)
    if open_:
        first, last, found = 0, count - 1, (True, True)
    for i, p in ((0, first), (1, last)):
        ret.append((ITEMS, i, 0, found[i] or rng.choice([0, 0x100])))
        n = rng.choice([1, 1, 1, 2]) if found[i] else rng.choice([0, 0, 1])
        stack += [(ITEMS, i, 1, 0, 8, n), (ITEMS, i, 1, 8, 4, n), (ITEMS, i, 1, 0x10, 8, polys[p]), (ITEMS, i, 1, 0x18, 8, rng.choice(polys)), (ITEMS, i, 1, 0x210, 4, 0)]
        if n and chance(0.3):
            stack.append((ITEMS, i, 1, 0x218, 8, obj(0x20)))
        ret.append((ANY, i, 0, polys[first if i == 0 and not found[0] else last] if open_ or chance(0.93) else 0))
    ret.append((BOXED, 0, 0, rng.choice([0, 0, 1, 0x100])))
    n = rng.choice([0, 1])
    stack += [(BOXED, 0, 1, 0, 4, n), (BOXED, 0, 1, 0x10, 8, polys[first])]
    vec = lambda fn, i, s=6: [(fn, i, 32 + k, bits(rng.uniform(-s, s) + (2.5 * (i % count) if k == 0 else 0))) for k in range(3)]
    steady = chance(0.6)
    limit = struct.unpack_from('<f', s, 0xBBC)[0]        # a width right at the limit
    direct = chance(0.65)                               # the steps go through the real Init4075D8 ...
    cast = direct and chance(0.5)                       # ... and the rays through the real GetE73F68
    for i in range(70):
        ret += vec(EDGE, i, 2) + vec(MIDDLE, i, 2) + vec(BOTH, i, 2)
        ret += [(SEEN, i, 0, int(not open_ and chance(0.07))), (PASS, i, 0, (open_ or chance(0.93)) | 0x100), (COSTS, i, 0, (not open_ and chance(0.2)) | 0x100), (TURNS, i, 0, rng.randrange(4)),
                (WIDTH, i, 0, rng.randrange(2) | 0x100), (INDEX, i, 0, rng.choice([0, 0, 1, NONE])), *([] if cast else [(HIT, i, 0, (not steady and chance(0.3)) | 0x100)]),
                (CLIP, i, 0, chance(0.9) | 0x100), (PENDING, i, 0, (chance(0.8 if steady else 0.4)) | 0x100)]
        stack.append((WIDTH, i, 1, 0, 4, bits(rng.choice([0.1, 3, 20, rng.uniform(0, 2), rng.uniform(8, 11), limit, limit]))))
        x = near(4)
        y = near(4) if not chance(0.07) else x
        stack += [(CLIP, i, r, 4 * k, 4, bits(v[k])) for r, v in ((1, x), (3, y)) for k in range(3)]
        x, y = near(4), near(4)
        stack += [(ENDS, i, r, 4 * k, 4, bits(v[k])) for r, v in ((2, x), (3, y)) for k in range(3)]
    for i in range(12):
        ref = [obj(0x10, q(vt_ref) + u(rng.choice([1, 2, 2]))) for _ in range(4)]
        room = obj(0x40)
        ret.append((0x71000227C0, i, 0, room))
        n = rng.choice([0, 1, 2, 3])
        stack.append((NEXT, i, 1, 0, 4, n))
        stack.append((NEXT, i, 1, 8, 8, room))
        mem += [(NEXT, i, None, room + 16 * k + 8 * j, 8, v) for k in range(n) for j, v in ((0, rng.choice(polys)), (1, ref[k]))]
    for fn in (CUT, SNAP):                              # the finished steps
        if fn == SNAP and chance(0.5) or fn == CUT and direct:
            continue
        n, spot = rng.choice([1, 2, 4, 5, 7]), near()
        kinds = rng.choice([[0, 0, 1, 4], [0, 1, 2, 3, 4, 5, 6], [0, 1]])
        stack.append((fn, 0, 3 if fn == CUT else 1, 0, 8, n))
        for k in range(n):
            if not chance(0.3):
                spot = [x + rng.uniform(-1.5, 1.5) for x in spot] if not chance(0.1) else b
            e = bytearray(rng.randbytes(0x58))
            e[0:0xC] = s[0:8] + u(7 if chance(0.8) else rng.choice([NONE, 0x70]))
            e[0xC:0x18], e[0x24], e[0x34] = f(*spot), rng.randrange(2), rng.randrange(2)
            e[0x38:0x50] = u(NONE, rng.choice(ids) if chance(0.8) else rng.choice([NONE, 0xFFFFFFF0]), rng.choice(kinds), NONE, NONE) + f(1)
            stack += [(fn, 0, 3 if fn == CUT else 1, 8 + 0x58 * k + o, 8, struct.unpack_from('<Q', e, o)[0]) for o in range(0, 0x58, 8)]

    _, vt = vtable()
    alloc = obj(0x10, q(vt))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0])))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [ITEMS, BOXED, ANY, SEEN, EDGE, MIDDLE, WIDTH, PASS, COSTS, TURNS, NEXT, INDEX, CLIP, HIT, BOTH, PENDING,
                                             ENDS, CUT, SNAP, LAST, 0x71000227C0]
              for i in range(70) for r in range(8) if (fn, i, r) not in written and not (fn == CUT and direct or fn == HIT and cast)]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(6) for r in range(2)]
    STATES.append(({0: at, 1: start, 2: goal, 3: way}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem}))
