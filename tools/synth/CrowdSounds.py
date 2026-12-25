# Entry states for src/ui/CrowdSounds.cpp, hand-made: the instances of a crowd with places, phases and characters, the
# sound events of their animations, groups with sounds that play (some missing, full and roomy lists) and sounds that
# end. The address that synthsnap.py is called with decides what the registers are.
#   tools/synthsnap.py <addr> tools/synth/CrowdSounds.py
#   tools/equiv.py <addr> --real --no-step-in --max-insns 20000
import random
import struct
import sys

A = 0x7700000000
HEAPS = 0x710182C348
MOVE, STOP, DESTROY = 0x7100BAB164, 0x7100BAB3DC, 0x7100E5FF10
PLACE, OPTIONS_MOVE, MAKE, START, RELEASE, GROUP_STOP, PLAY, MAKE_GROUP, GET_GROUP, PLAY_NAME, STOP_NAME, STOP_AT, TICK = (
    0x710014C734, 0x710014C618, 0x710055A140, 0x710055A278, 0x710014D4D8, 0x710053F928, 0x7100559EA0, 0x710014D204,
    0x71005FA164, 0x7100559E20, 0x710053F890, 0x710053F74C, 0x710014BEDC)
ADD_ID, HAS_ID, FLAG, STREAM, COMBINE, DECOMPOSE, CHOICES, NEW, ALLOC, FIND, GET, SET_GROUP, FREE = (
    0x7100E5F7C0, 0x7100E5F84C, 0x71005C5208, 0x710005D700, 0x710014C884, 0x7100088CF0, 0x710014D558, 0x710001B840,
    0x71000FB750, 0x71005FA2DC, 0x7100058990, 0x710014D738, 0x71001A7028)
OTHER = 0x71000A79A0
method = int(sys.argv[1], 16)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def fnv(text):
    value = 0x811C9DC5
    for c in text:
        value = (value ^ c) * 0x01000193 & 0xFFFFFFFF
    return value


