# Entry states for EvalAbsoluteF008A4 (0x7100F008A4): the stubbed curve evaluation returns an optional f32
# (value low, has bit 32), the lookup (x1 = self+0x292C) writes found and value, ToAbsolute (x8) its optional:
#   tools/synthsnap.py 0x7100F008A4 tools/synth/EvalAbsoluteF008A4.py
#   tools/equiv.py 0x7100F008A4 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
EVAL, LOOKUP, ABS = 0x7100BD19C8, 0x710048D5A4, 0x7100664C8C
STATES = []
rnd = random.Random(2)
for case in range(16):
    self_, curve = BASE, BASE + 0x1000000
    has = case % 4 != 0
    found = case % 3 != 0
    rets = [(EVAL, 0, 0, (1 << 32 if has else 0) | fbits(rnd.uniform(-5, 5)))]
    mem = [(LOOKUP, 0, 1, 0, 4, 1 if found else 0), (LOOKUP, 0, 1, 4, 4, fbits(rnd.uniform(0, 9)))]
    stack = [(ABS, 0, 8, 0, 4, fbits(rnd.uniform(0, 99))), (ABS, 0, 8, 8, 1, 1 if case % 5 else 0)]
    chunks = [(curve + 0x30, bytes([case & 3]))]
    STATES.append(({0: self_, 1: BASE + 0x2000000, 2: curve}, chunks,
                   {'ret': rets, 'mem': mem, 'stack': stack}, {0: fbits(0.5)}))
