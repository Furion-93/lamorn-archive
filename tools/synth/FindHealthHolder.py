# Entry states for FindHealthHolder (0x7100477CEC), hand-made: up to four links of the damage component, each to the
# health of the entity or of one part; the search for links of the kind (a stub) hands them out in order and skips
# some. The source belongs to a part or not; the components are alive, gone, missing or without an entity.
#   tools/synthsnap.py 0x7100477CEC tools/synth/FindHealthHolder.py
#   MP4_EQUIV_ARITY=0x710065A4A0=2:0,0x710012DBF0=1:0 tools/equiv.py 0x7100477CEC --real --no-step-in \
#     --native 0x710028325C,0x7100768600,0x7100F1B3F0,0x710122CFE4,0x7100F3BC24
import random
import struct

A = 0x7700000000
NEXT, FIND, DESTROY = 0x710006221C, 0x710065A4A0, 0x710012DBF0
EMPTY, NAME = 0x7101825338, 0x7101875EE4
T_PARTS, T_HEALTH, T_OTHER = 0x7100F1B3F0, 0x7100F3BC24, 0x710122CFE4
SOURCE = 0x4321
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)

for case in range(400):
    rng = random.Random(0x477CEC + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    ctx = base
    top = [base + 0x800000]
    chunks, ret, stack = [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 31) & ~15
        chunks.append((at, bytes(data)))
        return at

    def obj(size, *fields):
        data = bytearray(size)
        for at, value in fields:
            data[at:at + len(value)] = value
        return data

    world = bytearray(0x400)
    used = [0]

    def handle(data, alive):
        """puts an entity base into the world: alive, gone, about to go or missing"""
        slot = 0x10 + used[0]
        used[0] += 1
        value = 0x20000 + slot
        ok = flip(alive)
        kind = 0 if ok else rng.randrange(4)
        data[0x18:0x1C] = w(value + 0x20000 * (kind == 1))
        data[0x1C] = 4 if kind == 2 else 0xDA
        if kind != 3:
            struct.pack_into('<Q', world, 0x10 * slot, alloc(data))
        return 0xFFFFFFFF if not ok and kind == 0 else value

    # the empty value is static, the others go with their last copy
    destroy = alloc(q(0, DESTROY))
    chunks.append((EMPTY, q(destroy) + struct.pack('<i', 50)))
    chunks.append((NAME, w(0xFFFFFFFF) + q(1)))
    owner = alloc(q(destroy) + struct.pack('<i', rng.choice([0, 1, 1000])))

    # the parts, a tree over their numbers and the items sorted by the number of their part
    names = [rng.randrange(1, 5) if flip(0.9) else 0xFFFFFFFF for _ in range(5)]
    records = b''.join(obj(0x538, (0x1C, w(name))) for name in names)
    numbers = sorted(rng.sample([0, 1, 2, 3, 4], rng.randrange(1, 6)))

    def tree(part):
        if not part:
            return 0
        k = rng.randrange(len(part))
        return alloc(q(tree(part[:k]), tree(part[k + 1:])) + w(0, 0, 0) + bytes([part[k], 0, 0, 0]) +
                     w(rng.randrange(5), 0))

    items = []
    for number in sorted(rng.choice([0, 1, 2, 3, 4, 0xFE]) for _ in range(rng.randrange(6))):
        who = [SOURCE if flip(0.4) else rng.getrandbits(31) for _ in range(2)]
        items.append(alloc(obj(0x15C0, (0x1590, w(*who)), (0x1598, bytes([number])), (0x15BC, bytes([flip(0.85)])))))
    list_ = alloc(q(0, 0) + w(len(items), 0) + q(alloc(q(*items, 0))))
    parts = handle(obj(0x100, (0, q(alloc(q(0, 0, T_PARTS if flip(0.95) else T_OTHER)))), (0xC0, q(list_)),
                       (0xD0, q(alloc(records) if flip(0.95) else 0)), (0xF0, q(tree(numbers)))), 0.93)

    targets = [handle(obj(0x40, (0x20, q(alloc(bytes(0x40)) if flip(0.85) else 0))), 0.8) for _ in range(5)]
    n = rng.randrange(5)
    links = b''
    for k in range(n):
        index = 0xFFFFFFFF if flip(0.25) else rng.randrange(1, 5)
        links += w(0x9C62D2DB, 0) + q(7, 9) + q(alloc(q(0) + w(index, 0)), owner) + bytes([k]) + bytes(7)
    links_at = alloc(links + bytes(0x30))
    definition = alloc(obj(0x60, (0x50, w(n, n) + q(links_at))))
    health = handle(obj(0x90, (0, q(alloc(q(0, 0, T_HEALTH if flip(0.9) else T_OTHER))))), 0.85)
    self_ = alloc(obj(0x980, (0x10, q(definition)), (0x970, w(health)), (0x978, w(parts))))
    chunks.append((ctx + 0x570160, bytes(world)))

    call = 0
    for _ in range(2 if n else 0):
        pos = 0
        while True:
            pos = min(pos + rng.choice([0, 0, 0, 1]), n)
            stack += [(NEXT, call, 1, 0, 8, links_at + 0x30 * pos), (NEXT, call, 0, 0, 0, 0),
                      (NEXT, call, 3, 0x48, 4, 0xFFFFFFFF if flip(0.1) else rng.choice(targets))]
            call += 1
            if pos == n:
                break
            pos += 1
    ret.append((FIND, 0, 0, base + 0x700000))
    STATES.append(({0: self_, 1: ctx, 2: SOURCE if flip(0.95) else 0xFFFFFFFF}, chunks, {'ret': ret, 'stack': stack},
                   {}))
