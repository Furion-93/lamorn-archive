# Entry states for FieldE78294 (0x7100E78294), hand-made: every kind 0..0x1C and kinds with bits above
# the low byte (0x117, 0xFFFFFF06), so each case and the default are taken.
#   tools/synthsnap.py 0x7100E78294 tools/synth/FieldE78294.py
#   tools/equiv.py 0x7100E78294 --real
import struct

A = 0x7700000000
STATES = []
for case, kind in enumerate(list(range(0x1D)) + [0x117, 0xFFFFFF06, 0x2018]):
    base = A + case * 0x100000
    out = base + 0x80000
    STATES.append(({0: base, 1: kind, 2: out}, [(out, struct.pack('<Q', 0x5A5A5A5A5A5A5A5A))], {}))
