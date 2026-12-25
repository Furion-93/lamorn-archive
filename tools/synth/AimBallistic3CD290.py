# Entry states for AimBallistic3CD290 (0x71003CD290), hand-made: Get3CD6C0 (stubbed) gives chosen roots
# (negative, zero, several positive ones), cosf / sinf (stubbed) the real values of the angle, so that both
# loops (steep and nearly flat angle) and both direction cases (nearly vertical or not) run.
#   tools/synthsnap.py 0x71003CD290 tools/synth/AimBallistic3CD290.py
#   tools/equiv.py 0x71003CD290 --real --no-step-in
import math
import struct

from synthsnap import fbits
A = 0x7700000000
ROOTS = 0x71003CD6C0
STATES = []
CASES = [
    (0.6, 30.0, 9.8, [1.5]), (0.6, 30.0, 9.8, [-1.0, 2.0, 0.5]), (0.0, 20.0, 9.8, [1.0, 3.0]),
    (1.5707964, 10.0, 9.8, [2.0, 0.7]), (-0.8, 5.0, 9.8, [0.2, 4.0]), (0.3, 1.0, 0.0, [0.0, 1.0, 2.0, 3.0]),
    (2.5, 15.0, 9.8, [1.0, 2.0]), (0.001, 25.0, 9.8, [0.5, 0.25, 4.0]),
    (3.1415, 12.0, 9.8, [0.8, 1.6, -2.0]), (-1.5707, 8.0, 9.8, [0.3, 0.9]), (1e-7, 3.0, 9.8, [2.5]),
    (0.0, 50.0, 9.8, [-1.0, 0.0]),
]
for i, (ang, pref, g, roots) in enumerate(CASES):
    base = A + i * 0x100000
    fr, to, vel, acc, ov, op = [base + 0x100 * k for k in range(6)]
    chunks = [(fr, struct.pack('<3f', 1.0, 2.0, 3.0)), (to, struct.pack('<3f', 11.0 + i, -2.0, 7.0)),
              (vel, struct.pack('<3f', 0.5, 0.25, -1.0)), (acc, struct.pack('<3f', 0.1, -0.2, 0.3)),
              (ov, bytes(12)), (op, bytes(12))]
    stack = [(ROOTS, 0, 1, 4 * k, 4, fbits(r)) for k, r in enumerate(roots)]
    STATES.append(({0: fr, 1: to, 2: vel, 3: acc, 4: ov, 5: op}, chunks,
                   {'ret': [(ROOTS, 0, 0, len(roots)), ('cosf', 0, 32, fbits(math.cos(ang))),
                            ('sinf', 0, 32, fbits(math.sin(ang)))], 'stack': stack},
                   {0: fbits(ang), 1: fbits(pref), 2: fbits(g)}))
