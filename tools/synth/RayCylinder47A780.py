# Entry states for RayCylinder47A780 (0x710047A780), hand-made: capped cylinders with unit axes and rays
# aimed at them, along the axis, parallel to it (inside and outside the radius, between and beyond the
# caps), starting inside, missing, and too short. SolveQuadratic runs natively.
#   tools/synthsnap.py 0x710047A780 tools/synth/RayCylinder47A780.py
#   tools/equiv.py 0x710047A780 --real --no-step-in --native 0x710047AB20
import math
import random
import struct

A = 0x7700000000
STATES = []
rng = random.Random(47780)


def unit(v):
    n = math.sqrt(sum(c * c for c in v))
    return [c / n for c in v]


def add(cyl_c, cyl_a, h, r, org, d, length):
    base = A + len(STATES) * 0x10000
    ray = struct.pack('<3f', *org) + bytes(0x24 - 0x0C) + struct.pack('<4f', *d, length)
    cyl = struct.pack('<8f', *cyl_c, *cyl_a, h, r)
    STATES.append(({0: base, 1: base + 0x100, 2: base + 0x200},
                   [(base, ray), (base + 0x100, cyl), (base + 0x200, struct.pack('<f', -7.5))], {}))


for i in range(160):
    c = [rng.uniform(-20, 20) for _ in range(3)]
    ax = unit([rng.uniform(-1, 1) for _ in range(3)]) if i % 4 else [0.0, 0.0, 1.0] if i % 8 else [0.0, 1.0, 0.0]
    h = rng.uniform(0.5, 6.0)
    r = rng.uniform(0.3, 4.0)
    kind = i % 8
    # a point near the cylinder, then a ray towards it from outside
    tgt = [c[k] + ax[k] * rng.uniform(-1.4 * h, 1.4 * h) + rng.uniform(-1.5 * r, 1.5 * r) for k in range(3)]
    if kind == 0:  # starts inside
        org = [c[k] + ax[k] * rng.uniform(-0.5 * h, 0.5 * h) for k in range(3)]
        d = unit([rng.uniform(-1, 1) for _ in range(3)])
    elif kind in (1, 2):  # parallel to the axis
        perp = unit([ax[1] - ax[2], ax[2] - ax[0], ax[0] - ax[1]])
        off = rng.choice([0.3 * r, 0.9 * r, 1.5 * r, 3 * r])
        side = rng.uniform(-2.5 * h, 2.5 * h) if kind == 1 else rng.uniform(-0.8 * h, 0.8 * h)
        perp2 = [ax[1] * perp[2] - ax[2] * perp[1], ax[2] * perp[0] - ax[0] * perp[2], ax[0] * perp[1] - ax[1] * perp[0]]
        org = [c[k] + perp[k] * off + ax[k] * side for k in range(3)]
        # a direction perpendicular to the axis (along ~ 0)
        d = unit([perp[k] * rng.uniform(-1, 1) + perp2[k] * rng.uniform(-1, 1) for k in range(3)]) if rng.random() < 0.8 else [0.0, 0.0, 0.0]
    elif kind == 3:  # along the axis
        s = rng.choice([-1, 1])
        org = [c[k] - s * ax[k] * (h + rng.uniform(1, 10)) + rng.uniform(-0.8, 0.8) * r * (k == 0) for k in range(3)]
        d = [s * a for a in ax]
    else:
        org = [tgt[k] + rng.uniform(-25, 25) for k in range(3)]
        d = unit([tgt[k] - org[k] for k in range(3)])
        if kind == 7:
            d = [-x for x in d]
    dist = math.sqrt(sum((tgt[k] - org[k]) ** 2 for k in range(3)))
    length = rng.choice([dist * 2 + 5, dist * 0.5, dist + 1.0, 1000.0, 0.25])
    add(c, ax, h, r, org, d, length)
