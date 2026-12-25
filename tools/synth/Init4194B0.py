# Entry states for Init4194B0 (0x71004194B0), hand-made: _clipbind.py plus a second list of 12-byte entries
# (+0x228 count, +0x22C on the heap, +0x230 / +0x234 inline up to 4, +0x268 count, capacity, data, +0x278 view).
#   tools/synthsnap.py 0x71004194B0 tools/synth/Init4194B0.py
#   tools/equiv.py 0x71004194B0 --real --no-step-in
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _clipbind import CASES, state  # noqa: E402

ALLOC = 0x71000223E4
# (on the heap, inline count, heap count, heap capacity) per case
SECOND = [(0, 0, 0, 0), (0, 2, 0, 0), (0, 3, 0, 0), (0, 1, 0, 0), (1, 0, 1, 8), (0, 2, 0, 0), (0, 0, 0, 0),
          (1, 0, 2, 4), (1, 0, 1, 1), (0, 0, 2, 3), (0, 3, 1, 9), (1, 0, 6, 6), (1, 0, 3, 3)]
EXTRA = [(5, 1, 1, False, (4, 4, 4), (0, 1), (0, 0)), (6, 2, 1, True, (4, 4, 4), (0, 5), (0, 0)),
         (7, 2, 1, True, (4, 4, 4), (6, 5), (0, 1))]

STATES = []
for k, c in enumerate(CASES + EXTRA):
    def own(s, base, two=SECOND[k]):
        s[0x22C] = two[0]
        struct.pack_into('<i', s, 0x230, two[1])
        struct.pack_into('<iiQQ', s, 0x268, two[2], two[3], base + 0x2000000, 0)
    regs, chunks = state(k, *c, own=own)
    base = regs[0]
    chunks.append((base + 0x2000000, b''.join(struct.pack('<I', 0x3000 + 7 * i) for i in range(48))))
    chunks.append((base + 0x2100000, bytes([0x5A]) * 0x100))
    STATES.append((regs, chunks, {'ret': [(ALLOC, 0, 0, base + 0x2100000)]}))
