# Entry states for CurveTerm0F09C0 (0x71000F09C0), hand-made: the kinds 4/5 (curve of +0x6F0480 through
# InitF1190, value of entry 0x74 below, above or at 1), 10/11 and others, the placeholder hash or another,
# Fn_71000592D0 accepting or not, and the curve's out mode 0, 1 (clamp) or 2 (wrap; value above, below or
# inside, empty range). The callees are stubs that return given values.
#   tools/synthsnap.py 0x71000F09C0 tools/synth/CurveTerm0F09C0.py
#   tools/equiv.py 0x71000F09C0 --real --no-step-in
import struct

A = 0x7700000000
VALUE, ACCEPTS, CURVEOF, EVAL = 0x71000F0E7C, 0x71000592D0, 0x71000F1190, 0x7100018C20


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


# (kind, placeholder hash, accepts, r0, v, in0, in1, out mode, min, max, curve value)
SCEN = [
    (4, 1, 1, 1.5, 0.5, -0.7, 0.0, 0, 0.0, 1.0, 0.375),
    (5, 0, 1, -2.25, 3.0, 2.0, 0.0, 1, 0.25, 0.75, 0.9),
    (4, 0, 1, 0.5, 1.0, -0.2, 0.0, 1, 0.25, 0.75, 0.1),
    (5, 1, 1, 7.0, 0.25, 0.4, 0.0, 2, 0.0, 2.0, 5.3),
    (4, 0, 1, 3.0, 2.5, -9.0, 0.0, 2, 1.0, 3.0, -4.6),
    (5, 0, 1, 0.75, 4.0, -1.0, 0.0, 2, 1.0, 3.0, 2.2),
    (4, 0, 1, 1.25, 0.125, -0.05, 0.0, 2, 2.0, 2.0, 1.7),
    (10, 0, 1, 2.0, 0.0, 0.0, -3.5, 0, 0.0, 0.0, 0.0),
    (11, 1, 1, -1.0, 0.0, 0.0, 6.25, 0, 0.0, 0.0, 0.0),
    (10, 0, 1, 4.5, 0.0, 0.0, 2.75, 0, 0.0, 0.0, 0.0),
    (7, 0, 1, 9.5, 0.0, 0.0, 0.0, 0, 0.0, 0.0, 0.0),
    (5, 0, 0, 6.5, 2.0, 1.0, 0.0, 1, 0.0, 1.0, 0.5),
]

STATES = []
for case, (kind, ph, acc, r0, v, in0, in1, mode, lo, hi, cv) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, inp, hash_, src, curve = base, base + 0x1000000, base + 0x1100000, base + 0x1200000, base + 0x1300000
    cb = bytearray(0x30)
    struct.pack_into('<ff', cb, 0x20, lo, hi)
    cb[0x2A] = mode
    chunks = [(inp, struct.pack('<ff', in0, in1)),
              (hash_, struct.pack('<I', 0x1344B4AA if ph else 0x9E3779B1 * (case + 1) & 0xFFFFFFFF)),
              (curve, bytes(cb))]
    ret = [(VALUE, 0, 32, fb(r0)), (VALUE, 1, 32, fb(v)), (ACCEPTS, 0, 0, acc), (CURVEOF, 0, 0, curve),
           (EVAL, 0, 32, fb(cv))]
    STATES.append(({0: self_, 1: inp, 2: kind, 3: hash_, 4: src, 5: 0x55 + case}, chunks, {'ret': ret}))
