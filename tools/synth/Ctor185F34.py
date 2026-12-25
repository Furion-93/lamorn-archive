# Entry states for Fn_7100185F34: holds a reference on x2's object during Fn_7100186000 (stubbed; it may fill the
# optional at x2 +0x30: flag +0x50, references +0x40) and releases both; the last release destroys (vtable +8).
#   tools/synthsnap.py 0x7100185F34 tools/synth/Ctor185F34.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0 tools/equiv.py 0x7100185F34 --real --no-step-in
import struct

A = 0x7700000000
CALL, DESTROY = 0x7100186000, 0x7100005000
STATES = []
for first in (-1, 0, 1, 5):
    for filled in (0, 1, 3):
        for second in (0, 1, 2):
            obj, r1, r2, vt = (A + 0x10000 * k for k in range(1, 5))
            chunks = [(A, struct.pack('<QQ', obj, r1)), (vt + 8, struct.pack('<Q', DESTROY)),
                      (r1, struct.pack('<Qi', vt, first)), (r2, struct.pack('<Qi', vt, second))]
            STATES.append(({0: A + 0x90000, 1: A + 0xA0000, 2: A}, chunks,
                           {'mem': [(CALL, 0, 2, 0x50, 1, filled), (CALL, 0, 2, 0x40, 8, r2)]}))
