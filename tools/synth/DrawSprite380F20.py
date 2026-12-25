# Entry states for fn_7100380F20 (DrawSprite380F20): self, context and texture list with generated contents
# (the flags at +0x48/+0x50/+0x64/+0x78 and the list count vary); the stubbed callees that get frame buffers
# (asset ref copy/lock, the drawable factories, the screen rect) write nothing there, so differences in the
# view matrix stay strong. The matrix helpers and the view setters run as original code.
#   tools/synthsnap.py 0x7100380F20 tools/synth/DrawSprite380F20.py
#   tools/equiv.py fn_7100380F20 --real --no-step-in --native 0x7100916BB0,0x71005712F8,0x710020DF60,0x7100D4D3F0,0x71000239C4,0x710004A820
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402

BASE = 0x7700000000
CALLEES = [0x7100047F30, 0x7100058990, 0x71008DCA60, 0x7100D9C650, 0x7100D544E0, 0x71003813B0, 0x7100019F00,
           0x71001F7E94, 0x7100060DB8]


def state(case, rnd):
    self_, ctx, lst = BASE, BASE + 0x1000000, BASE + 0x2000000
    data = BASE + 0x3000000
    chunks = []
    n = rnd.choice([1, 2, 3, 5, 8])
    chunks.append((lst, struct.pack('<iIQ', n, 0, data)))
    for off in (0x48, 0x50, 0x64, 0x78):
        chunks.append((self_ + off, bytes([rnd.randrange(2)])))
    chunks.append((ctx + 0xC, bytes([rnd.randrange(2)])))
    return {0: self_, 1: ctx, 2: lst}, chunks, {'stack': no_frame_writes(CALLEES)}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(32)]
