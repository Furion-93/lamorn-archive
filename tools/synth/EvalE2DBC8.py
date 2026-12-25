# Entry states for ReadUvMoveU (0x7100E2DBC8), hand-made: node indices with bits above 0xFFF (masked away) and codes
# of the evaluators 0, 1, 3 and 5 of the table at 0x7101826A00 with different arguments. Random states
# pick codes past the table's end.
#   tools/synthsnap.py 0x7100E2DBC8 tools/synth/EvalE2DBC8.py
#   tools/equiv.py 0x7100E2DBC8 --real
import struct

A = 0x7700000000
STATES = []
for case, (kind, arg) in enumerate([(0, 0x12345), (1, 0x7FFFFFF), (3, 0x4321), (5, 0x2468ACE), (0, 0)]):
    expr, codes, out = A + case * 0x100000, A + case * 0x100000 + 0x1000, A + case * 0x100000 + 0x20000
    node = 0x5800 + 0x123 * case + 0x10000000 * case
    c = bytearray(0x4000)
    struct.pack_into('<I', c, 4 * (node & 0xFFF), kind | (arg << 5))
    chunks = [(expr, struct.pack('<QQ', 0x1111, codes)), (codes, bytes(c)),
              (out, struct.pack('<16I', *[0x40000000 + 0x1357 * k for k in range(16)]))]
    STATES.append(({0: node, 1: expr, 2: out}, chunks, {}))
