# Entry states for StepClockCE8A0 (0x71000CE8A0), hand-made: a clock (x0) that is active or not, looping or not,
# running forward (direction 1) or backward, with or without a target, its time near the start, the end or the
# target; dt (s0) small or large.
#   tools/synthsnap.py 0x71000CE8A0 tools/synth/StepClockCE8A0.py
#   tools/equiv.py 0x71000CE8A0 --real --no-build
import random
import struct

from synthsnap import fbits

STATES = []
rnd = random.Random(0xCE8A0)
for k in range(160):
    c = 0x7700000000 + k * 0x100000
    start, end = rnd.choice(((0.0, 2.0), (0.5, 3.0), (0.0, 1.0)))
    t = rnd.choice((start, end, end - 0.01, 0.01, (start + end) / 2, end + 0.5, -0.1))
    target = rnd.choice((t + 0.01, t - 0.01, t, end, 0.0, t + 0.0000001))
    dt = rnd.choice((0.016, 0.0001, 0.5, 2.5, 0.0))
    flags = (rnd.choice((1, 1, 0, 2)) & 0x3F) | (0x40 if k % 7 else 0) | (0x80 if k % 2 else 0)
    data = struct.pack('<ffffB3xB', t, start, end, target, rnd.choice((0, 1)), flags)
    STATES.append(({0: c}, [(c, data)], {}, {0: fbits(dt)}))
