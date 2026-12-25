# Entry states for SwapState60E9B0 (0x710060E9B0), hand-made: two distinct 0x370-byte states (sometimes the
# same one) with valid counts: the two-ended array with 0..20 front and 0..20 - front back entries, 0..2
# 0x30-byte entries and 0..4 16-byte entries; every other byte is a distinct pattern.
#   tools/synthsnap.py 0x710060E9B0 tools/synth/SwapState60E9B0.py
#   tools/equiv.py 0x710060E9B0 --real --no-step-in
import struct

A = 0x7700000000
# (front, back, entries, entries2) of a and of b
SCEN = [((0, 0, 0, 0), (3, 2, 1, 4)), ((20, 0, 2, 1), (0, 20, 0, 0)), ((5, 7, 1, 2), (1, 1, 2, 3)),
        ((0, 3, 2, 0), (8, 0, 0, 2)), ((10, 10, 0, 4), (2, 5, 1, 1)), ((1, 0, 0, 0), (0, 0, 0, 0)),
        ((7, 13, 2, 3), (19, 1, 2, 4)), ((0, 1, 1, 1), (4, 4, 0, 0)), ((12, 2, 0, 1), (6, 6, 2, 2)),
        ((3, 3, 1, 3), None), ((0, 0, 2, 4), (20, 0, 1, 0)), ((9, 0, 0, 2), (0, 11, 2, 1))]
STATES = []
for case, (sa, sb) in enumerate(SCEN):
    base = A + case * 0x10000000
    chunks = []
    ptrs = []
    for k, sc in enumerate((sa, sb if sb else sa)):
        p = base + 0x10000 * k
        ptrs.append(p)
        if k and sb is None:
            continue
        b = bytearray((case * 37 + k * 101 + i * 7) & 0xFF for i in range(0x370))
        front, back, n, n2 = sc
        struct.pack_into('<HH', b, 0x34, front, back)
        struct.pack_into('<i', b, 0x254, n)
        struct.pack_into('<i', b, 0x2BC, n2)
        chunks.append((p, bytes(b)))
    STATES.append(({0: ptrs[0], 1: ptrs[1] if sb else ptrs[0]}, chunks, {}))
