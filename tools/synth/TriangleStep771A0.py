# Entry states for TriangleStep771A0 (0x71000771A0), hand-made: triangles with the query point in every
# Voronoi region, on the plane (returns 1), in the edge 0-2 region at a right angle to the edge (the
# segment step's touch tests) and on that edge (cross product below its epsilon). The second and third
# arrays carry other entries so the removals show; the first has 3 entries, the others 1-3.
#   tools/synthsnap.py 0x71000771A0 tools/synth/TriangleStep771A0.py
#   tools/equiv.py 0x71000771A0 --real --no-step-in --native 0x7100490DAC
import random
import struct

A = 0x7700000000
TRI = [((0, 0, 0), (1, 2, 0), (2, 0, 0))]
POINTS = [
    (2, -1, 0), (2, -1e-7, 0), (2, -1e-6, 1e-7), (1, -1e-7, 0), (1.3, -2e-7, 1e-8), (1, -1, 0),
    (-1, -1, 0), (3, -1, 0), (1, 0.5, 1), (1, 0.5, -1), (1, 0.5, 1e-7), (1, 0.5, 0), (0.5, 3, 0),
    (3, 3, 0), (-1, 1, 0), (1, 5, 0), (4, 0, 0), (-2, 0, 2), (2.5, -3, 5),
]
rnd = random.Random(5)
for _ in range(10):
    TRI.append(tuple(tuple(rnd.uniform(-5, 5) for _ in range(3)) for _ in range(3)))
TRI.append(((0, 0, 0), (0, 0, 0), (1, 1, 1)))        # degenerate
TRI.append(((0, 0, 0), (1, 1, 1), (2, 2, 2)))        # collinear
TRI.append(((0, 0, 0), (1, float('inf'), 0), (2, 0, 0)))

STATES = []
case = 0
for ti, (a, b, c) in enumerate(TRI):
    pts = POINTS if ti == 0 else [tuple(rnd.uniform(-8, 8) for _ in range(3)) for _ in range(6)] + [
        tuple((a[k] + b[k] + c[k]) / 3 for k in range(3))]
    for p in pts:
        base = A + case * 0x1000000
        self_, out = base, base + 0x10000
        st = bytearray(0xE0)
        for arr in range(3):
            o = arr * 0x44
            for i, v in enumerate((a, b, c, (7, 8, 9))):
                if arr == 0:
                    vals = list(v) + [1.0]
                else:
                    vals = [float(arr * 100 + i * 10 + k) for k in range(4)]
                struct.pack_into('<4f', st, o + 16 * i, *vals)
            struct.pack_into('<i', st, o + 0x40, 3 if arr == 0 else 1 + (case + arr) % 3)
        struct.pack_into('<3f', st, 0xCC, *p)
        STATES.append(({0: self_, 1: out}, [(self_, bytes(st)), (out, bytes(16))]))
        case += 1
