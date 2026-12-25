# Entry states for MakeKey194858 (0x7100194858), hand-made: every kind nibble of byte 4 (8..14, and 0, 7,
# 15 for no kind), counts 0..15, distinct bytes 3, 5, 6, 7, distinct ids and weights.
#   tools/synthsnap.py 0x7100194858 tools/synth/MakeKey194858.py
#   tools/equiv.py 0x7100194858 --real --native 0x7100E655FC
import struct

A = 0x7700000000
NIBBLES = [8, 9, 10, 11, 12, 13, 14, 0, 7, 15, 8, 14]
STATES = []
for case, hi in enumerate(NIBBLES):
    desc = A + case * 0x10000
    d = bytes([0x11 + case, 0x22, 0x33, 0x9C - 7 * case, hi << 4 | (case * 5 + 3) & 0xF,
               0xE1 - 9 * case, 0x5A + 13 * case, 0xC7 - case])
    fb = {0: 0x3F800000 + 0x123457 * (case + 1)}
    STATES.append(({0: 0x10203 * (case + 7) | (0x80000000 if case % 2 else 0), 1: desc},
                   [(desc, d + bytes(8))], {}, fb))
