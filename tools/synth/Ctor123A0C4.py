# Entry states for Init123A0C4 (0x710123A0C4), hand-made: a description with both optionals set or not and
# the flag set or not; new[] returns a fixed 16 KB block, so the 4096 ids (-1) are compared (the fill loop
# needs a large budget):
#   tools/synthsnap.py 0x710123A0C4 tools/synth/Ctor123A0C4.py
#   tools/equiv.py 0x710123A0C4 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
NEWA = 0x71000227C0
STATES = []
for case in range(4):
    base = A + case * 0x1000000
    self, desc, blk = base, base + 0x100000, base + 0x200000
    d = bytearray(0x60)
    struct.pack_into('<I', d, 0x18, 0x5A5A0000 + case)
    d[0x3C] = case & 1
    struct.pack_into('<BxxxxxxxQ', d, 0x40, (case >> 1) & 1, 0x1234560000 + case)
    struct.pack_into('<BxxxxxxxQ', d, 0x50, 1 - ((case >> 1) & 1), 0x6543210000 + case)
    chunks = [(self, bytes(b'\x77' * 0x2E8)), (desc, bytes(d)), (blk, bytes(b'\x11' * 0x4000))]
    STATES.append(({0: self, 1: desc}, chunks, {'ret': [(NEWA, 0, 0, blk)]}))
