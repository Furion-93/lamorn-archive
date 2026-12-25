# Entry states for the methods of CharacterInstances (src/ui/CharacterInstances.cpp), hand-made: instances with places,
# phases, animated characters and nodes (some missing, some the same as another's), full and roomy lists. The address
# that synthsnap.py is called with decides what x0 to x3 are.
#   tools/synthsnap.py <addr> tools/synth/CharacterInstances.py
#   tools/equiv.py <addr> --real --no-step-in --max-insns 20000
import random
import struct
import sys

A = 0x7700000000
EMPTY, HEAPS, PLAYED = 0x7101825338, 0x710182C348, 0x71013BF338
# any functions of the original will do for the virtual ones: the calls are stubbed
DESTROY, FREE, BOUNDS, DURATION, OTHER = 0x710114F52C, 0x71001A7028, 0x71001A6800, 0x710114F3BC, 0x71000A79A0
NEW, SOURCE, TEST, NODE, QUEUE, CHARACTER, CLIP, POSE, INVERT = (
    0x71000227C0, 0x710001A3BC, 0x71001B51E0, 0x710049B478, 0x7100063580, 0x71004C3BC8, 0x710029CF90, 0x7100084280,
    0x71000BFA54)
GROW = (0x710049DD04, 0x710049DD88, 0x710049DE48, 0x710049CEBC, 0x710049CDC8)
RESERVE, ADD_PLACES, ADD_PHASE, SET_PHASE, SHOW_PLACE = (
    0x710049CEBC, 0x710049DB28, 0x710049C880, 0x71004A3DAC, 0x71004A3CB8)
