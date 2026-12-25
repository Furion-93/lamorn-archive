# Entry states for Fn_7100DACDA0 (0x7100DACDA0), hand-made: a cell (x, y, z) at x0 and every direction byte
# 0..5 plus out-of-range ones (6, 0x7F, -1 = 0xFF, 0x80) with even and odd y.
#   tools/synthsnap.py 0x7100DACDA0 tools/synth/HexStepDACDA0.py
#   tools/equiv.py 0x7100DACDA0 --real --no-step-in
import struct

A = 0x7700000000
STATES = []
for k, d in enumerate([0, 1, 2, 3, 4, 5, 6, 0x7F, 0xFF, 0x80] * 2):
    cell = A + k * 0x100000
    y = 10 + k            # even in the first ten, odd in the second
    STATES.append(({0: cell, 1: 0x12345600 | d}, [(cell, struct.pack('<iii', -3 + k, y if k < 10 else 2 * k + 1, 7 - k))]))