for case in range(240):
    rng = random.Random(0x14BEDC + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    floats = lambda n: struct.pack('<%df' % n, *[rng.uniform(-9, 9) for _ in range(n)])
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
    heap = lambda: alloc(q(vtable(s6=FREE)))
    chunks += [(HEAPS, q(base, 0, alloc(q(*[rng.choice([0, heap()]) for _ in range(128)])))),
               (HEAPS + 0x20, q(heap() if flip(0.8) else 0))]
    sound_vtable = vtable(s1=DESTROY, s2=MOVE, s3=STOP)
    num_events, num_groups = 4, rng.choice([0, 1, 2, 3])
    num_places = rng.choice([1, 2, 4])
    # -1 reads what stands in front of the places, so there is always something
    any_place = lambda: rng.choice([-1] + list(range(num_places)))

    def options():
        kinds = rng.choice([0, 0x20, 0x20])
        joint = rng.choice([0xFFFFFFFF, 3 << 21 | rng.randrange(2) | rng.randrange(3) << 6, 5 << 21])
        data = words(0x40, (0, 'hhBB', rng.choice([1, 2, 4]), kinds, 0, rng.choice([0, 1])),
                     (0xC, 'II', joint, rng.choice([0xFFFFFFFF, 0xFFFFFFFF, 0x123])))
        data[0x20:0x24] = bytes([rng.choice([0, 1, 3]), rng.randrange(3), rng.randrange(3), rng.randrange(3)])
        return bytes(data)

    def sound():
        place = any_place()
        data = words(0x50, (0, 'Qii', sound_vtable, rng.choice([1, 1, 2]), place), (0x10, 'h', rng.randrange(-1, max(num_groups, 1))),
                     (0x12, 'h', rng.choice([0, 0, 0x50])), (0x18, 'Q', alloc(options()) if flip(0.4) else 0))
        data[0x20:0x48] = floats(10)
        return alloc(bytes(data) + noise(0x20))

    def asset():
        payload = alloc(q(rng.choice([0, 0x1234560, 0x1234560, 0x1234560]), 0)) if flip(0.9) else 0
        kind = rng.choice([0x43415544] * 4 + [0x43484152])
        return alloc(q(alloc(words(0x48, (8, 'I', kind), (0x38, 'Q', payload))), rng.choice([0, 1, 1, 1])))

    names = [b'Step', b'Shout', b'', b'Fall']

    def group(index, event):
        capacity = rng.choice([1, 2, 4])
        count = rng.randrange(capacity + 1)
        items = [sound() if flip(0.85) else 0 for _ in range(count)] + [0] * (6 - count)
        data = words(0x60, (0, 'iiiii', rng.choice([1, 1, 2]), index, event, -1, rng.choice([-1, 0, 1, 2])),
                     (0x18, 'Q', asset() if flip(0.9) else 0), (0x20, 'Q', alloc(names[event % 4] + b'\0') if flip(0.8) else 0),
                     (0x28, 'BBhhh', rng.choice([0, 0, 1]), rng.choice([0, 0, 1]), capacity, count, rng.choice([0, 0x60])))
        data[0x30:0x60] = q(*items)
        return alloc(bytes(data) + floats(10))

    ids = rng.sample(range(num_events), num_events)
    groups = [group(k, ids[k]) for k in range(num_groups)]
    events = [alloc(words(9, ) + bytes([rng.choice([0, 0x80, 0x80, 0x80])]) + bytes(3) + options()) if flip(0.9) else 0
              for _ in range(num_events)]
    if method == MAKE_GROUP:
        events = [e or alloc(bytes(9) + b'\x80\0\0\0' + options()) for e in events]
    num_markers = rng.choice([0, 1, 3])
    marker_ids = b''.join(struct.pack('<HH', rng.randrange(num_events), 0) for _ in range(3))
    table = alloc(words(0x48, (0, 'Q', alloc(q(*events))), (0x10, 'QQ', alloc(noise(16)), alloc(noise(32))), (0x28, 'h', num_markers),
                        (0x38, 'QQ', alloc(marker_ids), alloc(q(*[alloc(names[k] + b'\0') for k in range(3)])))))
    assets = alloc(words(0x10, (0, 'h', 2), (8, 'Q', alloc(q(asset() if flip(0.8) else 0, asset(), 0)))))
    num_ending = rng.choice([0, 1, 3])
    num_fired = rng.choice([0, 1, 2, 5])
    fired = b''.join(struct.pack('<III', rng.randrange(num_events) | rng.getrandbits(6) << 26, rng.randrange(9), 0) for _ in range(5))
    room = lambda n: n + rng.choice([0, 0, 1, 4])
    sounds = alloc(words(0x50, (0, 'Q', assets), (8, 'iiQ', num_groups, room(num_groups), alloc(q(*groups, *[0] * 8))),
                         (0x18, 'iiQ', num_ending, room(num_ending), alloc(q(*[sound() for _ in range(num_ending)], *[0] * 8))),
                         (0x28, 'f', rng.choice([0.0, 0.5, 1.0, 2.5])), (0x30, 'd', rng.uniform(0, 99)), (0x38, 'i', num_fired),
                         (0x40, 'QQ', alloc(fired), table if method != GET_GROUP or flip(0.8) else 0)))

    def character():
        pages = q(*[alloc(struct.pack('<I', 0) + floats(24)) for _ in range(2)])
        return alloc(words(0x20, (0x16, 'H', 0x20), (0x1F, 'b', rng.randrange(3))) + bytes(0x48) + q(alloc(pages)))

    num_phases = rng.choice([1, 2, 3])
    phases = b''.join(words(0x38, (0, 'i', rng.randrange(3))) for _ in range(6))
    places = b''.join(struct.pack('<iI', rng.choice([0, 0, 1, 2, 5]), rng.choice([0, 1, 1, 1])) for _ in range(num_places + 1))
    used = rng.choice([0, 1, 1, 2, 3])
    me = alloc(words(0x108, (0xC, 'I', rng.getrandbits(32)), (0x18, 'iiQ', num_places, num_places, alloc(places) + 8),
                     (0x28, 'iiQ', num_phases, 6, alloc(phases)),
                     (0x38, 'iiQ', 3, 3, alloc(q(*[character() if flip(0.9) else 0 for _ in range(3)]))),
                     (0x48, 'iiQ', num_places, num_places, alloc(floats(10 * (num_places + 1))) + 0x28),
                     (0x58, 'iiQ', used, 3, alloc(struct.pack('<4H', *[rng.randrange(num_places) for _ in range(4)]))),
                     (0xE0, 'Q', sounds if method not in (GET_GROUP, PLAY_NAME, STOP_NAME) or flip(0.9) else 0)))
    text = rng.choice(names + [b'Nothing'])
    name = alloc(words(0x20, (0x18, 'I', fnv(text))))
    one = groups[0] if groups else group(0, 0)
    step = alloc(struct.pack('<If', rng.choice([0, 0, 1]), rng.choice([0.0, 1.0, 2.5])))
    regs = {
        PLACE: lambda: {0: alloc(options()), 1: me, 2: sound()},
        OPTIONS_MOVE: lambda: {0: alloc(options()), 1: me, 2: sound(), 3: step},
        MAKE: lambda: {0: alloc(options()), 1: me, 2: one, 3: any_place() & 0xFFFFFFFF, 8: alloc(bytes(0x10))},
        START: lambda: {0: me, 1: alloc(options()) if flip(0.4) else 0, 2: asset(),
                        3: rng.randrange(-1, max(num_groups, 1)) & 0xFFFFFFFF, 4: any_place() & 0xFFFFFFFF},
        RELEASE: lambda: {0: one}, GROUP_STOP: lambda: {0: one, 1: me},
        PLAY: lambda: {0: one, 1: me, 2: any_place() & 0xFFFFFFFF},
        MAKE_GROUP: lambda: {0: me, 1: rng.randrange(num_events), 2: rng.choice([0xFFFFFFFF, 0, 1, 2])},
        GET_GROUP: lambda: {0: me, 1: name}, PLAY_NAME: lambda: {0: me, 1: name, 2: any_place() & 0xFFFFFFFF},
        STOP_NAME: lambda: {0: me, 1: name}, STOP_AT: lambda: {0: sounds, 1: me, 2: name, 3: any_place() & 0xFFFFFFFF},
        TICK: lambda: {0: sounds, 1: me},
    }[method]()

    ret = [(FIND, 0, 0, rng.choice([0, 1, 2, 0xFFFFFFFF])), (NEW, 0, 0, alloc(noise(0x50))), (ALLOC, 0, 0, alloc(noise(0x80))),
           (GET, 0, 0, alloc(q(0, 0x1234560)))]
    ret += [(fn, n, 0, rng.choice([0, 1, 1])) for fn in (MOVE, OPTIONS_MOVE, ADD_ID, HAS_ID, FLAG, STOP) for n in range(16)]
    ret += [(START, n, 0, sound() if flip(0.9) else 0) for n in range(5)]
    ret += [(MAKE_GROUP, n, 0, group(9, 0) if flip(0.85) else 0) for n in range(5)]
    stack = [(MAKE, n, 8, 0, 8, sound() if flip(0.85) else 0) for n in range(5)]
    stack += [(STREAM, 0, 8, 0, 4, rng.getrandbits(32)), (SET_GROUP, 0, 0, 0, 8, group(9, 0))]
    choice = rng.choice([0, 1, 1, 1])
    stack += [(CHOICES, 0, 2, 0, 4, choice), (CHOICES, 0, 2, 8, 8, alloc(struct.pack('<i', rng.choice([-1, 0, 1, 2, 7]))))]
    stack += [(fn, 0, 8, 8 * k, 8, struct.unpack('<Q', floats(2))[0]) for fn in (COMBINE, DECOMPOSE) for k in range(5)]
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
