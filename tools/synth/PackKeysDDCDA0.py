# States for InitDDCDA0 (0x7100DDCDA0, copies the values of an operand for each lane of each entry into x3): x2 the
# packed operand (bits 0-10 the slot, 21-25 the type: 4, 12 or 16 bytes, 26-28 which base), x1 the bases (+0x18 up to
# seven pointers, +0x38 set per entry), x0 +0x228 count, +0x2C8 entries, +0x2D8 lanes, +0x2F0 data, +0x2FC stride.
#   tools/synthsnap.py 0x7100DDCDA0 tools/synth/PackKeysDDCDA0.py; tools/equiv.py 0x7100DDCDA0 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []

for case in range(120):
    rnd = random.Random(0xDDCDA0 + case)
    obj, regs, op, out, ents, data = A, A + 0x1000, A + 0x2000, A + 0x3000, A + 0x8000, A + 0x10000
    n, lanes, stride = rnd.choice([0, 1, 2, 3, 5]), rnd.choice([0, 1, 2, 4]), rnd.choice([4, 7, 12])
    word = rnd.randrange(16) | rnd.choice([0, 1, 2, 2, 3, 3, 4, 5, 6, 9]) << 21 | rnd.randrange(5) << 26
    chunks = [(obj + 0x228, struct.pack('<I', n)), (obj + 0x2C8, struct.pack('<Q', ents)),
              (obj + 0x2D8, struct.pack('<I', lanes)), (obj + 0x2F0, struct.pack('<Q', data)),
              (obj + 0x2FC, struct.pack('<I', stride)), (op, struct.pack('<I', word)),
              (regs + 0x18, struct.pack('<5Q', *(data + 0x4000 + 0x400 * k for k in range(4)), 0)),
              (ents, struct.pack('<5I', *(rnd.randrange(12) for _ in range(5)))),
              (data, rnd.randbytes(0x5000)), (out, bytes(0x400))]
    STATES.append(({0: obj, 1: regs, 2: op, 3: out}, chunks))
