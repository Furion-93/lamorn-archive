# Entry states for Init10FB900 (0x71010FB900), hand-made: a3 null, or the two bodies (a2 / a3: +0x20 -> +0x38
# frame / position; virtual +0x70 gives the box) with the helpers as stubs that return given vectors
# (RotateVector, Get10FCB60 = direction, Box corner, SupportPoint) and EvaluateCurveAt a given value: the
# support distance along the direction at or below the minimum (result direction * f0) or above it, the box
# corner before, inside or past the range (clamped to 0..1 before the curve).
#   tools/synthsnap.py 0x71010FB900 tools/synth/Init10FB900.py
#   tools/equiv.py 0x71010FB900 --real --no-step-in
import struct

A = 0x7700000000
ROT, DIR, CORNER, SUPPORT, CURVE = 0x71005A1330, 0x71010FCB60, 0x71007B3168, 0x71007B31AC, 0x7100018B48
VA, VB = 0x7100F6CF14, 0x7100005340


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


# (a3 present, direction, support, corner, curve value, f0)
SCEN = [
    (0, (1, 0, 0), (2, 0, 0), (1, 0, 0), 0.5, 2.0),
    (1, (0.6, 0.8, 0.0), (5.0, 1.0, 2.0), (3.0, 0.5, 1.0), 0.5, 2.0),
    (1, (0.0, 0.6, 0.8), (1.0, 6.0, 4.0), (0.5, 2.0, 3.0), 0.25, 1.5),
    (1, (0.8, 0.0, 0.6), (-1.0, 0.0, -1.0), (0.0, 0.0, 0.0), 0.75, 3.0),
    (1, (0.6, 0.0, 0.8), (6.0, 2.0, 7.0), (-5.0, 0.0, -5.0), 0.4, 1.0),
    (1, (0.6, 0.0, 0.8), (6.0, 2.0, 7.0), (20.0, 0.0, 20.0), 0.9, 1.25),
    (1, (0.0, 1.0, 0.0), (0.5, 3.25, 0.5), (0.0, 2.5, 0.0), 0.6, 0.5),
    (1, (0.48, 0.6, 0.64), (4.0, 5.0, 6.0), (2.0, 2.5, 3.5), 1.5, 2.5),
    (1, (0.6, 0.8, 0.0), (1.2, 1.6, 0.0), (1.0, 1.0, 1.0), 0.5, 2.0),
]

STATES = []
for case, (has3, d, sp, cn, cv, f0) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, cfg, a2, a3, b2, b3, m2, p3 = [base + k * 0x100000 for k in range(8)]
    chunks, ret = [], []
    chunks.append((self_, struct.pack('<QQ', 0, cfg)))
    cb = bytearray(0x50)
    struct.pack_into('<i', cb, 0x48, 2 + case)
    chunks.append((cfg, bytes(cb)))
    # a2: vtable +0x70, +0x20 -> body with +0x38 frame
    chunks.append((a2, struct.pack('<Q', a2 + 0x1000) + bytes(0x18) + struct.pack('<Q', b2)))
    chunks.append((a2 + 0x1000, struct.pack('<Q', 0) * 14 + struct.pack('<Q', VB)))
    chunks.append((b2, bytes(0x38) + struct.pack('<Q', m2)))
    mb = bytearray(0x30)
    struct.pack_into('<f', mb, 0xC, 1.0 + 0.5 * case)
    struct.pack_into('<f', mb, 0x1C, -0.5 + 0.25 * case)
    struct.pack_into('<f', mb, 0x2C, 0.75 - 0.125 * case)
    chunks.append((m2, bytes(mb)))
    # a3: vtable +0x70, +0x20 -> body with +0x38 -> position at +0x3C
    chunks.append((a3, struct.pack('<Q', a3 + 0x1000) + bytes(0x18) + struct.pack('<Q', b3)))
    chunks.append((a3 + 0x1000, struct.pack('<Q', 0) * 14 + struct.pack('<Q', VA)))
    chunks.append((b3, bytes(0x38) + struct.pack('<Q', p3)))
    chunks.append((p3, bytes(0x3C) + struct.pack('<3f', 9.0 - case, 4.0 + case, -2.0 + 0.5 * case)))
    rv = (0.25 * case, -0.125, 0.5)
    for k, v in enumerate(rv):
        ret.append((ROT, 0, 32 + k, fb(v)))
    for k, v in enumerate(d):
        ret.append((DIR, 0, 32 + k, fb(v)))
    for k, v in enumerate(cn):
        ret.append((CORNER, 0, 32 + k, fb(v)))
    for k, v in enumerate(sp):
        ret.append((SUPPORT, 0, 32 + k, fb(v)))
    ret.append((CURVE, 0, 32, fb(cv)))
    STATES.append(({0: self_, 1: 0x4321, 2: a2, 3: a3 if has3 else 0}, chunks, {'ret': ret}, {0: fb(f0)}))
