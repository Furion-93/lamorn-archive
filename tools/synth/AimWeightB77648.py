# Entry states for AimWeightB77648 (0x7100B77648), hand-made: a source whose virtual +0x18 / +0x20
# (stubbed stand-ins) return the frame and target transforms (3x4 matrix at +0x38, valid flag +0x68), a
# config with a local direction, flatten / signed / curve switches, falloff range or curve clamp / wrap
# bounds. acosf and EvaluateCurveRaw are stubbed with own results (s0).
#   tools/synthsnap.py 0x7100B77648 tools/synth/AimWeightB77648.py
#   tools/equiv.py 0x7100B77648 --real --no-step-in: 0 different, 84 % (notes: s1/s2 left over at EvaluateCurveRaw)
import math
import struct

FRAME = 0x7100005340    # stand-in address of the source's virtual +0x18
TARGET = 0x7100005440   # stand-in address of the source's virtual +0x20
CURVE = 0x7100018C20
A = 0x7700000000


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def rot_y(a):
    c, s = math.cos(a), math.sin(a)
    return [[c, 0.0, s], [0.0, 1.0, 0.0], [-s, 0.0, c]]


STATES = []
for case in range(12):
    base = A + case * 0x1000000
    obj, cfg, src, vt, xa, xb = base, base + 0x1000, base + 0x2000, base + 0x3000, base + 0x4000, base + 0x5000
    r = rot_y(0.3 * case)
    t0 = (1.0 + case, -2.0, 0.5 * case)
    m = bytearray(0x70)
    for i in range(3):
        struct.pack_into('<4f', m, 0x38 + 0x10 * i, r[i][0], r[i][1], r[i][2], t0[i])
    m[0x68] = 0 if case == 11 else 1
    tgt = (t0[0] + [3.0, -1.0, 0.0, 2.0][case % 4], t0[1] + [0.0, 2.5, 1.0, -1.0][case % 4],
           t0[2] + [1.0, 4.0, -2.0, 0.0][case % 4])
    if case == 7:
        tgt = t0                 # point at the frame's origin: weight 1
    n = bytearray(0x70)
    for i in range(3):
        struct.pack_into('<4f', n, 0x38 + 0x10 * i, 1.0 if i == 0 else 0.0, 1.0 if i == 1 else 0.0,
                         1.0 if i == 2 else 0.0, tgt[i])
    n[0x68] = 0 if case == 10 else 1
    c = bytearray(0x60)
    struct.pack_into('<2f', c, 0x28, 0.2, 0.8)
    c[0x32] = [0, 1, 2, 2][case % 4]
    full, zero = [(10.0, 90.0), (30.0, 60.0), (45.0, 45.0), (-5.0, 170.0)][case % 4]
    struct.pack_into('<2f', c, 0x38, full, zero)
    d = [(0.0, 0.0, 1.0), (1.0, 0.0, 0.0), (0.6, 0.0, 0.8), (0.0, 1.0, 0.0)][(case // 2) % 4]
    struct.pack_into('<3fI', c, 0x40, d[0], d[1], d[2], 0)
    c[0x50] = 1 if case in (1, 2, 5, 6, 9) else 0
    c[0x51] = case & 1
    c[0x52] = (case >> 1) & 1
    o = bytearray(0x10)
    struct.pack_into('<Q', o, 8, cfg)
    chunks = [(obj, bytes(o)), (cfg, bytes(c)), (src, struct.pack('<Q', vt)), (xa, bytes(m)), (xb, bytes(n)),
              (vt, struct.pack('<5Q', 0, 0, 0, FRAME, TARGET))]
    curve = [0.1, 1.7, -0.6, 0.5, 2.9, -3.4][case % 6]
    rets = [(FRAME, 0, 0, xa), (TARGET, 0, 0, xb), ('acosf', 0, 32, fb(0.2 + 0.25 * case)),
            (CURVE, 0, 32, fb(curve))]
    STATES.append(({0: obj, 1: base + 0x100000, 2: src}, chunks, {'ret': rets}))
