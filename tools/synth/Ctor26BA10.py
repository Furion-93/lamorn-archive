# Entry states for Fn_710026BA10 (0x710026BA10), hand-made: a spherical hit goes through the nodes that a query found.
# The nodes, their entities and the parameters that link these are there, of another type, gone or missing; every
# test of shapes, the way to the node (a ray or a sweep), the hit itself and the marks "already hit" have all their
# results; the list of parts that were hit also runs full (the stub of its reserve call sets the counts):
#   tools/synthsnap.py 0x710026BA10 tools/synth/Ctor26BA10.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor26BA10.cpp
import random
import struct

A = 0x7700000000
NO_ID, HEAPS, INT1, INT2 = 0x71013CE3C0, 0x710182C348, 0x710182763C, 0x7101827654
GUARDS = (0x71018A9D68, 0x71018A9D80, 0x71018A9D90, 0x71018A9DA0, 0x71018A9DB8)
T_LINK, T_PARTS, T_GROUP, T_OTHER = 0x7100FC3584, 0x7100F1B3F0, 0x7100F52440, 0x710122CFE4
KIND, BOX, FREE = 0x71005FBAF0, 0x71001A7028, 0x7100D4C614
TESTS = (0x7100B930B0, 0x7100261060, 0x7100B939E0, 0x7100B93620)
SWEEPS = (0x710006F8B0, 0x7100B959E0, 0x71000E3450, 0x71008523C0)
COPY, ENSURE, MATRIX, RAY, COLLECT, MERGE, AGAIN, APPLY, SIMPLE, SIMPLE2, MARK, MARK2, RESERVE, GROW, MOVE, PUSH, DROP, PART = (
    0x710034A094, 0x710017316C, 0x710078F038, 0x7100122EA0, 0x7100BD21D0, 0x7100265674, 0x7100722C80, 0x7100265990,
    0x7100265B40, 0x7100265800, 0x71001F43E4, 0x710026DFF8, 0x7100B33074, 0x7100272234, 0x7100A6F788, 0x71002721D4,
    0x7100301C94, 0x710047BDEC)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(500):
    rng = random.Random(0x26BA10 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 4)), 0, heap if flip(0.7) else 0)))
    block = lambda p=0.5: alloc(bytes(8)) if flip(p) else 0
    world = base + 0x200000
    slots = [1]

    def entity(fn, body, how):
        # a handle and its entity: 0 fine, 1 other type, 2 other generation, 3 dead, 4 empty slot, 5 no handle
        slots[0] += rng.randrange(1, 5)
        slot = slots[0]
        handle = rng.randrange(1, 64) * 0x20000 + slot
        b = bytearray(body)
        struct.pack_into('<Q', b, 0, alloc(q(0, 0, T_OTHER if how == 1 else fn)))
        struct.pack_into('<IB', b, 0x18, handle + (0x20000 if how == 2 else 0), 6 if how == 3 else 3)
        chunks.append((world + 0x570160 + slot * 16, q(0 if how == 4 else alloc(bytes(b)), 0)))
        return 0xFFFFFFFF if how == 5 else handle

    bad = lambda p: rng.choice([1, 2, 3, 4, 5]) if flip(p) else 0

    def owner(parts):
        parts = [(0x11111111 * k, rng.getrandbits(17)) for k in range(rng.randrange(3))] + parts
        rng.shuffle(parts)
        b = bytearray(0xF8)
        struct.pack_into('<I', b, 0x18, rng.getrandbits(20))
        b[0xB0:0xB8] = q(alloc(w(*[p[1] for p in parts]), 4))
        struct.pack_into('<I', b, 0xE8, len(parts))
        b[0xF0:0xF8] = q(alloc(w(*[p[0] for p in parts]), 4))
        return alloc(bytes(b)), struct.unpack_from('<I', b, 0x18)[0]

    # the one who hits
    me, my_id = owner([])
    how = rng.choice([0, 0, 0, 0, 2, 3, 4, 5, 6])
    handle = entity(T_OTHER, bytes(0x20) + q(0 if how == 6 else me), how % 6)
    # the nodes in their table
    centre = [rng.uniform(-9, 9) for _ in range(3)]
    n_node = rng.choice([0, 1, 1, 2, 3, 4]) if case % 10 == 0 else rng.choice([1, 2, 3, 4])
    table, ids, owner_ids = {}, [], []
    shape_of = lambda: alloc(q(alloc(q(0, 0, BOX, 0, 0, KIND))))
    for k in range(n_node):
        index = 3 + 5 * k
        node_id = rng.getrandbits(8) * 0x800 + index
        parts = []
        if flip(0.5):
            parts.append((0x591D8F55, rng.choice([1, 2, 3, 0xFFFFFFFF])))
            if flip(0.8):
                parts.append((0x6548CFCC, entity(T_PARTS, bytes(0x20), bad(0.2))))
        if flip(0.6):
            parts.append((0xE860F513, rng.choice([1, 1, 1, 0xFFFFFFFF])))
        if flip(0.7):
            parts.append((0x7240E1B9, entity(T_GROUP, bytes(0x20), bad(0.2))))
        own, own_id = (me, my_id) if flip(0.05) else owner(parts)
        ent = entity(T_LINK, bytes(0x20) + q(own), bad(0.05))
        n = bytearray(0x170)
        struct.pack_into('<II', n, 0, node_id if flip(0.97) else 5, ent)
        struct.pack_into('<3d', n, 0x28, *[rng.uniform(-9, 9) for _ in range(3)])
        struct.pack_into('<4f', n, 0x40, *[rng.uniform(-1, 1) for _ in range(4)])
        struct.pack_into('<3d', n, 0x120, *[rng.uniform(-9, 9) for _ in range(3)])
        struct.pack_into('<Q', n, 0x168, shape_of())
        table[index] = alloc(bytes(n)) if flip(0.97) else 0
        ids.append(node_id if flip(0.98) else 0xFFFFFFFF)
        owner_ids.append(own_id)
    tree = alloc(bytes(0x10) + q(*[table.get(i, 0) for i in range(64)]))
    if flip(0.15):
        chunks.append((world + 0x6F02B8, q(0)))
        mem.append((ENSURE, 0, None, world + 0x6F02B8, 8, tree))
    else:
        chunks.append((world + 0x6F02B8, q(tree)))
    listed = lambda p: [i for i in ids if flip(p)] + ([7] if flip(0.5) else [])
    skip = [i for i in owner_ids if flip(0.05)] + [9] * rng.randrange(3)
    rng.shuffle(skip)
    done = listed(0.05)
    known = [i for i in owner_ids if flip(0.25)] + [4] * rng.randrange(3)
    rng.shuffle(known)
    b = bytearray(0xA8)
    struct.pack_into('<I', b, 0, len(known))
    struct.pack_into('<Q', b, 0xA0, alloc(w(*known), 4))
    known = alloc(bytes(b))
    more = [i for i in ids if flip(0.4)] + ([0xFFFFFFFF] if flip(0.2) else []) if case % 25 else [ids[0] if ids else 1] * rng.choice([0x7F, 0x80])
    if not table or not all(table.values()):
        more = []
    good = {i for i in ids if i & 0x7FF in table and table[i & 0x7FF] and dict(chunks)[table[i & 0x7FF]][:4] == w(i)}
    more = [i for i in more if i in good]
    # the hit
    a2 = bytearray(noise(0x4A8))
    sizes = [rng.choice([0.0, 1.0, 2.0, -3.0]), rng.choice([0.0, 1.0, 2.0, -3.0])] if case % 20 else [0.0, 0.0]
    struct.pack_into('<2f', a2, 0x3E0, *sizes)
    struct.pack_into('<I', a2, 0x84, rng.choice([3, 3, 1]))
    struct.pack_into('<I', a2, 0x3F4, rng.choice([1, 2, 2, 2]))
    struct.pack_into('<Q', a2, 0x440, rng.choice([0, 0x7777]))
    ready = rng.choice([0, 1, 1, 2])
    for g in GUARDS:
        chunks.append((g, bytes((int(ready == 1 or ready == 2 and flip(0.5)),))))
    chunks += [(INT1, w(rng.getrandbits(32))), (INT2, w(rng.getrandbits(32)))]
    for g in (0x71018A9D60, 0x71018A9D88, 0x71018A9D98):
        chunks.append((g, noise(4)))
    for g in (0x71018A9D70, 0x71018A9DA8):
        chunks.append((g, noise(16)))

    def put(fn, i, reg, off, size, v):
        stack.append((fn, i, reg, off, size, v))

    f = lambda lo=-9, hi=9: fbits(rng.uniform(lo, hi))
    put(COPY, 0, 0, 0x88, 4, rng.getrandbits(32))
    put(COPY, 0, 0, 0x3E4, 4, f())
    put(COPY, 0, 0, 0x3E0, 4, f())
    buffer = alloc(w(*[rng.choice([1, 2]) for _ in range(0x100)]))
    near = flip(0.15)
    part = lambda: alloc(bytes(0x18) + bytes((rng.randrange(2),)) + bytes(0xF) + q(alloc(bytes(0x39B) + bytes((int(flip(0.5)),)))))
    same_part = part()
    for i in range(24):
        for k in range(12):
            put(MATRIX, i, 8, 4 * k, 4, f())
        for k in range(3):
            a, c = rng.uniform(-9, 9), centre[k] if near else rng.uniform(-9, 9)
            put(BOX, i, 8, 4 * k, 4, fbits(c if near else a))
            put(BOX, i, 8, 0xC + 4 * k, 4, fbits(c))
        ret.append((KIND, i, 0, rng.choice([0, 1, 2, 3, 0, 1, 2, 3, 3, 4]) if flip(0.2) else rng.randrange(4)))
        pick = rng.choice(ids) if ids and flip(0.4) else ids[0] if ids else 0
        ret.append((RAY, i, 0, rng.choice([0, 1, 1, 2, 3])))
        put(RAY, i, 5, 8, 4, pick)
        for fn in TESTS:
            ret.append((fn, i, 0, rng.getrandbits(8) << 1 | flip(0.55)))
        for fn in SWEEPS:
            ret.append((fn, i, 0, rng.choice([0, 1, 1, 2, 3])))
            if flip(0.8):
                first = ids[0] if ids else 0
                put(fn, i, 6, 0x48, 4, 1)
                put(fn, i, 6, 0x968, 8, alloc(bytes(0x30) + w(first, rng.choice([0, 0xFFFFFFFF])) + bytes(0x40) + w(pick)))
            for off in (0x38, 0x960, 0xBC8):
                put(fn, i, 6, off, 8, block())
            put(fn, i, 7, 0, 4, f())
        put(COLLECT, i, 0, 0, 4, rng.randrange(4))
        put(COLLECT, i, 0, 0x78, 8, block())
        put(COLLECT, i, 0, 0x80, 8, rng.getrandbits(40))
        put(MERGE, i, 0, 0x78, 8, block())
        ret.append((AGAIN, i, 0, rng.getrandbits(8) << 1 | flip(0.5)))
        put(APPLY, i, 0, 0x24, 4, rng.choice([0, 0, 1]))
        for off in (0xC0, 0x108):
            put(APPLY, i, 0, off, 8, block())
        put(APPLY, i, 0, 0x130, 1, int(flip(0.8)))
        put(SIMPLE, i, 6, 4, 4, rng.choice([0, 2, 6, 7, 1]))
        ret.append((SIMPLE, i, 0, rng.getrandbits(8) << 1 | flip(0.5)))
        put(SIMPLE2, i, 5, 4, 4, rng.choice([0, 2, 6, 7, 1]))
        ret.append((PART, i, 0, 0 if flip(0.1) else same_part if flip(0.5) else part()))
        if flip(0.4):
            put(RESERVE, i, 0, 0, 4, 0x20)
            put(RESERVE, i, 0, 8, 4, rng.choice([0, 1, 3]))
        put(GROW, i, 0, 8, 8, buffer)
        ret.append(('__cxa_guard_acquire', i, 0, int(flip(0.6))))
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (COPY, ENSURE, MATRIX, RAY, COLLECT, MERGE, AGAIN, APPLY, SIMPLE, SIMPLE2, MARK, MARK2,
                                             RESERVE, GROW, MOVE, PUSH, DROP, PART, KIND, BOX, FREE, 0x7100E00E80) + TESTS + SWEEPS
              for i in range(32) for r in range(9) if (fn, i, r) not in have]
    pair = lambda l: alloc(q(alloc(w(*l), 4), len(l)))
    STATES.append(({0: world, 1: handle, 2: alloc(bytes(a2)), 3: pair(skip), 4: rng.getrandbits(40), 5: rng.getrandbits(40),
                    6: alloc(w(len(ids), *ids), 8), 7: alloc(w(len(more), *more), 0x210)}, chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem, 'args': [(0, 8, known), (8, 8, pair(done))]},
                   {k: fbits(v) for k, v in enumerate(centre)}))
