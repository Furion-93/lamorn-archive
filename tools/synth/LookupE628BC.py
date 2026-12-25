# Entry states for LookupE628BC (0x7100E628BC), hand-made: a blend space over [0, 1]^2 with five
# corners and a direction table, a BSP tree of three lines (diagonal, then x = 0.5 on both sides) over
# four leaf triangles (one with a negative area, one degenerate-ish), the query points inside, on
# edges, at and next to corners, outside the range (clamped) and NaN; mapped ids with repeats, mapping
# on and off.
#   tools/synthsnap.py 0x7100E628BC tools/synth/LookupE628BC.py
#   tools/equiv.py 0x7100E628BC --real --no-step-in
# The mapped count shares an 8 byte word with the first weight: equiv's double rounding check hides a
# wrong count there (seen with that check off: still REAL-EQUAL, 21 of 24 mutations caught).
import random
import struct

A = 0x7700000000

PTS = [(0, 0), (1, 0), (1, 1), (0, 1), (0.5, 0.5),       # corners 0-4
       (1, 1), (0, 1), (0, -1)]                          # directions 5-7
# node = (point, direction, child if cross >= 0, child if cross < 0); child: 0x80 | leaf index
NODES = [(0, 5, 0x01, 0x02),          # 0: v - u
         (4, 6, 0x80 | 3, 0x80 | 4),  # 1: x = 0.5 (upper left)
         (4, 7, 0x80 | 6, 0x80 | 5)]  # 2: x = 0.5 (lower right), reversed
LEAVES = [(0, 4, 3, 0), (3, 4, 2, 1), (0, 1, 4, 2), (1, 2, 4, 3)]   # i0 i1 i2 area index
AREAS = [4.0, -4.0, 4.0, 1e30]
MAPS = [[3, 3, 7, 3, 7], [1, 2, 3, 4, 5], [9, 9, 9, 9, 9], [40, 8, 40, 33, 1], [0, 47, 31, 0, 32]]

QUERIES = [(0.2, 0.6), (0.4, 0.45), (0.3, 0.29), (0.7, 0.2), (0.8, 0.5), (0.6, 0.9), (0.25, 0.75),
           (0.0, 0.0), (1e-6, 0.0), (1, 1), (0.5, 0.5), (0.5 + 1e-7, 0.5), (0.5, 0.0), (0.0, 0.5),
           (0.25, 0.25), (0.5, 0.75), (-3, 0.4), (2, 5), (0.9, -1), (float('nan'), 0.3), (0.3, 1e-9),
           (0.75, 0.25), (0.1, 0.1), (0.9, 0.95), (0.45, 0.5), (1, 1 - 1e-6), (1, 2e-6), (1, 0.5)]

STATES = []
rnd = random.Random(11)
case = 0
for mi, mp in enumerate(MAPS):
    for qi, q in enumerate(QUERIES):
        base = A + case * 0x1000000
        self_, out, pt, mapb = base, base + 0x10000, base + 0x20000, base + 0x30000
        st = bytearray(0x200)
        sx, sy, ox, oy = [(1, 1, 0, 0), (0.5, 0.25, -1, 2), (2, 2, 0.25, 0.25)][case % 3]
        struct.pack_into('<Q2f2fHH', st, 8, mapb, ox, oy, sx, sy, 0x100, 0x180)
        for i, n in enumerate(NODES + LEAVES):
            st[0x28 + 4 * i:0x2C + 4 * i] = bytes(n)
        for i, (x, y) in enumerate(PTS):
            struct.pack_into('<2f', st, 0x100 + 8 * i, x, y)
        for i, a in enumerate(AREAS):
            struct.pack_into('<f', st, 0x180 + 4 * i, a if mi != 2 else a * 0.5)
        qx, qy = q
        qx, qy = qx / sx + ox, qy / sy + oy
        o = bytearray(0x30)
        # count / id bytes start small: a word with a big top byte reads as a float, and equiv takes a
        # different count in its low byte for rounding
        for k in range(0x2C):
            o[k] = k + 1 if (k & ~3) in (0, 0x10) else 0xC0 + k
        struct.pack_into('<I', o, 0x2C, 0 if (qi + mi) % 5 == 3 else 1)
        STATES.append(({0: self_, 1: out, 2: pt},
                       [(self_, bytes(st)), (out, bytes(o)), (pt, struct.pack('<2f', qx, qy)),
                        (mapb, bytes([0x11] * 4 + mp))]))
        case += 1
