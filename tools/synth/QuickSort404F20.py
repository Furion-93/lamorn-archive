# Entry states for QuickSort404F20 (0x7100404F20), hand-made: arrays of 2..64 records of 0xD8 bytes (key, 0..6
# 16-byte items, 0..8 12-byte items, flag bytes) with many ties in the sort fields (m2, m4, key, m0), so every
# comparison branch runs; the recursion on the left part is a stubbed self call.
#   tools/synthsnap.py 0x7100404F20 tools/synth/QuickSort404F20.py
#   tools/equiv.py 0x7100404F20 --real --no-step-in
import struct

A = 0x7700000000
KEYS = [1.0, 2.0, 3.0, 0.5, -1.0]
STATES = []
seed = 12345


def rnd(n):
    global seed
    seed = (seed * 1103515245 + 12345) & 0x7FFFFFFF
    return (seed >> 8) % n


for case, n in enumerate([2, 3, 5, 8, 13, 20, 21, 22, 25, 30, 40, 64]):
    base = A + case * 0x1000000
    data = b''
    for i in range(n):
        n1 = rnd(7)
        n2 = rnd(9)
        items1 = b''.join(struct.pack('<4I', *[0x1000 * case + 0x100 * i + 4 * k + j for j in range(4)]) for k in range(6))
        items2 = b''.join(struct.pack('<3I', *[0x2000 * case + 0x100 * i + 3 * k + j for j in range(3)]) for k in range(8))
        key = KEYS[rnd(len(KEYS))]
        rec = struct.pack('<fi', key, n1) + items1 + struct.pack('<i', n2) + items2
        rec += struct.pack('<B3xBBBBB3x', 0x40 + i, rnd(3), 0x55, rnd(2), 0x66, rnd(2))
        assert len(rec) == 0xD8
        data += rec
    first = base + 0x10000
    STATES.append(({0: first, 1: first + n * 0xD8}, [(first, data)]))
