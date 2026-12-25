# Entry states for OrientCurve35C260 (0x710035C260), hand-made: stepped (path kind 2 or other, the stepper's
# result through a 'ret' entry on s0) or by the curve value (stubbed EvaluateCurveRaw, out modes 0 / 1 clamp
# / 2 wrap above, below, inside, empty range), the path direction (stubbed Fn_710020AA48: s0..s2) along /
# against / parallel to the up vector and the transform's columns, flattened or not, up unit / long / not
# finite / too short, a roll curve (stubbed EvaluateCurveAt) or none, in a parent frame or not.
# AxisAngleMtx726708 and Mtx34Mul5712F8 run natively; Fn_7100DDAB14 stays a stub (its matrix is compared).
#   tools/synthsnap.py 0x710035C260 tools/synth/OrientCurve35C260.py
#   tools/equiv.py 0x710035C260 --real --no-step-in --native 0x7100726708,0x71005712F8,0x710066BAEC
import math
import struct


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


A = 0x7700000000
RAW, AT, STEPA, STEPB, DIR = 0x7100018C20, 0x7100018B48, 0x71001A3224, 0x710009D860, 0x710020AA48
SINF, COSF = 0x710138DDE0, 0x710138DDF0
STATES = []


def rot(ax, ay, az):
    ca, sa = math.cos(ax), math.sin(ax)
    cb, sb = math.cos(ay), math.sin(ay)
    cc, sc = math.cos(az), math.sin(az)
    # rows of Rz * Ry * Rx
    return [[cc * cb, cc * sb * sa - sc * ca, cc * sb * ca + sc * sa],
            [sc * cb, sc * sb * sa + cc * ca, sc * sb * ca - cc * sa],
            [-sb, cb * sa, cb * ca]]


# (stepped, kind, mode, curve y, lo, hi, dir, up, flatten, roll, parent, xf angles)
CASES = [
    (1, 2, 0, 0.0, 0, 0, (0.3, 0.2, 0.9), (0.0, 1.0, 0.0), 0, 0, 0, (0.1, 0.2, 0.3)),
    (1, 0, 0, 0.0, 0, 0, (1.0, 0.5, -0.25), (0.0, 2.0, 0.0), 1, 1, 0, (0.4, -0.3, 1.1)),
    (0, 0, 1, 7.5, 1.0, 5.0, (0.0, 3.0, 0.0), (0.0, 1.0, 0.0), 0, 0, 1, (0.0, 0.0, 0.0)),
    (0, 0, 1, -2.0, 1.0, 5.0, (0.0, 1.0, 0.0), (0.0, 1.0, 0.0), 0, 1, 1, (0.0, 0.0, 1.5707964)),
    (0, 0, 2, 13.25, 1.0, 5.0, (0.5, 0.0, 0.5), (float('inf'), 1.0, 0.0), 0, 0, 0, (0.7, 0.1, 0.2)),
    (0, 0, 2, -9.75, 1.0, 5.0, (0.2, -0.7, 0.1), (0.0, 1e-20, 0.0), 0, 1, 0, (0.3, 0.9, -0.4)),
    (0, 0, 2, 3.0, 1.0, 5.0, (0.0, 0.0, 0.0), (0.0, 1.0, 0.0), 0, 0, 1, (0.2, 0.3, 0.4)),
    (0, 0, 2, 3.0, 5.0, 5.0, (0.0, 2.0, 0.0), (0.0, 1.0, 0.0), 1, 0, 0, (0.5, 0.5, 0.5)),
    (0, 0, 3, 2.5, 0, 0, (float('nan'), 1.0, 0.0), (0.0, 1.0, 0.0), 0, 1, 1, (0.1, 0.1, 0.1)),
    (1, 2, 0, 0.0, 0, 0, (0.6, -0.3, 0.5), (0.3, 0.8, -0.2), 0, 1, 1, (1.2, -0.7, 0.3)),
    (1, 0, 0, 0.0, 0, 0, (0.0, -4.0, 0.0), (0.0, 1.0, 0.0), 0, 0, 0, (0.0, 0.0, 0.0)),
    (0, 0, 1, 3.0, 1.0, 5.0, (-0.8, 0.1, 0.3), (0.5, 0.5, 0.5), 1, 1, 1, (0.9, 0.2, -1.3)),
]
for case, (stepped, kind, mode, y, lo, hi, d, up, flat, roll, parent, ang) in enumerate(CASES):
    base = A + case * 0x1000000
    curve, rollc, path, xf, par, upv, state = [base + k * 0x10000 for k in range(7)]
    chunks = []
    calls = {'ret': [], 'stack': [], 'mem': []}
    cb = bytearray(0x30)
    struct.pack_into('<ff', cb, 0x20, lo, hi)
    cb[0x2A] = mode
    chunks.append((curve, bytes(cb)))
    rb = bytearray(0x30)
    struct.pack_into('<I', rb, 0x10, (1 if case % 2 else 3) if roll else 0)
    chunks.append((rollc, bytes(rb)))
    pb = bytearray(0xB8)
    struct.pack_into('<i', pb, 0x40, 9 + case)
    struct.pack_into('<f', pb, 0xAC, 2.5 + case)
    struct.pack_into('<i', pb, 0xB0, kind)
    chunks.append((path, bytes(pb)))
    m = rot(*ang)
    xb = b''.join(struct.pack('<4f', *m[i], 10.0 * i + case) for i in range(3))
    chunks.append((xf, xb))
    p = rot(ang[2], -ang[0], 0.5)
    chunks.append((par, b''.join(struct.pack('<4f', *p[i], 3.0 - i) for i in range(3))))
    chunks.append((upv, struct.pack('<3f', *up)))
    chunks.append((state, struct.pack('<f', 0.375 + case)))
    if stepped:
        calls['ret'].append((STEPB if kind == 2 else STEPA, 0, 32, fb(1.75 + case)))
    else:
        calls['ret'].append((RAW, 0, 32, fb(y)))
    for k in range(3):
        calls['ret'].append((DIR, 0, 32 + k, fb(d[k])))
    if roll:
        calls['ret'].append((AT, 0, 32, fb(30.0 + 7 * case)))
        a = math.radians(30.0 + 7 * case)
        calls['ret'].append((SINF, 0, 32, fb(math.sin(a))))
        calls['ret'].append((COSF, 0, 32, fb(math.cos(a))))
    regs = {0: curve, 1: rollc, 2: path, 3: xf, 4: par, 5: upv, 6: flat, 7: parent}
    calls['args'] = [(0, 8, stepped), (8, 8, state)]
    STATES.append((regs, chunks, calls, {0: fb(0.625 + case)}))
