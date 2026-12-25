# Entry states for MoveCharacter (src/ui/MoveCharacter.cpp), hand-made: a character with a pose of which some parts have
# to be made again, events that have happened and lists of what they have started, of which some ends.
#   tools/synthsnap.py 0x710014B994 tools/synth/MoveCharacter.py
#   tools/equiv.py 0x710014B994 --real --no-step-in --max-insns 20000
import random
import struct

A = 0x7700000000
JOINTS, MATRICES, TICKS, ENDS = 0x71017B3B48, 0x71017B3A98, 0x71017B45E0, 0x71017B46E8
# any functions of the original will do: the calls are stubbed
JOINT, MATRIX, TICK, END, PLAY, LISTEN = (
    0x710114F52C, 0x71001A7028, 0x71001A6800, 0x710114F3BC, 0x71000A79A0, 0x71000227C0)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(200):
    rng = random.Random(0x14B994 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x1000]
    chunks = [(table, q(*[fn] * 4)) for table, fn in ((JOINTS, JOINT), (MATRICES, MATRIX), (TICKS, TICK), (ENDS, END))]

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

    code = lambda: alloc(bytes([rng.randrange(4)]) + noise(15))

    def effect():
        data = words(0x40, (0, 'Q', code()), (0x10, 'BB', rng.choice([0x18, 0x20]), 0x30))
        data[0x30:0x40] = bytes([rng.randrange(4)]) + noise(15)
        return alloc(data)

    def effects():
        count = rng.choice([0, 1, 2, 4])
        return alloc(words(0x50, (0, 'iiQ', count, 4, alloc(q(*[effect() for _ in range(count)], *[0] * 4))), (0x49, 'B', rng.randrange(2))))

    listener = 0
    for _ in range(rng.choice([0, 1, 3])):
        listener = alloc(words(0x40, (0, 'Q', alloc(q(*[LISTEN] * 5))), (0x38, 'Q', listener)))
    flags = sum(1 << bit for bit in (5, 6, 7, 8, 10) if flip(0.6)) | rng.choice([0, 1, 0x200, 0x80000000])
    pose = words(0x90, (4, 'II', flags, rng.getrandbits(32)), (0x22, 'H', rng.choice([0, 5, 0xFFFF])), (0x28, 'h', 0x50),
                 (0x30, 'Q', 0x1111), (0x40, 'QQ', 0x2222, 0x3333), (0x50, 'QQ', code(), code()), (0x70, 'QH', listener, 7))
    num_fired = rng.choice([0, 0, 1, 3])
    fired = b''.join(struct.pack('<II', rng.randrange(3) | rng.getrandbits(6) << 26, rng.randrange(9)) for _ in range(4))
    table = alloc(q(alloc(q(*[alloc(q(PLAY) + noise(24)) for _ in range(3)]))))
    running = words(0x60, (0x28, 'i', num_fired), (0x30, 'QQ', alloc(fired), table),
                    (0x48, 'QQ', effects() if flip(0.8) else 0, effects() if flip(0.8) else 0))
    character = alloc(bytes(words(0x20, (0x14, 'HHH', 0x180, 0x20, 0x100 if flip(0.95) else 0))) + bytes(pose) +
                      bytes(0x100 - 0x20 - 0x90) + bytes(running) + bytes(0x60))
    ret = [(fn, n, 0, code() if n < stop else 0) for fn, stop in ((JOINT, rng.randrange(3)), (MATRIX, rng.randrange(3))) for n in range(4)]
    ret += [(TICK, n, 0, rng.choice([0, 1, 1])) for n in range(10)]
    dt = struct.unpack('<Q', struct.pack('<d', rng.choice([0.0, 1 / 60, 1 / 30, 0.0123])))[0]
    STATES.append(({0: character, 1: rng.randrange(2)}, chunks, {'ret': ret}, {0: dt}))
