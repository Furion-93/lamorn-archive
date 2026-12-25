# Entry states for GetInputDelta5FF98 (0x710005FF98), hand-made: every input id 0..0xB9 with axes whose
# value rises in one state and falls in the other (distinct values per axis), button bytes with every
# combination of the held / pressed / released bits, and a few states of a type above 2.
#   tools/synthsnap.py 0x710005FF98 tools/synth/InputStateDelta5FF98.py
#   tools/equiv.py 0x710005FF98 --real
import struct

A = 0x7700000000
STATES = []
n = 0
for id_ in range(0xBA):
    for rise in (0, 1, 2):
        base = A + n * 0x1000
        n += 1
        st = bytearray(0x460)
        struct.pack_into('<I', st, 8, 3 if (rise == 2 and id_ % 5 == 0) else id_ % 3)
        for k in range(56):
            prev = 10.0 + k * 3.0
            val = prev + (k + 1) * 2.5 if rise != 1 else prev - (k + 1) * 4.5
            struct.pack_into('<ff', st, 0x20 + 0x10 * k, prev, val)
        for k in range(0xB8):
            st[0x3A4 + k] = (k + id_ + rise * 3) & 7
        STATES.append(({0: base, 1: id_}, [(base, bytes(st))], {}))
