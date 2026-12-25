# Entry states for InitEC7FB0 (0x7100EC7FB0), hand-made for the cold branch generated inputs miss: |f0|
# below 1e-5 (g_71013BEEAC) with the flag at a3 + 0x30 set, Get41BAD0 (stubbed) true or false; the
# direction a6 - a2 is normalized natively (SafeNormalized) and scaled into a5. Also the other branch:
#   tools/synthsnap.py 0x7100EC7FB0 tools/synth/CtorEC7FB0.py
#   tools/equiv.py 0x7100EC7FB0 --real --no-step-in --native 0x710034ACF4
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
GET = 0x710041BAD0
STATES = []
for case in range(10):
    base = A + case * 0x1000000
    self, a2, a3, a4, a5, a6 = [base + k * 0x100000 for k in range(6)]
    f0 = [0.0, 3e-6, -7e-6, 0.5, -2.0][case % 5]
    flag = 0 if case == 8 else 1 + case
    ok = case % 2 == 0
    chunks = [(a2, struct.pack('<3f', 1.5 + case, -2.25, 3.0)),
              (a6, struct.pack('<3f', -4.0, 7.5 + case, 0.25 * case)),
              (a3, bytes(0x30) + bytes([flag]) + bytes(15)),
              (a4, bytes(0x14) + struct.pack('<f', 2.5 + 0.75 * case) + bytes(12)),
              (a5, struct.pack('<3f', 9.0, 9.0, 9.0))]
    rets = [(GET, 0, 0, 0x201 if ok else 0x200)]
    STATES.append(({0: self, 1: 0x55550000 + case, 2: a2, 3: a3, 4: a4, 5: a5, 6: a6}, chunks,
                   {'ret': rets}, {0: fbits(f0)}))
