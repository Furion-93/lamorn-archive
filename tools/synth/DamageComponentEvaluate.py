# Entry states for CDamageComponent::EvaluateDamage (0x71003847C4), hand-made: the entity has some of the components
# that the function looks for (each may be of another type, gone or missing), the parts are found or not, the shield has
# something left or not and the called functions answer with the values that decide the branches.
#   tools/synthsnap.py 0x71003847C4 tools/synth/DamageComponentEvaluate.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71003847C4 --real --no-step-in --max-insns 60000 --max-calls 200 \
#     --native 0x7100FA6904,0x7100FA7F60,0x7100F5E46C,0x7100F88D14,0x7100F1B3F0,0x710122CFE4,0x7100002A38
# with MP4_EQUIV_POINTEE_AT=0x71002A76EC=0x400 and MP4_EQUIV_ARITY (the argument registers that each callee reads)
#   0x7100FA687C=3:0, 0x71009DA970=4:0, 0x710034A094=2:0, 0x71002A76EC=2:0, 0x7100620314=7:0, 0x710044FC30=2:0,
#   0x7100305A70=3:0, 0x71004777E8=7:1, 0x71007EB17C=8:1, 0x71002FD6F4=1:0, 0x7100301C94=1:0, 0x7100248D1C=4:0,
#   0x71002490A4=4:0, 0x7100305578=2:0, 0x7100F41804=3:0, 0x7100B57434=3:0, 0x7100F04C10=2:0
import random
import struct

A = 0x7700000000
FILTER, HEAPS = 0x71017BDB50, 0x710182C348
T_FINDER, T_PARTHEALTH, T_SHIELD, T_HANDLER, T_PARTS, T_OTHER = (
    0x7100FA6904, 0x7100FA7F60, 0x7100F5E46C, 0x7100F88D14, 0x7100F1B3F0, 0x710122CFE4)
ONLY_PARTS, FINDER, PARTHEALTH, SHIELD = 0x7240E1B9, 0x754A65EF, 0x3E653482, 0x1F969D66
ACCEPT, CALL3, FREE = 0x7100F41804, 0x7100B57434, 0x7100F04C10  # stand-ins for virtual calls
FIND_PART, NEAR_PARTS, EFFECT, COPY, ASSIGN, HIT, HALF, FACTOR, HEALTH, PART = (
    0x7100FA687C, 0x71009DA970, 0x7100247D70, 0x710034A094, 0x71002A76EC, 0x7100620314, 0x710044FC30, 0x7100305A70,
    0x71004777E8, 0x71007EB17C)
