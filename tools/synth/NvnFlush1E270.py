# Entry states for Fn_710001E270: the states of NvnFlushE1630.py (the same NVN stand-ins and program count), with
# x1 and x2 pointing at generated memory. x1 holds a count at +0 (sizes a loop of 16-byte entries from +8 into
# self +0x658): kept small, a generated count runs past the object.
#   tools/synthsnap.py 0x710001E270 tools/synth/NvnFlush1E270.py
#   tools/equiv.py 0x710001E270 --real --no-step-in --no-build
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
import NvnFlushE1630 as base

P1 = 0x7900000000
P2 = 0x7A00000000

STATES = []
rnd = random.Random(0x1E270)
for k, (regs, chunks, calls) in enumerate(base.STATES):
    regs = dict(regs)
    regs[1] = P1 + k * 0x1000
    regs[2] = P2 + k * 0x1000
    chunks = list(chunks) + [(regs[1], struct.pack('<i', rnd.choice((0, 1, 2, 3, 4))))]
    STATES.append((regs, chunks, calls))
