# Entry states for fn_710048A8E0 (0x710048A8E0): only the heap regions are hand-made (every 1 MB of the
# generated memory belongs to one allocator whose Free is a big (this, pointer) function, so the leftover x2 at the
# inline heap free is no argument); everything else is generated.
#   tools/synthsnap.py 0x710048A8E0 tools/synth/Ctor48A8E0.py
#   tools/equiv.py 0x710048A8E0 --real --no-step-in --max-insns 30000
import struct

A = 0x7700000000
FREE = 0x710007A864   # _Z8Get7A864P8Obj7A864Ph (this, pointer)
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    # the freed buffers are generated (0x20_0000_0000 and up): regions from 0, entries for that range
    chunks = [(0x710182C348, struct.pack('<QQQ', 0, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown + 0x20000 * 8, struct.pack('<Q', alloc) * 0x200), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', FREE) * 8)]
    STATES.append(({0: base, 1: base + 0x100000, 2: base + 0x200000, 3: [0, 1, 2, 7][case % 4]}, chunks))