method = int(sys.argv[1], 16)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(160):
    rng = random.Random(0x49C5F4 + case)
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

    def words(size, *fields):
        data = bytearray(size)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return data

    vtable = lambda **slots: alloc(q(*[slots.get('s%d' % i, OTHER) for i in range(12)]))
    floats = lambda n: struct.pack('<%df' % n, *[rng.uniform(-9, 9) for _ in range(n)])
    counted = vtable(s1=DESTROY)
    shared = lambda: alloc(words(0x10, (0, 'Qi', counted, rng.choice([1, 1, 3]))))
    me = base + 0x800000

    # the heap that a block belongs to, by its address
    heap = lambda: alloc(q(vtable(s6=FREE)))
    chunks += [(HEAPS, q(base, 0, alloc(q(*[rng.choice([0, heap()]) for _ in range(128)])))),
               (HEAPS + 0x20, q(heap() if flip(0.8) else 0)), (EMPTY, bytes(words(0x10, (0, 'Qi', counted, rng.choice([1, 1, 3])))))]

    pose = lambda: alloc(words(0x40, (0x38, 'i', rng.choice([1, 1, 2]))))
    def box():
        low = [rng.uniform(-9, 9) for _ in range(3)]
        return struct.pack('<6f', *low, *[v + rng.uniform(0, 5) for v in low])
    def place_transform():
        return floats(10)

    # the asset and the characters
    num_clips = rng.choice([0, 1, 3])
    clips = q(*[alloc(q(vtable(s5=DURATION))) if flip(0.8) else 0 for _ in range(3)])
    asset = alloc(words(0x80, (0x20, 'Q', 0x1234560 if flip(0.8) else 0), (0x3C, 'H', num_clips), (0x48, 'Q', alloc(clips))))

    def character():
        nodes = words(0x40, (0, 'Bb', 0, rng.choice([-1, 0, 0, 1])), (0x18, 'Q', alloc(q(vtable(s2=BOUNDS))) if flip(0.8) else 0))
        placed = words(0x80, (0x25, 'B', rng.randrange(2)), (0x28, 'h', 0x30), (0x40, 'Q', alloc(floats(16))), (0x5C, 'h', 0x80))
        body = words(0x20, (0, 'Q', vtable(s1=DESTROY)), (8, 'Q', asset), (0x10, 'i', rng.choice([1, 1, 2])),
                     (0x16, 'H', 0x40), (0x1A, 'H', 0x100 if flip(0.85) else 0))
        return alloc(bytes(body) + bytes(0x20) + bytes(placed) + place_transform() + bytes(0x18) + bytes(nodes))

    characters = [character() for _ in range(3)]
    num_phases, num = rng.choice([0, 1, 2, 3]), rng.choice([1, 2, 4])
    poses = [pose() for _ in range(4)]

    def phase(k):
        at = phases_at + 0x38 * k
        data = words(0x38, (0, 'i', rng.randrange(3)), (8, 'Q', rng.choice(poses + [0])),
                     (0x10, 'Q', alloc(struct.pack('<4i', rng.choice([1, 2]), 0, 0, 0)) if flip(0.4) else 0),
                     (0x18, 'Q', at + 0x20 if flip(0.7) else 0))
        data[0x20:0x38] = box()
        return bytes(data)

    phases_at = top[0]
    top[0] += 0x38 * 8
    chunks.append((phases_at, b''.join(phase(k) for k in range(4)) + bytes(0x38 * 4)))

    def scene():
        at = 0
        for _ in range(rng.choice([1, 1, 2])):
            last = alloc(bytes(0x60)) if flip(0.7) else 0
            at = alloc(words(0xA0, (0, 'Q', at), (0x28, 'QQQ', last if flip(0.8) else 0, last, rng.randrange(9))))
        return at

    def node():
        at = top[0]
        data = words(0x180, (0, 'Q', vtable()), (0x28, 'QQ', scene(), shared()), (0xA0, 'Q', rng.choice(poses + [0])))
        at = top[0]
        struct.pack_into('<B', data, 0x48, rng.choice([0, 1, 2, 3, 5, 7, rng.getrandbits(8)]))
        data[0x60:0x90], data[0xB0:0xC8], data[0xC8:0x114] = floats(12), box(), noise(0x4C)
        struct.pack_into('<Q', data, 0xA8, at + 0xB0 if flip(0.8) else 0)
        return alloc(data)

    place = rng.randrange(num)
    places = b''.join(struct.pack('<iI', rng.choice([-1, 0, 0, 1, 2, 5]), rng.choice([0, 1, 1])) for _ in range(num))
    nodes = b''.join(q(node() if flip(0.8) else 0, shared()) for _ in range(num))
    room = lambda n: n + rng.choice([0, 0, 1, 4])
    lists = [(num, places + bytes(64)), (num_phases, None), (3 if flip(0.7) else 0, q(*characters) + bytes(64)),
             (num, b''.join(place_transform() for _ in range(num)) + bytes(320)), None, (num, nodes + bytes(128))]
    own_placement = lambda: alloc(bytes(floats(18)) + struct.pack('<i', rng.choice([1, 2])))
    owner = alloc(words(0x48, (0x40, 'i', rng.randrange(20))))
    fields = [(0, 'ii', 1, rng.choice([-1, -1, 3])), (0x10, 'B', rng.randrange(2)),
              (0x78, 'QQ', alloc(bytes(0x38)), shared()), (0x88, 'QQ', rng.choice([0, 0x1234560]), shared()),
              (0xE8, 'QQ', owner, 0), (0xF8, 'Q', asset), (0x100, 'Q', own_placement() if flip(0.8) else 0)]
    for k, entry in enumerate(lists):
        if entry:
            count, data = entry
            fields.append((0x18 + 16 * k, 'iiQ', count, room(count), alloc(data) if data else phases_at))
    body = words(0x108, *fields)
    body[0x98:0xE0] = noise(0x48)
    chunks.append((me, bytes(body)))

    frustum = words(0xD0, (0, 'i', rng.choice([0, 6, 6])), (0xCC, 'B', rng.choice([0, 1, 1])))
    text = noise(rng.choice([0, 3, 9]))
    if method == ADD_PHASE:
        buffer = alloc(struct.pack('<Qi4x', 0, rng.choice([1, 0x100]))) if flip(0.5) else 0
        if buffer:  # the string keeps it, so that the last reference is never lost here; 0 makes the rare case
            chunks[-1] = (buffer, struct.pack('<Qi4x', 0, rng.choice([0, 1, 2])))
        regs = {0: me, 1: rng.randrange(4), 2: alloc(q(alloc(text + b'\0'), buffer, len(text)))}
    elif method in (SET_PHASE, SHOW_PLACE):
        regs = {0: me, 1: place, 2: rng.choice([0, 0, 1, 2, 5, 7]), 3: alloc(frustum)}
    elif method == RESERVE:
        regs = {0: me + 0x28, 1: rng.choice([1, 4, 6, 8])}
    else:
        regs = {0: me, 1: rng.choice([0, 1, 3]) if method == ADD_PLACES else rng.randrange(2)}

    lock = lambda strong: alloc(words(0x20, (0, 'Q', vtable(s1=DESTROY)), (8, 'iiii', 0, 0, rng.choice([1, 1, 2]), strong)))
    ret = [(TEST, 0, 0, rng.randrange(2)), (QUEUE, 0, 0, alloc(q(0x5550))), (NEW, 0, 0, alloc(noise(0x200))),
           (CLIP, 0, 0, rng.choice([0, 1, 1, 2, 2, 5, 0xFFFFFFFF]) | rng.choice([0, 1, 1, 1]) << 32),
           (DURATION, 0, 32, fbits(rng.uniform(1, 300)))]
    ret += [(POSE, n, 0, rng.choice(poses + [0])) for n in range(4)]
    ret += [(BOUNDS, n, 0, alloc(box()) if flip(0.8) else 0) for n in range(4)]
    out = {SOURCE: (lock(rng.choice([0, 1, 2])), rng.choice([0, 0x1234560, 0x1234560])),
           NODE: (node() if flip(0.85) else 0, shared()), CHARACTER: (character() if flip(0.85) else 0,)}
    stack = [(fn, 0, 8, 8 * k, 8, v) for fn, values in out.items() for k, v in enumerate(values)]
    stack += [(INVERT, n, 8, 8 * k, 8, struct.unpack('<Q', floats(2))[0]) for n in range(4) for k in range(6)]
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {0: fbits(rng.uniform(0, 1))}))