REST = (0x71002FD6F4, 0x7100301C94, 0x710046C77C, 0x7100248D1C, 0x71002490A4)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(800):
    rng = random.Random(0x3847C4 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    chunks.append((FILTER, q(0, 0, ACCEPT)))
    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 4)), 0, heap if flip(0.7) else 0)))
    world = base + 0x200000
    slots = [1]

    def entity(fn, body, how, flags=3):
        # a handle and its entity: 0 fine, 1 other type, 2 other generation, 3 dead, 4 empty slot, 5 no handle
        slots[0] += rng.randrange(1, 5)
        slot = slots[0]
        handle = rng.randrange(1, 64) * 0x20000 + slot
        b = bytearray(body)
        struct.pack_into('<Q', b, 0, alloc(q(0, 0, T_OTHER if how == 1 else fn)))
        struct.pack_into('<IB', b, 0x18, handle + (0x20000 if how == 2 else 0), 6 if how == 3 else flags)
        chunks.append((world + 0x570160 + slot * 16, q(0 if how == 4 else alloc(bytes(b)), 0)))
        return 0xFFFFFFFF if how == 5 else handle

    bad = lambda p: rng.choice([1, 2, 3, 4, 5]) if flip(p) else 0

    # the entity: {+0x18 id, +0x8C flags, +0xB0 handles, +0xE8 count, +0xF0 types}
    parts = [(0x11111111 * k, rng.getrandbits(17)) for k in range(rng.randrange(3))]
    if flip(0.5):
        parts.append((ONLY_PARTS, 0xFFFFFFFF if flip(0.2) else 7))
    if flip(0.6):
        parts.append((FINDER, entity(T_FINDER, bytes(0x40), bad(0.4))))
    if flip(0.5):
        parts.append((PARTHEALTH, entity(T_PARTHEALTH, bytes(0x40), bad(0.25))))
    for _ in range(rng.choice([0, 1, 1, 2])):
        body = bytearray(0xEE0)
        struct.pack_into('<f', body, 0xED4, rng.choice([0.0, 0.5, 1.0, 3.0, 40.0]))
        struct.pack_into('<Qi', body, 0x3F8 + 0x488, alloc(bytes(0x180) + q(alloc(noise(8)))), rng.choice([-1, 0, 2]))
        parts.append((SHIELD, entity(T_SHIELD, body, bad(0.15), rng.choice([0xDA, 0xDA, 0xDB, 0x5A]))))
    rng.shuffle(parts)
    e = bytearray(0xF8)
    struct.pack_into('<I', e, 0x18, rng.getrandbits(20))
    struct.pack_into('<H', e, 0x8C, rng.choice([0, 0x80]))
    e[0xB0:0xB8] = q(alloc(struct.pack('<%dI' % len(parts), *[p[1] for p in parts]), 4))
    struct.pack_into('<I', e, 0xE8, len(parts))
    e[0xF0:0xF8] = q(alloc(struct.pack('<%dI' % len(parts), *[p[0] for p in parts]), 4))

    # the parts with responses of their own: items {+0x1590, +0x1594 entities, +0x1598 part, +0x15BC there},
    # a tree {+0 left, +8 right, +0x1C part, +0x20 index} and parts of 0x538 bytes
    source_entity = 0xFFFFFFFF if flip(0.1) else 0x77
    items = []
    for _ in range(rng.choice([0, 1, 2, 3])):
        item = bytearray(0x15C0)
        struct.pack_into('<IIB', item, 0x1590, rng.choice([source_entity, 5, 6]), rng.choice([source_entity, 7, 8]),
                         rng.choice([1, 2, 3, 4, 5, 0xFE]))
        item[0x15BC] = int(flip(0.8))
        items.append(alloc(bytes(item)))

    def node(keys):
        if not keys:
            return 0
        k = rng.randrange(len(keys))
        n = bytearray(0x28)
        n[0:16] = q(node(keys[:k]), node(keys[k + 1:]))
        n[0x1C] = keys[k]
        struct.pack_into('<I', n, 0x20, rng.randrange(3))
        return alloc(bytes(n))

    table = bytearray(0x538 * 3)
    for k in range(3):
        struct.pack_into('<QB', table, 0x538 * k + 0x40, 0x5500 + k, int(flip(0.7)))
        struct.pack_into('<Qi', table, 0x538 * k + 0x508, alloc(bytes(0x180) + q(alloc(noise(8)))),
                         rng.choice([-1, 0, 2]))
        table[0x538 * k + 0x518] = int(flip(0.7))
    owner = bytearray(0xF8)
    owner[0xC0:0xC8] = q(alloc(bytes(0x10) + struct.pack('<iIQ', len(items), 0, alloc(q(*items), 8))))
    owner[0xD0:0xD8] = q(alloc(bytes(table)) if flip(0.9) else 0)
    owner[0xF0:0xF8] = q(node([k for k in (1, 2, 3, 4) if flip(0.8)]))

    # the receiver
    s = bytearray(0x980)
    s[0x20:0x28] = q(alloc(bytes(e)))
    struct.pack_into('<Qi', s, 0x8A0, alloc(bytes(0x180) + q(alloc(noise(8)))), rng.choice([-1, 0, 2]))
    nodes = [alloc(bytes(0x30)) for _ in range(rng.choice([0, 1, 2]))] + [0]
    for k, at in enumerate(nodes[:-1]):
        virtual = flip(0.5)
        chunks.append((at, q(0, 0, nodes[k + 1], alloc(q(alloc(bytes(0x18) + q(CALL3))), 0x40),
                             0x18 if virtual else CALL3, 1 if virtual else 0x10)))
    struct.pack_into('<Q', s, 0x8E0, nodes[0])
    struct.pack_into('<II', s, 0x974, entity(T_HANDLER, bytes(0x40), bad(0.2)),
                     entity(T_PARTS, owner, bad(0.2)))

    # who does it (+0x08 others: count, +0x88 their handles) and what
    n_other = rng.choice([0, 1, 2, 3, 120])
    source = bytearray(noise(0x98))
    struct.pack_into('<III', source, 0, rng.getrandbits(20), source_entity, n_other)
    source[0x88:0x90] = q(alloc(noise(4 * n_other), 4))
    info = bytearray(0x4A8)
    kinds = [0, 0, 1, 2, 4, 8, 9, 0x200]
    struct.pack_into('<I', info, 0x88, rng.choice(kinds))

    def put(fn, i, reg, off, size, v):
        stack.append((fn, i, reg, off, size, v))

    for i in range(130):
        ret.append((FIND_PART, i, 0, 0xFFFF if flip(0.6) else rng.randrange(40)))
    for i in range(4):
        ret.append((ACCEPT, i, 0, int(flip(0.8))))
        ret.append((CALL3, i, 0, 0))
        ret.append((FREE, i, 0, 0))
    n_near = rng.choice([0, 1, 2, 3])
    put(NEAR_PARTS, 0, 8, 0, 4, n_near)
    for k in range(3):
        put(NEAR_PARTS, 0, 8, 4 + 2 * k, 2, rng.randrange(1, 40))
    # the effect with its lists (+0xB0 / +0xF8 the elements, +0xA8 / +0xF0 blocks on the heap)
    put(EFFECT, 0, 8, 0, 4, fbits(rng.choice([1.0, 1.0, 0.5, 2.0, 0.0])))
    put(EFFECT, 0, 8, 4, 4, rng.choice([0, 0, 1, 2]))
    put(EFFECT, 0, 8, 8, 4, rng.randrange(4))
    lists = alloc(noise(0x100))
    for at, count_at, block in ((0x10, 0x18, 0xA8), (0xB8, 0xC0, 0xF0)):
        count = rng.randrange(3)
        on_heap = flip(0.4)
        put(EFFECT, 0, 8, at, 4, count)
        put(EFFECT, 0, 8, at + 4, 1, int(on_heap))
        put(EFFECT, 0, 8, count_at, 4, 0 if on_heap else count)
        put(EFFECT, 0, 8, block - 8, 8, rng.randrange(5) | 4 << 32 if on_heap else 0)
        put(EFFECT, 0, 8, block, 8, lists + 0x10 if on_heap else 0)
        put(EFFECT, 0, 8, block + 8, 8, lists + 0x40)
        for k in range(count):
            put(EFFECT, 0, 8, count_at + 4 + 4 * k, 4, rng.getrandbits(32))
    for off in range(0x108, 0x148, 4):
        put(EFFECT, 0, 8, off, 4, rng.getrandbits(8))
    # the copies of the information: the damage itself and the one with the flags of the hit
    amount = rng.choice([0.0, 0.000001, 0.3, 1.0, 2.0, 10.0, -5.0])
    for i in range(2):
        put(COPY, i, 0, 0x88, 4, rng.choice(kinds))
        put(COPY, i, 0, 0x3DC, 4, fbits(amount))
        put(COPY, i, 0, 0x3F8, 4, 0xFFFFFFFF if flip(0.5) else 9)
    put(ASSIGN, 0, 0, 0x88, 4, rng.choice(kinds))
    put(ASSIGN, 0, 0, 0x3DC, 4, fbits(rng.choice([amount, 7.0])))
    # how it is hit
    flags = 0
    for bit in (0, 6, 17, 18, 30, 32):
        flags |= int(flip(0.3)) << bit
    put(HIT, 0, 8, 0x1CD8, 1, int(flip(0.7)))
    put(HIT, 0, 8, 0x1C38, 8, flags)
    for k in range(10):
        put(HIT, 0, 8, 0x1CB0 + 4 * k, 4, rng.getrandbits(16))
    put(HIT, 0, 4, 4, 4, rng.choice([0, 1, 2]))
    for i in range(4):
        put(HALF, i, 0, 0xDE0, 8, flags if i % 2 else 0x1111)
    for i in range(2):
        ret.append((FACTOR, i, 32, fbits(rng.choice([1.0, 0.25, 1.5]))))
    for fn in (HEALTH, PART):
        ret.append((fn, 0, 32, fbits(rng.choice([0.0, 5.0, 30.0]))))
        ret.append((fn, 0, 33, fbits(rng.choice([0.0, 2.0, 4.5]))))
        put(fn, 0, 6, 0, 4, rng.choice([0, 1, 2]))
    for fn in REST:
        ret += [(fn, i, 0, 0) for i in range(4)]
    regs = {0: alloc(bytes(s)), 1: world, 2: alloc(bytes(source)), 3: alloc(bytes(info)), 4: int(flip(0.2)),
            8: alloc(bytes(0x24E0))}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}))
