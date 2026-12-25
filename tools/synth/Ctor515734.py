# Entry states for 0x7100515734 (src/ctor/Ctor515734.cpp): the path search over linked areas. x0 the search (0x00 the
# list of areas, 0x10 the id of the current area, 0x18 the result: up to 32 steps of 0x58 bytes, costs from 0xBA8, flags
# 0xBE0), x1 the start, x2 the goal, x3 passed on. An area has at 0x235F0 its matrix, 0x34 its id, 0x40 / 0x48 its
# links of 0x88 bytes: areas of both sides 8 / 0xC, their local points 0x18 / 0x24, width 0x38, height 0x3C, cost 0x44.
# The path within an area (Fn_71005113B0) is a stub that leaves steps in the result.
#   tools/synthsnap.py 0x7100515734 tools/synth/Ctor515734.py
#   the command is in the status comment of the source (the tree functions and the small vector helpers run natively)
import random
import struct

A = 0x7700000000
NEAR, AREA, ITEMS, SEEN, ANY, ADD, STRAIGHT, SMOOTH, CUT, SNAP, INSIDE, CRC = (
    0x71003456F4, 0x710019F8F0, 0x710019FF48, 0x710022B478, 0x71001A15E4, 0x71001BAB54, 0x71005113B0, 0x7100519E5C, 0x71004075D8,
    0x71005193B0, 0x710051B210, 0x7100017BD4)
STATES = []
rng = random.Random(0x515734)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda v: struct.unpack('<I', f(v))[0]
chance = lambda p: rng.random() < p
C = 0x235F0
NONE = 0xFFFFFFFF

