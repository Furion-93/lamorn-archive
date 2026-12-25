# Entry states for DrawParts1DC60C (fn_71001DC60C), hand-made only where generated inputs run too long: the span
# (x4: u16 ids, count 0-4; generated counts end every run at the call limit) and its ids, below the mesh's
# record count. x0-x3 point at generated objects, the pass mask (w5) is random; every other byte is generated.
#   tools/synthsnap.py 0x71001DC60C tools/synth/DrawParts1DC60C.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71001DC60C --real --no-step-in --no-build --max-insns 30000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402

# the stubbed callees write nothing into the frame buffers they get (draw data, scope, state block)
CALLEES = [0x71000E76A0, 0x710001D650, 0x7100052684, 0x710006C328, 0x710005ACA0]

STATES = []
rnd = random.Random(0x1DC60C)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    span, ids = base, base + 0x100000
    n = (0, 1, 2, 3, 4)[k % 5]
    chunks = [(span, struct.pack('<QQ', ids, n)),
              (ids, b''.join(struct.pack('<H', rnd.randrange(64)) for _ in range(max(n, 1))))]
    regs = {0: base + 0x200000, 1: base + 0x300000, 2: base + 0x400000, 3: base + 0x500000, 4: span,
            5: rnd.randrange(1 << 8)}
    # what the stubs put into the frame: the draw data's source (Fn_71000E76A0), the scope's context, saved
    # state 04 and draw list (Fn_710001D650)
    src, flt, ctx = base + 0x600000, base + 0x610000, base + 0x620000
    chunks.append((src + 0x28, struct.pack('<Q', flt)))
    chunks.append((flt + 0x124, struct.pack('<IIB', rnd.choice((0, 1, 6, 0xFFFF)), rnd.choice((0, 1, 2, 0xFF)),
                                             rnd.randrange(4))))
    stack = [(0x71000E76A0, 0, 0, 0, 8, src),
             (0x710001D650, 0, 0, 0, 8, ctx), (0x710001D650, 0, 0, 0x12, 1, rnd.randrange(4)),
             (0x710001D650, 0, 0, 0x28, 4, rnd.choice((0xFFFFFFFE, 3))),
             (0x710001D650, 0, 0, 0x30, 8, rnd.getrandbits(64)), (0x710001D650, 0, 0, 0x38, 8, rnd.getrandbits(64)),
             (0x710001D650, 0, 0, 0x40, 4, rnd.getrandbits(32)), (0x710001D650, 0, 0, 0x44, 4, rnd.randrange(4))]
    STATES.append((regs, chunks, {'stack': stack + no_frame_writes(CALLEES, calls=12)}))
