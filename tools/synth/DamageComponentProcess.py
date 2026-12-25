# Entry states for CDamageComponent::ProcessDamage (0x71002E7A5C), hand-made: the stub of EvaluateDamage (0x71003847C4)
# builds the big result in the frame, so every switch in it is chosen here; the linked entities are there, of another
# type, gone or missing, the two walks over the links (0x7100065950 moves the position) have none or some steps, blocks
# are freed through a known, the default or no heap.
#   tools/synthsnap.py 0x71002E7A5C tools/synth/DamageComponentProcess.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71002E7A5C --real --no-step-in --max-insns 60000 --max-calls 600 \
#     --native 0x7100F88D14,0x7100FA7F60,0x7100F05E78,0x7100F419FC,0x710122CFE4,0x7100002A38
# with MP4_EQUIV_ARITY (the argument registers that each callee reads; the last four are stand-ins for virtual calls)
#   0x7100383F48=4:0, 0x71003847C4=5:0, 0x71006249C8=4:0, 0x7100C14914=3:0, 0x710073758C=3:0, 0x7100247D70=5:0,
#   0x710078235C=6:3, 0x7100477CEC=3:0, 0x710058EDFC=4:1, 0x7100F41A14=2:0, 0x7100879498=2:0, 0x71005B3CFC=2:0,
#   0x71009ACF10=3:0, 0x71008A085C=1:0, 0x7100248D1C=4:0, 0x71002490A4=4:0, 0x71007211B8=6:0, 0x7100065950=4:0,
#   0x710034A094=2:0, 0x710071AD28=2:0, 0x7100265040=7:0, 0x7100301C94=1:0, 0x710008307C=4:0, 0x710050BC24=8:0,
#   0x71001A6800=2:0, 0x71005A1378=6:0, 0x71004392C0=8:0, 0x71002FD6F4=1:0, 0x71000E9EE0=5:0, 0x7100F04C10=2:0,
#   0x7100047520=3:0, 0x7100090310=5:0, 0x71001A7028=2:0, 0x710003C004=3:0
import random
import struct

A = 0x7700000000
EMPTY, HEAPS = 0x7101825338, 0x710182C348
T_LISTENER, T_PUSH, T_CONTACT, T_TARGET, T_OTHER = 0x7100F88D14, 0x7100FA7F60, 0x7100F05E78, 0x7100F419FC, 0x710122CFE4
DESTROY, FREE, CALL3, CALL5, HEIGHT, TOUCH = (0x710012DBF0, 0x7100F04C10, 0x7100047520, 0x7100090310, 0x71001A7028,
                                              0x710003C004)
CHECK, RESULT, FIND, SCALE, BODY, COPY, NEXT, HIT, HANDLE, NEW = (
    0x7100383F48, 0x71003847C4, 0x710073758C, 0x7100247D70, 0x7100477CEC, 0x7100879498, 0x7100065950, 0x7100265040,
    0x710008307C, 0x710001B840)
REST = (0x71006249C8, 0x7100C14914, 0x710078235C, 0x710058EDFC, 0x7100F41A14, 0x71005B3CFC, 0x71009ACF10, 0x71008A085C,
        0x7100248D1C, 0x71002490A4, 0x71007211B8, 0x710034A094, 0x710071AD28, 0x7100301C94, 0x710050BC24, 0x71001A6800,
        0x71005A1378, 0x71004392C0, 0x71002FD6F4, 0x71000E9EE0)
