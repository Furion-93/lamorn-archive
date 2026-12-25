# Entry states for InitE1474C (0x7100E1474C), hand-made: four sources (+0x18 vtable +0x50, +0x20 / +0x28 /
# +0x30 vtable +0x28; four-integer-argument stand-ins that stay stubs) write their results into the stack
# out parameters (x3): a quaternion-like 4 floats, then three floats (spread, spread, scale); the random
# seed at *(a1 + 0x10) varies, so the angle wrapping (spreads in degrees above 360) takes both paths:
#   tools/synthsnap.py 0x7100E1474C tools/synth/CtorE1474C.py
#   tools/equiv.py 0x7100E1474C --real --no-step-in
import math
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
F50 = 0x71001F4530     # Init1F4530(Obj*, uchar*, uchar*, uchar*)
F28 = 0x71000DED10     # InitDED10(Obj*, ulong, uchar*, uchar*)
STATES = []
for case in range(36):
    base = A + case * 0x1000000
    self, o1, o2, o3, o4, vt1, vt2, a1, rnd, a3 = [base + k * 0x100000 for k in range(10)]
    chunks = [(self, bytes(0x18) + struct.pack('<4Q', o1, o2, o3, o4)),
              (vt1, struct.pack('<11Q', *([F50] * 11))), (vt2, struct.pack('<6Q', *([F28] * 6)))]
    for o, vt in ((o1, vt1), (o2, vt2), (o3, vt2), (o4, vt2)):
        chunks.append((o, struct.pack('<Q', vt)))
    chunks += [(a1, bytes(0x10) + struct.pack('<Q', rnd)),
               (rnd, struct.pack('<I', (0x9E3779B9 * (case + 1)) & 0xFFFFFFFF)), (a3, bytes(0x10))]
    ang = 0.3 + 0.7 * case
    q = [math.cos(ang), 0.2 * math.sin(ang), -0.5 + 0.06 * case, 0.8 - 0.1 * case]
    spread1 = [0.0, 10.0, 350.0, 700.0, 1250.0, 30.0, 2500.0, 100.0][case % 8] * (1 + case // 16 * 0.37)
    spread2 = [2.0, 900.0, 9.0, 1500.0, 40.0, 628.0, 3000.0, 1.5][case % 8] * (1 + case // 16 * 0.37)
    scale = 0.5 + 0.375 * case
    if case >= 32:      # aim the first angle at 100..170 degrees, so adding 90 degrees wraps too
        seed = (0x9E3779B9 * (case + 1)) & 0xFFFFFFFF
        t6 = (((0x3039 + seed * 0x41C64E6D) & 0xFFFFFFFF) & 0xFFFFFFF) * 3.725290298461914e-09
        spread1 = (100.0 + 20.0 * (case - 32)) / (0.5 - t6)
    st = [(F50, 0, 3, 4 * i, 4, fbits(v)) for i, v in enumerate(q)]
    st += [(F28, 0, 3, 0, 4, fbits(spread1)), (F28, 1, 3, 0, 4, fbits(spread2)), (F28, 2, 3, 0, 4, fbits(scale))]
    STATES.append(({0: self, 1: a1, 2: 0x123 + case, 3: a3}, chunks, {'stack': st}))
