# Entry states for AnimatedCharacter::Nodes::SetMain (src/ui/CharacterNodes.cpp), hand-made: nodes in some slots, of
# which some are to stay, a model with parts for its bounds or without, a joint for the bounds or none.
#   tools/synthsnap.py 0x710049A6BC tools/synth/CharacterNodesSetMain.py
#   tools/equiv.py 0x710049A6BC --real --no-step-in
import random
import struct

A = 0x7700000000
MAKE_PARTS, NEW, NEW_ARRAY = 0x710052EEF4, 0x710001B840, 0x71000227C0
OTHER = 0x710114FA7C  # any function of the original will do: the calls are stubbed
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(120):
    rng = random.Random(0x49A6BC + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x1000]
    chunks = []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x2F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    def words(data, *fields):
        data = bytearray(data)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return data

    table = alloc(q(*[OTHER] * 4))
    count = rng.choice([0, 1, 3, 5])
    slots = b''.join(q(rng.choice([0, alloc(noise(0x20))]), alloc(q(table, rng.choice([1, 1, 3])))) for _ in range(count))
    main, slot = rng.randrange(-1, 5), rng.randrange(-1, 5)
    old = alloc(q(table) + noise(0x20)) if flip(0.7) else 0
    nodes = alloc(bytes(words(noise(0x40), (0, 'BbbB', 3, main, 0, count), (4, 'HHH', 0x80, 0, 0x40),
                              (0xC, 'III', rng.getrandbits(8), rng.getrandbits(8), rng.choice([0, rng.getrandbits(5)])),
                              (0x18, 'Q', old))) +
                  q(0x1111, 0x2222, 0x3333 if flip(0.95) else 0, 0x4444, 3, 0, 0, 0) + slots)
    num_values = rng.choice([0, 1, 4])
    values = [rng.getrandbits(32) & ~(1 << 26) | flip(0.4) << 26 for _ in range(num_values)]
    names = alloc(q(0, 0) + struct.pack('<%dI' % len(values), *values))
    info = alloc(words(noise(0x20), (2, 'H', num_values), (0x18, 'Q', names)))
    models = alloc(b''.join(bytes(words(noise(0x70), (0x10, 'i', rng.choice([-1, -1, 0, 1])))) for _ in range(3)))
    bounds = alloc(words(noise(0x20), (0x18, 'Q', alloc(q(0x5550, 0x5560)))))
    asset = alloc(words(noise(0xA8), (0x18, 'Q', info), (0x58, 'Q', models), (0x98, 'Q', bounds)))
    character = alloc(q(0, asset) + noise(0x10))
    num_parts = rng.choice([0, 1, 3])
    capacity = num_parts + rng.choice([0, 0, 2])
    parts = alloc(q(*[alloc(struct.pack('<i', 2) + noise(12)) if flip(0.8) else 0 for _ in range(num_parts)], 0))
    stack = [(MAKE_PARTS, 0, 1, 0, 4, num_parts), (MAKE_PARTS, 0, 1, 4, 4, capacity),
             (MAKE_PARTS, 0, 1, 8, 8, parts if capacity else 0)]
    ret = [(NEW, 0, 0, alloc(noise(0x30))), (NEW_ARRAY, 0, 0, alloc(noise(0x40)))]
    STATES.append(({0: nodes, 1: character, 2: rng.randrange(3), 3: slot & 0xFFFFFFFF}, chunks, {'ret': ret, 'stack': stack}, {}))
