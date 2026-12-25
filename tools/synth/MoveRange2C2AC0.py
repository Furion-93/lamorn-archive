# Entry states for MoveRange2C2AC0 (0x71002C2AC0), hand-made: a ring of 0x60-byte items (capacity 1..7,
# start anywhere, so the range wraps or not) and a destination buffer. Most states use one ring for both
# ends (empty range, short and full ranges); a few pass two rings, whose loop only ends when it runs out
# of mapped memory, so both sides stop the same way. The shared empty object gets its own count.
#   tools/synthsnap.py 0x71002C2AC0 tools/synth/MoveRange2C2AC0.py
#   tools/equiv.py 0x71002C2AC0 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
EMPTY = 0x7101825338   # the shared empty object (its GOT entry 0x7101822E08 points here)
STATES = []
for case in range(14):
    base = A + case * 0x1000000
    ring, data, dest, ring2 = base, base + 0x1000, base + 0x10000, base + 0x30000
    cap = [1, 3, 4, 7, 5, 2, 6, 4, 7, 3, 1, 5, 4, 6][case]
    start = (case * 3) % cap
    count = [0, 1, 3, 7, 2, 2, 5, 4, 6, 0, 1, 5, 3, 6][case] % (cap + 1)
    first = [0, 0, 1, 0, 2, 0, 1, 0, 0, 2, 0, 0, 1, 0][case] % cap
    two_rings = case in (11, 12, 13)
    items = bytearray(0x60 * cap)
    for i in range(cap):
        o = 0x60 * i
        for w in range(15):
            struct.pack_into('<I', items, o + 4 * w, (case << 24) | (i << 8) | w)
        struct.pack_into('<QQQB', items, o + 0x40, 0x1000 + 0x10 * i + case, base + 0x40000 + 0x10 * i,
                         0xABCD0000 + i, (i + case) & 1)
    r = struct.pack('<QQQi', data, start, cap, cap)
    chunks = [(ring, r), (data, bytes(items)), (dest, bytes(0x60 * 8)),
              (EMPTY, struct.pack('<Qi', 0, 5 + case))]
    last_ring = ring
    if two_rings:
        chunks.append((ring2, r))
        last_ring = ring2
    STATES.append(({0: ring, 1: first, 2: last_ring, 3: first + count, 4: dest}, chunks))
