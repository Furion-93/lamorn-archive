# Entry states for CollectE4E86C (0x7100E4E86C), hand-made: the kind equal, different, equal only in its
# low 16 bits, and negative; the array with room and full (GrowPtrArrayA59D74 is stubbed).
#   tools/synthsnap.py 0x7100E4E86C tools/synth/CollectE4E86C.py
#   tools/equiv.py 0x7100E4E86C --real
import struct

A = 0x7700000000
STATES = []
for case, (info_kind, kind, count, cap) in enumerate([(7, 7, 2, 8), (7, 9, 2, 8), (7, 0x10007, 1, 4),
                                                      (-3, -3, 5, 5), (0x1234, 0x1234, 0, 1)]):
    base = A + case * 0x10000000
    self, info, items = base, base + 0x1000000, base + 0x3000000
    arr = 0x7A00000000 + case * 0x10000000 + 0x4560
    chunks = [(self, bytes(0x20) + struct.pack('<Q', info)),
              (info, bytes(0x14) + struct.pack('<h', info_kind) + bytes(6)),
              (arr, struct.pack('<hHhBBQ', count, 0x7777, cap, 0x11, 0x81, items)),
              (items, struct.pack('<8Q', *[0x5000000 * (k + 1) for k in range(8)]))]
    STATES.append(({0: self, 1: kind & 0xFFFFFFFF, 2: arr}, chunks, {}))
