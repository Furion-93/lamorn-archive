# Entry states for TurnToward57BB5C (0x710057BB5C), hand-made: the entity behind self+0x48 in the world's
# entry table is missing, dead, of another handle or type, or the aim type (vtable +0x10 a stub returning
# the type); Fn_710029E548 (stubbed) writes an aim matrix through x8, the owner's world matrix and the aim
# rotation are near (linear blend) or apart (acos/sin), with dots of both signs; Init57BE54 is stubbed.
#   tools/synthsnap.py 0x710057BB5C tools/synth/TurnToward57BB5C.py
#   tools/equiv.py 0x710057BB5C --real --no-step-in --native 0x7100088B58
import math
import struct

from synthsnap import fbits

A = 0x7700000000
TYPE_FN = 0x710034F2A0  # a big function as GetTypeId (vtable +0x10): a stub
AIM = 0x710029E548
AIM_TYPE = 0xCEA32A41
STATES = []


def rot(axis, ang, sign=1.0):
    x, y, z = axis
    n = math.sqrt(x * x + y * y + z * z)
    x, y, z = x / n, y / n, z / n
    s, c = math.sin(ang / 2), math.cos(ang / 2)
    w, x, y, z = c * sign, x * s * sign, y * s * sign, z * s * sign
    return [[1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y)],
            [2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x)],
            [2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]]


# (entity kind, owner rotation, aim rotation, dt)
# kind: 0 ok, 1 handle -1, 2 empty entry, 3 other handle, 4 dead flags, 5 other type
CASES = [
    (0, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (0, ((1, 1, 0), 0.7), ((0, 0, 1), -2.1), 0.05),
    (0, ((0, 1, 0), 0.3), ((0, 1, 0), 0.31), 0.033),
    (0, ((1, 0, 1), 2.9), ((1, 0, -1), 2.8), 0.1),
    (0, ((0, 0, 1), 3.0), ((0, 0, 1), -3.0), 0.02),
    (0, ((1, 2, 3), 1.0), ((3, 2, 1), 1.0), 0.25),
    (1, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (2, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (3, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (4, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (5, ((0, 1, 0), 0.3), ((0, 1, 0), 1.4), 0.016),
    (0, ((0, 1, 0), 0.0), ((0, 1, 0), 0.0), 0.5),
]
for case, (kind, own_r, aim_r, dt) in enumerate(CASES):
    base = A + case * 0x1000000
    self, world, owner, wm, ent, vt, out = (base, base + 0x100000, base + 0x1000, base + 0x2000, base + 0x3000,
                                            base + 0x4000, base + 0x5000)
    handle = 0x40000 | (0x123 + case)
    table = world + 0x570160
    s = bytearray(0x50)
    struct.pack_into('<Q', s, 0x20, owner)
    struct.pack_into('<I', s, 0x48, 0xFFFFFFFF if kind == 1 else handle)
    o = bytearray(0x40)
    struct.pack_into('<Q', o, 0x38, wm)
    m = rot(*own_r)
    w = bytearray(0x30)
    for i in range(3):
        struct.pack_into('<4f', w, 0x10 * i, *m[i], 10.0 * (i + 1) + case)
    e = bytearray(0x20)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<IB', e, 0x18, handle + (1 if kind == 3 else 0), 6 if kind == 4 else 2)
    chunks = [(self, bytes(s)), (owner, bytes(o)), (wm, bytes(w)), (ent, bytes(e)),
              (vt, struct.pack('<4Q', TYPE_FN, TYPE_FN, TYPE_FN, TYPE_FN)),
              (table + 16 * (handle & 0x1FFFF), struct.pack('<QQ', 0 if kind == 2 else ent, 0)),
              (out, bytes((0x11 + i) & 0xFF for i in range(0x40)))]
    rets = [(TYPE_FN, 0, 0, AIM_TYPE + (1 if kind == 5 else 0))]
    am = rot(*aim_r)
    stack = []
    for i in range(3):
        for j in range(4):
            v = am[i][j] if j < 3 else 5.0 + i + case
            stack.append((AIM, 0, 8, 0x10 * i + 4 * j, 4, fbits(v)))
    STATES.append(({0: self, 1: world, 2: out}, chunks, {'ret': rets, 'stack': stack}, {0: fbits(dt)}))
