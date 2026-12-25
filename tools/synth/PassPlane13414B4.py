# Entry states for Init13414B4 (an object passes a ring or plane, with a fading value from a curve): two names in a
# list with their ids, two object table entries that are absent, of another id, kind or type or fine, a timer, a curve
# with clamped or repeated values, and a body that moves past the place in any direction, stands still or is NaN.
#   tools/synthsnap.py 0x71013414B4 tools/synth/PassPlane13414B4.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x71013414B4 --real --no-step-in
import random
import struct

A = 0x7700000000
TYPE, CURVE, FIND = 0x7100005000, 0x7100018C20, 0x71001A9FD0
NAMES = (0xE9D3DC6E, 0x9007569F)
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(300):
    rnd = random.Random(1341 + case)
    world = A
    self, owner, props, names, ids, vt, config, keys, holder, matrix, body = [A + 0x1000000 + 0x10000 * k for k in range(11)]
    objects = [A + 0x2000000, A + 0x2010000]
    flawed = rnd.random() < 0.2          # otherwise both objects are fine
    n = rnd.choice([2, 3, 5]) if not flawed else rnd.choice([0, 1, 2, 4])
    words, slots = [rnd.randrange(1 << 32) for _ in range(n)], [rnd.randrange(1 << 32) for _ in range(8)]
    places = rnd.sample(range(n), min(n, 2))
    chunks = [(world + 0x6F0268, struct.pack('<Q', owner)), (owner + 0x20, struct.pack('<Q', 0 if flawed and rnd.random() < 0.1 else props)),
              (props + 0xB0, struct.pack('<Q', ids)), (props + 0xE8, struct.pack('<iiQ', n, n, names)), (vt + 0x10, struct.pack('<Q', TYPE))]
    for k, place in enumerate(places):
        ident = rnd.randrange(1, 64) << 17 | (k * 0x1000 + rnd.randrange(1, 0x1000))
        wrong = rnd.choice(['none', 'absent', 'id', 'flags', 'name', '', '', '']) if flawed else ''
        words[place] = NAMES[k] ^ (wrong == 'name')
        slots[place] = 0xFFFFFFFF if wrong == 'none' else ident
        chunks += [(world + 0x570160 + (ident & 0x1FFFF) * 16, struct.pack('<Q', 0 if wrong == 'absent' else objects[k])),
                   (objects[k], struct.pack('<Q', vt)), (objects[k] + 0x18, struct.pack('<I', ident ^ (0x20000 if wrong == 'id' else 0))),
                   (objects[k] + 0x1C, bytes([rnd.choice([0, 4, 6]) if wrong == 'flags' else rnd.choice([2, 0xFA, 3])]))]
    chunks += [(names, struct.pack('<%dI' % (n + 1), *(words + [0]))), (ids, struct.pack('<8I', *slots))]
    chunks.append((objects[0] + 0xCE0, struct.pack('<I', rnd.choice([5, 0, 4, 6, 4]))))
    # the curve: keys of 0x1C bytes, the last one gives its length
    count = rnd.choice([0, 1, 3, 3])
    low = rnd.choice([0.0, 0.25, -0.5])
    high = low + rnd.choice([1.0, 0.5, 0.0, -0.25])
    chunks += [(config, bytes(rnd.randrange(256) for _ in range(0x150))), (config + 0x18, struct.pack('<iiQ', count, count, keys)),
               (config + 0x28, struct.pack('<ffbbb', low, high, 0, 0, rnd.choice([0, 1, 2, 2, 2, 3, -1]))),
               (config + 0x138, struct.pack('<fff', rnd.choice([0.0, 0.0, -100.0, 0.5, 50.0]), rnd.uniform(0, 2), rnd.uniform(0, 2))),
               (config + 0x148, bytes([rnd.choice([0, 0, 0, 1]), rnd.randrange(2), rnd.randrange(2), 0, rnd.randrange(2)]))]
    chunks += [(keys + 0x1C * k, struct.pack('<f', 0.5 * k + rnd.choice([0.5, 1.0]))) for k in range(3)]
    timer = rnd.choice([0.0, 0.0, 0.01, 0.3, 1.0, -0.2, float('nan')])
    spot = [float(rnd.randrange(-50, 50)) for _ in range(3)]
    chunks += [(self, bytes(rnd.randrange(256) for _ in range(0xC0))), (self + 0x20, struct.pack('<Q', holder)), (self + 0x30, struct.pack('<Q', config)),
               (self + 0xA0, struct.pack('<4f', rnd.choice([0.0, 1.0, float('nan')]), rnd.choice([0.0, -2.0, 1e-9]), rnd.choice([0.0, 0.5, float('inf')]), timer)),
               (self + 0xB4, struct.pack('<I', rnd.randrange(4))), (holder + 0x38, struct.pack('<Q', matrix))]
    axis = rnd.choice([(0.0, 1.0, 0.0), (1.0, 0.0, 0.0), (0.0, 0.0, -1.0), (0.6, 0.8, 0.0)])
    values = [rnd.uniform(-1, 1) for _ in range(18)]
    values[1], values[5], values[9] = axis
    values[15:18] = spot
    chunks.append((matrix, struct.pack('<18f', *values)))
    base = [float(rnd.randrange(-500, 500)) for _ in range(3)]
    old = [rnd.choice([0.0, 1.0, -2.0, rnd.uniform(-3, 3)]) for _ in range(3)]
    new = [rnd.choice([v, v + 0.5, -v, rnd.uniform(-3, 3)]) for v in old]
    if case % 9 == 4:
        new = [-v for v in old]
    if case % 17 == 3:
        rnd.choice([old, new])[rnd.randrange(3)] = float('nan')
    if case % 13 == 5:
        old = [0.0] * 3
    chunks += [(body + 0x28, struct.pack('<3d', *[a + b + c for a, b, c in zip(base, spot, new)])),
               (body + 0x50, struct.pack('<3d', *[a + b + c for a, b, c in zip(base, spot, old)])), (body + 0x120, struct.pack('<3d', *base)),
               (body + 0x84, struct.pack('<3f', *[rnd.uniform(-3, 3) for _ in range(3)]))]
    kinds = [NAMES[k] ^ (1 if flawed and rnd.random() < 0.2 else 0) for k in range(2)]
    value = rnd.choice([low, high, low - 0.3, high + 0.3, low - 2.6, high + 2.6, 0.5, float('nan')])
    ret = [(TYPE, 0, 0, kinds[0]), (TYPE, 1, 0, kinds[1]), (CURVE, 0, 32, fbits(value)), (FIND, 0, 0, rnd.choice([body] * 12 + [0]))]
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret}, {0: fbits(rnd.choice([1 / 60, 1 / 30, 0.5]))}))
