# Entry states for InitEnvelope19DA90 (0x710019DA90), hand-made: the two optional handles (source and
# target engaged or not, one source the target itself), a curve (+0x20 min, +0x24 max, +0x2A out mode
# 0/1/2) whose stubbed EvaluateCurveRaw gives values below, inside and above the range, logf stubbed,
# the ramp flag (stack +8) off or on with hi - lo far from or near 0, and the float / stack parameters.
#   tools/synthsnap.py 0x710019DA90 tools/synth/Envelope19DA90.py
#   tools/equiv.py 0x710019DA90 --real --no-step-in
import random
import struct

A = 0x7700000000
EVAL = 0x7100018C20
ASSIGN = 0x7100289754
rnd = random.Random(41)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def opt(engaged, k):
    return struct.pack('<QB7xQB7x', 0x1000 + k, 0x40 + k, 0x2000 + k, 1 if engaged else 0)


STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, oa, ob, vec, q0, q1, curve = [base + k * 0x100000 for k in range(7)]
    s = bytearray(0x1B0)
    for k in range(0, 0x170, 4):
        struct.pack_into('<I', s, k, 0x5A5A0000 + k)
    s[0x170:0x190] = opt(case & 1, 1)
    s[0x190:0x1B0] = opt(case & 4, 3)
    mode = [0, 1, 2, 2][case % 4]
    lo, hi = [(0.0, 1.0), (-2.0, 3.0), (1.5, 1.5), (0.25, 0.75)][(case // 4) % 4]
    c = struct.pack('<32xffxxb5x', lo, hi, mode)
    chunks = [(self_, bytes(s)), (oa, opt(case & 2, 2)), (ob, opt(case & 8, 4)),
              (vec, struct.pack('<3f', 1.0, 2.0, 3.0 + case)), (q0, struct.pack('<4f', 4.0, 5.0, 6.0, 7.0)),
              (q1, struct.pack('<4f', -1.0, -2.0, -3.0, -4.0 - case)), (curve, c)]
    rets = [(EVAL, k, 32, fb(rnd.choice([-7.3, -0.5, 0.1, 0.5, 0.9, 1.6, 4.2, 12.7]))) for k in range(64)]
    rets.append(('logf', 0, 32, fb(-0.69 - case * 0.1)))
    ramp = case % 3 != 0
    rlo = 0.5 + case
    rhi = rlo + (0.000001 if case % 5 == 2 else 2.5 + case)
    args = [(0, 4, fb(0.25 + case * 0.01)), (8, 1, 1 if ramp else 0), (0x10, 4, fb(rlo)), (0x18, 4, fb(rhi)),
            (0x20, 4, fb(9.5 + case))]
    x1 = self_ + 0x170 if case == 13 else oa
    regs = {0: self_, 1: x1, 2: vec, 3: q0, 4: q1, 5: ob, 6: 0x30 + case, 7: curve}
    fl = {k: fb(v) for k, v in enumerate([0.5, 1.5, 2.5, 3.5, 4.5, 5.5, 6.5, 2.0 + case * 0.25])}
    STATES.append((regs, chunks, {'ret': rets, 'args': args}, fl))
