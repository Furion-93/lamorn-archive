# Entry states for SortedMapFind87321C (0x710087321C), hand-made: maps of 0..9 sorted keys, every key looked up
# and values between, below and above them. Generated inputs only find the first entry, so they do not see
# the size of a value (it was 4 instead of 16 bytes and EQUAL).
#   tools/synthsnap.py 0x710087321C tools/synth/SortedMapFind87321C.py
#   tools/equiv.py 0x710087321C --real
import struct

A = 0x7700000000
STATES = []
for count in (0, 1, 2, 3, 6, 9):
    keys = [0x10 + 0x20 * i for i in range(count)]
    for key in sorted({0, 0xFFFFFFFF} | {k + d for k in keys for d in (0, 1)}):
        base = A + len(STATES) * 0x10000
        STATES.append(({0: base, 1: key},
                       [(base, struct.pack('<iIQQQ', count, 0, base + 0x1000, count, base + 0x2000)),
                        (base + 0x1000, struct.pack('<%dI' % (count + 4), *keys, *[0xFFFFFFF0] * 4)),
                        (base + 0x2000, bytes(range(256)))], {}))
