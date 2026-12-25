# Entry states for InitArray44F588 (0x710044F588), hand-made: capacity 0 or not; operator new[] returns a buffer
# and, in some states, puts a count and an old buffer into the array it just cleared (the original reloads
# them after the call), so the move and destroy loops and the free run; the old buffer's owner comes from
# gHeapRegions, the default allocator, or none.
#   tools/synthsnap.py 0x710044F588 tools/synth/ArrayInit44F588.py
#   tools/equiv.py 0x710044F588 --real --no-step-in
import struct

A = 0x7700000000
NEW, MOVE, DTOR = 0x71000227C0, 0x710044FBF0, 0x71002FD6F4
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x10000000
    self_, buf, old, alloc, avt, owners = [base + k * 0x1000000 for k in range(6)]
    cap = [0, 1, 3, 2, 5, 1, 4, 7, 2, 3, 1, 6][case]
    count = [0, 0, 2, 1, 0, 3, 1, 2, 0, 1, 4, 2][case]
    oldp = old if case in (2, 3, 4, 5, 7, 9, 10, 11) else 0
    ow = bytearray(8 * 0x200)
    for k in range(0x200):
        if (k + case) % 3:
            struct.pack_into('<Q', ow, 8 * k, alloc)
    chunks = [(self_, struct.pack('<iiQ', 0x55 + case, 0x66 + case, base + 0xA000000)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)),
              (DEFAULT, struct.pack('<Q', 0 if case in (5, 11) else alloc))]
    mem = []
    if cap:
        mem = [(NEW, 0, None, self_, 4, count), (NEW, 0, None, self_ + 8, 8, oldp)]
    ret = [(NEW, 0, 0, buf)] + [(MOVE, n, 0, 0) for n in range(4)] + [(DTOR, n, 0, 0) for n in range(4)]
    STATES.append(({0: self_, 1: cap | (0xABC00000 if case == 6 else 0)}, chunks, {'mem': mem, 'ret': ret}))