for case in range(700):
    base = A + case * 0x4000000
    at = base + 0x8000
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
    flags = rng.choice([0, 0, 1, 2, 4, 8, 8, 0xA, 0x100, rng.randrange(16), rng.randrange(16) | 0x100])

    # the areas and their links
    count = rng.choice([1, 2, 3, 3, 4, 5])
    ids = rng.sample(range(1, 90), count)
    areas = [base + 0x1000000 + 0x24000 * i for i in range(count)]
    links, names = [], [0x11, 0x22, 0x33, 0x44]
    special = rng.choice([0x22, 0x99])
    for i, a in enumerate(areas):
        n = rng.choice([1, 2, 2, 3]) if not chance(0.06) else 0
        turn = rng.choice([(1, 0), (0, 1), (0.6, 0.8)])
        c = bytearray(f(turn[0], -turn[1], 0, near()[0], turn[1], turn[0], 0, near()[0], 0, 0, 1, near()[0], 0))
        row = obj(0x88 * 3)
        for k in range(n):
            b = bytearray(rng.randbytes(0x88))
            other = (i + 1 + (k and rng.randrange(count))) % count
            b[0:0x10] = u(0x100 + 16 * i + k if chance(0.95) else 0x100, rng.choice(names), ids[i] if chance(0.85) else rng.choice([NONE, 0x70]),
                          ids[other] if chance(0.93) else rng.choice([NONE, 0x70]))
            b[0x18:0x48] = f(*near(), *near(), *near(2)[:2], rng.choice([0.5, 1, 3]), rng.choice([0.5, 2, 4]), rng.uniform(0, 2), rng.uniform(0, 3))
            b[0x48:0x4C] = bytes([chance(0.2), chance(0.4), chance(0.1), chance(0.6)])
            links.append(row + 0x88 * k)
            chunks.append((row + 0x88 * k, b))
        c = bytes(c) + u(ids[i]) + bytes(8) + u(n, 3) + q(row)
        chunks.append((a + C, c[:0x50]))
    order = areas[:]
    rng.shuffle(order)
    here = rng.randrange(count)
    goal = here if chance(0.12) else rng.randrange(count)

    # the search
    s = bytearray(rng.randbytes(0xD20))
    s[0:8] = q(obj(0x10, u(count if not chance(0.02) else 0, 8) + q(obj(0x40, q(*order)))))
    s[0x10:0x14] = u(ids[here] if not chance(0.03) else rng.choice([NONE, 0x70]))
    for k in range(32):                             # what the stub for a straight path leaves
        b = bytearray(rng.randbytes(0x58))
        b[0:0x18] = q(struct.unpack('<Q', s[0:8])[0]) + u(rng.choice(ids) if chance(0.8) else rng.choice([NONE, 0x70])) + f(*near())
        b[0x18:0x24], b[0x24], b[0x28:0x34], b[0x34] = f(*near()), rng.randrange(2), f(*near()), rng.randrange(2)
        b[0x38:0x50] = f(*near()[:2]) + u(rng.choice([1, 2, 3, 4, 5, 0, 0, 0, 0, 0]), rng.choice([NONE, NONE, 3]), rng.randrange(0x100, 0x140)) + f(rng.uniform(0, 4))
        b[0x50] = rng.randrange(2)
        s[0x20 + 0x58 * k:0x78 + 0x58 * k] = b
    s[0xBA8:0xBD4] = f(rng.choice([0, 0, 1]), rng.choice([0, 0, 1]), rng.uniform(0, 2), rng.uniform(0, 3), rng.uniform(0, 4), rng.uniform(0, 1),
                       rng.uniform(0, 1), rng.uniform(0, 1), rng.uniform(0, 1), rng.uniform(0, 1), rng.uniform(0, 5))
    s[0xBE0:0xBE4], s[0xC08:0xC0C], s[0xC10:0xC14] = u(flags), u(rng.randrange(5)), u(chance(0.25))
    pairs = rng.choice([0, 0, 1, 3])
    s[0xC14:0xC18] = u(pairs)
    for k in range(3):
        s[0xC18 + 16 * k:0xC28 + 16 * k] = u(rng.choice([5, 6]), rng.choice([5, 6, 7])) + f(rng.choice([0, 0.2, 2])) + u(flags if chance(0.8) else 77)
    s[0xCD8:0xCEC] = f(*near(), 0, rng.uniform(1, 6))
    s[0xCE4], s[0xD08:0xD0C] = chance(0.25), u(rng.randrange(3))
    s[0xCE8:0xCEC] = f(rng.uniform(0.5, 3))
    s[0xD12], s[0xD13] = rng.randrange(2), chance(0.4)
    chunks.append((at, s))
    start, target, more = obj(0xC, f(*near(8))), obj(0xC, f(*near(8))), obj(0x10, rng.randbytes(0x10))

    # the results of the callees
    ret.append((NEAR, 0, 0, (here == goal) | 0x100))
    ret.append((AREA, 0, 0, areas[goal] if not chance(0.03) else 0))
    things = [obj(0x60, bytes(0x58) + u(x)) for x in (5, 6, 7)]
    good = rng.choice([1, 1, 0.8])
    for i in range(60):
        n = rng.choice([1, 1, 2]) if chance(good) else 0
        stack += [(ITEMS, i, 1, 0, 8, n)] + [(ITEMS, i, 1, 0x10 + 8 * k, 8, rng.choice(things)) for k in range(2)]
        stack.append((ITEMS, i, 1, 0x210, 4, 0))
        ret += [(ANY, i, 0, rng.choice([0, things[0]])), (SEEN, i, 0, (chance(0.8)) | 0x100)]
        stack += [(ADD, i, 0, 0, 4, 1), (ADD, i, 0, 0x10, 8, things[0])]
    for i in range(2):                              # lists that have outgrown their own space
        if chance(0.3):
            stack.append((ITEMS, i, 1, 0x218, 8, obj(0x20)))
    for i in range(12):
        ret.append((STRAIGHT, i, 0, rng.randrange(1, 4) if chance(0.06) else 0))
        n = rng.choice([0, 1, 1, 2, 3, 6, 14])
        mem += [(STRAIGHT, i, None, at + 0x18, 4, n), (STRAIGHT, i, None, at + 0xB88, 4, bits(rng.uniform(0, 8))),
                (STRAIGHT, i, None, at + 0xD0C, 4, rng.randrange(2) | rng.randrange(2) << 8 | rng.randrange(2) << 16), (STRAIGHT, i, None, at + 0xD10, 1, rng.randrange(2))]
        for k in range(min(n, 2)):                  # the steps name the links that the search has chosen
            if links and chance(0.6):
                mem.append((STRAIGHT, i, None, at + 0x20 + 0x58 * k + 0x48, 4, 0x100 + 16 * rng.choice([here, rng.randrange(count)]) + rng.randrange(2)))
    n = rng.choice([0, 1, 2, 4])
    stack.append((SNAP, 0, 1, 0, 8, n))
    for k in range(n):
        b = bytearray(rng.randbytes(0x58))
        b[0x24], b[0x34] = rng.randrange(2), rng.randrange(2)
        stack += [(SNAP, 0, 1, 8 + 0x58 * k + o, 8, struct.unpack_from('<Q', b, o)[0]) for o in range(0, 0x58, 8)]
    ret += [(CRC, i, 0, special) for i in range(2)]
    ret += [('__cxa_guard_acquire', i, 0, chance(0.7)) for i in range(2)]
    chunks += [(0x7101875EE8, bytes([rng.choice([0, 1, 1, 1])])), (0x7101875EE4, u(special))]

    _, vt = vtable()
    alloc = obj(0x10, q(vt))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0])))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [NEAR, AREA, ITEMS, SEEN, ANY, ADD, STRAIGHT, SMOOTH, CUT, SNAP, INSIDE, CRC]
              for i in range(60) for r in range(8) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(4) for r in range(2)]
    STATES.append(({0: at, 1: start, 2: target, 3: more}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem}))
