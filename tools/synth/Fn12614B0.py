# Entry states for Init12614B0 (0x71012614B0), hand-made: x8 the result ring, x0 the world (+0x6F0268 -> +0x20
# camera with its matrix at +0x38, or none), x1 the entity (+0x20 -> +0x90 the random source), x2 the source
# ring (0-16 points, head anywhere, wrapping), w3 the mode 0-7. The record helpers are stubs: the normaliser
# answers a length, the angle helper an angle, Fn_71012619D4 writes the record count and the record (the
# position) into the list at x0, the random pick answers indices 0-15; sorts, arrangements and the
# interleave pushes leave the list alone.
#   tools/synthsnap.py 0x71012614B0 tools/synth/Fn12614B0.py
#   tools/equiv.py 0x71012614B0 --real --no-step-in --no-build --max-calls 200
import random
import struct

NORM, ANGLE, ADD, PICK = 0x710073A394, 0x7100641FE0, 0x71012619D4, 0x7100985BE8


def f(v):
    return struct.pack('<f', v)


def fb(v):
    return struct.unpack('<I', f(v))[0]


STATES = []
rnd = random.Random(0x12614B0)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    world = base
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    camh = alloc(0x30)
    cam = 0
    if rnd.random() < 0.7:
        cam = alloc(0x40)
        mtx = alloc(0x30)
        chunks.append((mtx, b''.join(f(rnd.uniform(-2, 2)) for _ in range(12))))
        chunks.append((cam + 0x38, struct.pack('<Q', mtx)))
    chunks.append((camh + 0x20, struct.pack('<Q', cam)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', camh)))
    part = alloc(0xA0)
    chunks.append((part + 0x90, struct.pack('<Q', alloc(0x10))))
    ent = alloc(0x30)
    chunks.append((ent + 0x20, struct.pack('<Q', part)))
    n = rnd.choice((0, 1, 2, 3, 5, 8, 16))
    src = alloc(0xE0)
    head = rnd.randrange(16)
    tail = (head + n) % 16
    sb = struct.pack('<i', n) + b''.join(f(rnd.uniform(-50, 50)) for _ in range(48))
    sb += struct.pack('<4xQQ', src + 4 + 12 * head, src + 4 + 12 * tail)
    chunks.append((src, sb))
    out = alloc(0xE0)
    chunks.append((out, bytes(0xE0)))
    mode = rnd.choice((0, 1, 2, 3, 3, 4, 4, 5, 6, 7))
    ret, stack = [], []
    for c in range(17):
        ret.append((NORM, c, 32, fb(rnd.uniform(0, 30))))
        ret.append((ANGLE, c, 32, fb(rnd.uniform(-3.2, 3.2))))
        ret.append((PICK, c, 0, rnd.randrange(16)))
        stack.append((ADD, c, 0, 0, 4, c + 1))
        for w in range(3):
            stack.append((ADD, c, 0, 0xC + 20 * c + 4 * w, 4, fb(rnd.uniform(-50, 50))))
    STATES.append(({0: world, 1: ent, 2: src, 3: mode, 8: out}, chunks, {'ret': ret, 'stack': stack}))
