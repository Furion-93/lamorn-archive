# Entry states for InitF41D14 (0x7100F41D14), hand-made: values read from 0x0C on (count at 0x08) appended
# to the heap array (count 0x10, capacity 0x14, data 0x18; the reads overlap these fields, as in the original)
# after reserving x1 slots; counts above the reserve make the array grow, some states start with heap data.
#   tools/synthsnap.py 0x7100F41D14 tools/synth/InitF41D14.py
#   tools/equiv.py 0x7100F41D14 --real --max-insns 100000
import struct

A = 0x7700000000
STATES = []
for case in range(12):
    self_ = A + case * 0x100000
    heap = A + 0x10000000 + case * 0x100000
    n = [1, 3, 5, 8, 9, 12][case % 6]
    reserve = [2, 2, 4, 3, 16, 2][case % 6]
    s = bytearray(0x0C + 4 * 16)
    struct.pack_into('<i', s, 0x08, n)
    for k in range(16):
        struct.pack_into('<f', s, 0x0C + 4 * k, 0.25 * (k + 1) + case)
    count, cap, data = (0, 0, 0) if case < 6 else (1, 1 + case % 3, heap)
    struct.pack_into('<iiQ', s, 0x10, count, cap, data)
    chunks = [(self_, bytes(s))]
    if data:
        chunks.append((heap, struct.pack('<fff', 7.0, 8.0, 9.0)))
    STATES.append(({0: self_, 1: reserve}, chunks))
