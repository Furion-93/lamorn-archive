# Entry states for Ctor9DC420 (0x71009DC420), hand-made: a pattern-filled object and a settings object
# whose floats all differ (generated inputs give several fields the same value, which hides swapped
# arguments).
#   tools/synthsnap.py 0x71009DC420 tools/synth/Ctor9DC420.py
#   tools/equiv.py 0x71009DC420 --real --native 0x71006507AC   (Set: its 9th/10th floats go on the stack,
#   which a stubbed call does not compare)
import struct

A = 0x7700000000
STATES = []
for case in range(3):
    base = A + case * 0x100000
    self_, settings = base, base + 0x10000
    obj = bytes((0xA5 + 3 * i + case) & 0xFF for i in range(0x490))
    s = b''.join(struct.pack('<f', 1.0 + 0.37 * k + 11.0 * case) for k in range(0x240 // 4))
    STATES.append(({0: self_, 1: settings}, [(self_, obj), (settings, s)], {}))
