# Entry states for QuatFromToB447E0 (0x7100B447E0), hand-made: pairs of unit vectors whose dot product
# falls in each range: the same direction (identity), general, near opposite (renormalised through
# 0x7100B44950) and opposite (no rotation).
#   tools/synthsnap.py 0x7100B447E0 tools/synth/QuatFromToB447E0.py
#   tools/equiv.py 0x7100B447E0 --real --no-step-in
import math
import struct

A = 0x7700000000
STATES = []


def unit(v):
    n = math.sqrt(sum(c * c for c in v))
    return [c / n for c in v]


def rot(v, axis, ang):
    # Rodrigues rotation of v around a unit axis
    k = unit(axis)
    c, s = math.cos(ang), math.sin(ang)
    d = sum(a * b for a, b in zip(k, v))
    x = [k[1] * v[2] - k[2] * v[1], k[2] * v[0] - k[0] * v[2], k[0] * v[1] - k[1] * v[0]]
    return [v[i] * c + x[i] * s + k[i] * d * (1 - c) for i in range(3)]


# angles between the vectors (radians): same, general, near opposite, opposite
ANGLES = [0.0, 0.001, 0.5, 1.2, 2.0, 2.9, math.pi - 0.01, math.pi - 0.03, math.pi - 0.0004, math.pi, 1.5707, 0.3]
for case, ang in enumerate(ANGLES):
    base = A + case * 0x1000000
    out, fr, to = base, base + 0x1000, base + 0x2000
    a = unit([0.3 + case * 0.1, -0.7, 0.2 + 0.05 * case])
    axis = [a[1], -a[0] + 0.1, 0.5]
    axis = [axis[i] - a[i] * sum(x * y for x, y in zip(axis, a)) for i in range(3)]   # perpendicular to a
    b = unit(rot(a, axis, ang))
    chunks = [(out, bytes(16)), (fr, struct.pack('<3f', *a)), (to, struct.pack('<3f', *b))]
    STATES.append(({0: out, 1: fr, 2: to}, chunks))