SAME = 0x1344B4AA
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(640):
    rng = random.Random(0x2E7A5C + case)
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
    chunks.append((EMPTY, q(alloc(q(0, DESTROY))) + struct.pack('<i', rng.choice([0, 1, 50]))))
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
        # {+0x18 id, +0x38 matrix, +0x8C flags, +0xB0 handles, +0xE8 count, +0xF0 types}
        parts = [(0x11111111 * k, rng.getrandbits(17)) for k in range(rng.randrange(3))] + parts
        rng.shuffle(parts)
        b = bytearray(0xF8)
        struct.pack_into('<I', b, 0x18, rng.getrandbits(20))
        b[0x38:0x40] = q(alloc(noise(0x30)))
        struct.pack_into('<H', b, 0x8C, rng.choice([0, 0x80]))
        b[0xB0:0xB8] = q(alloc(struct.pack('<%dI' % len(parts), *[p[1] for p in parts]), 4))
        struct.pack_into('<I', b, 0xE8, len(parts))
        b[0xF0:0xF8] = q(alloc(struct.pack('<%dI' % len(parts), *[p[0] for p in parts]), 4))
        return alloc(bytes(b))

    switch = lambda p=0.5: alloc(bytes(0x1CD) + bytes((int(flip(p)),)))
    # the receiver
    s = bytearray(0x980)
    s[0x1C] = 0xD8 | rng.randrange(8) if case % 64 != 63 else 0x10
    parts = []
    if flip(0.5):
        parts.append((0x3E653482, entity(T_PUSH, bytes(0x40), bad(0.4))))
    hits = []
    first_end = alloc(bytes(0x30 * 8))
    n_first = rng.choice([0, 1, 2, 2, 3])
    if flip(0.85):
        contacts = alloc(bytes(0x50) + struct.pack('<iIQ', n_first, 0, first_end))
        parts.append((0x48F65231, entity(T_CONTACT, bytes(0x10) + q(contacts) + bytes(0x20), bad(0.15))))
    mine = owner(parts)
    holder = []
    for _ in range(rng.choice([0, 1, 3])):
        holder.append(struct.pack('<I', rng.choice([0xF4EAF056, 0xF4EAF056, 0x1234])) + bytes(0x3C))
    s[0x10:0x18] = q(alloc(bytes(0x30) + struct.pack('<iI', len(holder), 0) + q(alloc(b''.join(holder), 8))))
    s[0x20:0x28] = q(mine if case % 64 != 62 else mine)
    s[0x30:0x38] = q(switch(0.75))
    s[0x40:0x50] = q(rng.choice([0, 0, 7]), alloc(q(alloc(q(0, 0, TOUCH)))) if flip(0.7) else 0)
    tables = alloc(bytes(0x180) + q(alloc(noise(0x10))))
    struct.pack_into('<Qi', s, 0x8A0, tables, rng.choice([-1, 0, 1, 2]))
    nodes = [alloc(bytes(0x30)) for _ in range(rng.choice([0, 1, 2]))] + [0]
    for k, at in enumerate(nodes[:-1]):
        virtual = flip(0.5)
        chunks.append((at, q(0, 0, nodes[k + 1], alloc(q(alloc(bytes(0x18) + q(CALL5))), 0x40), 0x18 if virtual else CALL5,
                             1 if virtual else 0x10)))
    struct.pack_into('<Q', s, 0x8B0, nodes[0])
    attacker, other = rng.getrandbits(17), rng.getrandbits(30)
    # what an earlier hit left behind: entries of 0x1F8 bytes by attacker or kind
    n_old = rng.choice([0, 1, 2, 3])
    old = bytearray(0x1F8 * 4)
    attacker = entity(T_OTHER, bytes(0x20) + q(owner([]) if flip(0.8) else 0) + bytes(8), bad(0.3))
    for k in range(n_old):
        e = 0x1F8 * k
        struct.pack_into('<II', old, e + 0x14, rng.choice([attacker, 5, 6, 7]), rng.choice([SAME, other, 9, 8]))
        struct.pack_into('<Q', old, e + 0xD0, block(1))
        struct.pack_into('<Q', old, e + 0x118, block(1))
        struct.pack_into('<ff', old, e + 0x1AC, rng.choice([1.0, 5.0]), rng.choice([0.5, 3.0]))
        struct.pack_into('<ii', old, e + 0x1D0, rng.choice([0, 1, 4]), 0)
        for off in (0x30, 0x38, 0xC0, 0xD8, 0xE0, 0x108):
            struct.pack_into('<I', old, e + off, rng.getrandbits(8) + 1)
        old[e + 0x1CC] = 1
    struct.pack_into('<iIQ', s, 0x940, n_old, 4, alloc(bytes(old)))
    struct.pack_into('<Q', s, 0x960, block(0.5))
    n_listen = rng.choice([0, 1, 2])
    listen = b''
    for _ in range(n_listen):
        virtual = flip(0.5)
        listen += q(alloc(q(alloc(bytes(0x18) + q(CALL3))), 0x40), 0x18 if virtual else CALL3, 1 if virtual else 0x10, 0)
    body = bytearray(0x1EA0)
    struct.pack_into('<iIQ', body, 0x1E90, n_listen, 0, alloc(listen, 8))
    struct.pack_into('<I', s, 0x974, entity(T_LISTENER, body, bad(0.3)))
    s[0x97C] = rng.randrange(2)
    self_ = alloc(bytes(s))
    # the manager and its table of sounds
    kind1, kind2 = (rng.choice([SAME, 0x77, 0x88, 0x99]) for _ in range(2))
    n_kind = rng.choice([0, 1, 2, 3])
    kinds = b''.join(struct.pack('<I', rng.choice([0x77, 0x88, 0xAA])) + bytes(0x20C) for _ in range(n_kind))
    n_level = rng.choice([0, 1, 3, 4])
    levels = b''.join(struct.pack('<If', rng.getrandbits(16), v) for v in sorted(rng.choice([-3.0, -1.0, 0.0, 2.0, 9.0]) for _ in range(n_level)))
    sounds = alloc(struct.pack('<QQiIQiIQ', 0, 0, n_kind, 0, alloc(kinds, 8), n_level, 0, alloc(levels, 8)))
    manager = alloc(bytes(0x840) + q(sounds))
    chunks.append((world + 0x6F0268, q(manager)))
    # the hit and where its answer goes
    hit = bytearray(noise(0x98))
    struct.pack_into('<II', hit, 0, attacker, rng.getrandbits(17))
    struct.pack_into('<I', hit, 0x90, int(case % 16 != 15))
    out = bytearray(0xE8)
    out[0xE4] = int(flip(0.3))

    def put(fn, i, reg, off, size, v):
        stack.append((fn, i, reg, off, size, v))

    block_of = {}
    def field(off, size, v):
        put(RESULT, 0, 8, off, size, v)

    engaged = flip(0.6)
    field(0x24C8, 1, int(engaged))
    field(0x24D8, 1, int(case % 32 != 31))
    both = flip(0.25)
    field(0x2428, 8, 1 if both or flip(0.2) else 4)
    field(0x15D0, 8, 1 if both else 4)
    field(0x24C4, 4, rng.choice([0, 2, 4, 0xFFFFFFFF, 5, 9]))
    field(0x24A0, 4, rng.getrandbits(32))
    field(0x2494, 4, rng.getrandbits(32))
    for off in range(0x24A8, 0x24C0, 8):
        field(off, 8, rng.getrandbits(64))
    field(0x4CC, 4, rng.choice([0, 0, 0, 1, 2]))
    field(0x84, 4, rng.choice([6, 6, 3]))
    field(0x430, 1, rng.randrange(2))
    for off in range(0x400, 0x430, 8):
        field(off, 8, rng.getrandbits(64))
    for off in range(0x4A8, 0x4B0, 8):
        field(off, 8, rng.getrandbits(64))
    field(0x4B0, 4, rng.getrandbits(32))
    amount = lambda: fbits(rng.choice([0.0, 0.0, 1.5, 12.25, -3.0]))
    for off in (0x4B4, 0x4B8, 0x4BC, 0x4C0):
        field(off, 4, amount())
    field(0x4C4, 4, rng.choice([2, 2, 2, 0, 1]))
    field(0x4C8, 4, rng.getrandbits(8))
    field(0x3DC, 4, fbits(rng.uniform(0.1, 2)))
    field(0x3C0, 1, int(flip(0.6)))
    target = bytearray(0x498)
    struct.pack_into('<Qi', target, 0x488, tables, rng.choice([-1, 0, 2]))
    field(0x24D0, 8, alloc(bytes(target)))
    field(0x1C8, 8, rng.getrandbits(64))
    field(0x1D0, 8, rng.getrandbits(64))
    field(0x1D8, 4, rng.getrandbits(32))
    field(0x1E0, 4, other)
    field(0x3E8, 4, fbits(rng.uniform(0, 9)))
    field(0x434, 8, rng.getrandbits(64))
    field(0x462, 1, rng.randrange(2))
    field(0x1F4, 4, fbits(rng.uniform(0, 9)))
    field(0x1F8, 4, rng.randrange(4))
    field(0x298, 8, block(1))
    field(0x2A0, 4, rng.randrange(4))
    field(0x2E0, 8, block(1))
    field(0x2F0, 8, rng.getrandbits(64))
    field(0x2F8, 8, rng.getrandbits(64))
    field(0x378, 4, fbits(rng.uniform(0, 9)))
    for at, dest in ((0x4D0, 0), (0x578, 0)):
        n = rng.choice([0, 1, 2, 6])
        field(at, 4, rng.getrandbits(32))
        field(at + 4, 1, rng.randrange(2))
        field(at + 8, 4, n)
        for k in range(n):
            field(at + 12 + 4 * k, 4, rng.getrandbits(32))
    for off in (0x560, 0x5A8, 0x5C8, 0x5D0):
        field(off, 8, rng.getrandbits(64))
    for off in (0x568, 0x5B0, 0x750, 0x798):
        field(off, 8, block())
    field(0x5D8, 4, rng.randrange(2))
    field(0x7C0, 4, kind1)
    field(0x7D4, 4, kind2)
    for off in (0x7EC, 0x7ED):
        field(off, 1, int(flip(0.8)))
    field(0x7EE, 1, rng.randrange(2))
    # the other results
    for i in range(2):
        put(SCALE, i, 8, 0, 4, fbits(rng.uniform(0.1, 2)))
        put(SCALE, i, 8, 4, 4, int(flip(0.3)))
        put(SCALE, i, 8, 0xF0, 8, block())
        put(SCALE, i, 8, 0xA8, 8, block())
    put(COPY, 0, 8, 0x100, 8, block())
    put(COPY, 0, 8, 0xB8, 8, block())
    n = 0
    steps = rng.choice([0, 1, 2, 3])
    end = first_end + 0x30 * n_first
    if n_first:
        put(NEXT, 0, 1, 0, 8, end if steps == 0 else end - 0x30)
        put(NEXT, 0, 3, 0x18, 1, rng.randrange(2))
        for off in (0, 8, 0x10):
            put(NEXT, 0, 3, off, 8, rng.getrandbits(64))
        for k in range(steps):
            put(NEXT, 1 + k, 1, 0, 8, end if k == steps - 1 else end - 0x30)
        n = 1 + steps
    if n_first and steps:
        # the second walk goes through the same links
        more = rng.choice([0, 1, 2, 4, 5])
        for k in range(1 + more):
            link = entity(T_TARGET, bytes(0x30) + q(switch(0.85)) + bytes(8), bad(0.15))
            near = entity(T_OTHER, bytes(0x20) + q(owner([(0xE860F513, link)] if flip(0.9) else []) if flip(0.95) else 0), bad(0.15) % 5)
            put(NEXT, n + k, 1, 0, 8, end if k == more else end - 0x30)
            put(NEXT, n + k, 3, 0x48, 4, near if flip(0.95) else 0xFFFFFFFF)
    for i in range(6):
        put(HIT, i, 1, 0x80, 8, block())
    # the copy of the information for the linked ones: amounts, flags
    for k in range(5):
        put(0x710034A094, 0, 0, 4 * k, 4, amount())
    put(0x710034A094, 0, 0, 0x88, 4, rng.getrandbits(9))
    thing = alloc(bytes(0x88) + q(alloc(q(alloc(bytes(0x78) + q(HEIGHT))))))
    ret += [(CHECK, 0, 0, int(case % 64 != 61)), (FIND, 0, 0, alloc(bytes(8)) if flip(0.7) else 0), (BODY, 0, 0, thing if flip(0.8) else 0),
            (HANDLE, 0, 0, 0xFFFFFFFF if flip(0.4) else rng.getrandbits(30)), (HEIGHT, 0, 32, fbits(rng.uniform(0, 50))),
            (NEW, 0, 0, alloc(b'\xcd' * 0x1CE8))]
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (CHECK, RESULT, FIND, SCALE, BODY, COPY, NEXT, HIT, HANDLE, NEW, DESTROY, FREE, CALL3,
                                             CALL5, HEIGHT, TOUCH) + REST
              for i in range(24 if fn == FREE else 12) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: self_, 1: world, 2: alloc(bytes(hit)), 3: alloc(noise(0x20)), 4: alloc(bytes(out)), 8: alloc(b'\xcd' * 0x138)},
                   chunks, {'ret': ret, 'stack': stack}))
