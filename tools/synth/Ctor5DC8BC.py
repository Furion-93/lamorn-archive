# Entry states for InitObj5DC8BC (0x71005DC8BC), hand-made: descriptions whose data names 0..3 records per
# array; the stubbed AllocTagged returns fixed buffers and can fill the fresh arrays (count, data) so the
# record copy / destroy loops and the heap free run (heap regions: one allocator, Free a bare `ret`).
#   tools/synthsnap.py 0x71005DC8BC tools/synth/Ctor5DC8BC.py
#   tools/equiv.py 0x71005DC8BC --real --no-step-in
import struct

A = 0x7700000000
ALLOC = 0x71000223E4
RET = 0x710006D674
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, desc, data, bufs, old = [base + k * 0x100000 for k in range(5)]
    na, nb = [(0, 0), (1, 0), (0, 2), (3, 1), (2, 2), (1, 3)][case % 6]
    d = bytearray(0x60)
    struct.pack_into('<I', d, 0x18, 0xABC0 + case)
    struct.pack_into('<B', d, 0x3C, case % 5)
    struct.pack_into('<BxxxxxxxQ', d, 0x40, 1, 0x1111000 + case)
    struct.pack_into('<BxxxxxxxQ', d, 0x50, case & 1, data)
    dd = bytearray(0x78)
    struct.pack_into('<I', dd, 0x38, na)
    struct.pack_into('<I', dd, 0x58, nb)
    struct.pack_into('<B', dd, 0x70, 0x40 + case)
    s = bytes([0x5A + case]) * 0x60
    chunks = [(desc, bytes(d)), (data, bytes(dd)), (self_, s)]
    mem = []
    if case >= 6:          # AllocTagged "finds" old records in the array it reserves
        for n, off in ((0, 0x38), (1, 0x48)):
            mem += [(ALLOC, n, None, self_ + off, 4, 1 + (case + n) % 2), (ALLOC, n, None, self_ + off + 8, 8, old + 0x1000 * n)]
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
               (regown, struct.pack('<Q', alloc) * 256), (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<Q', RET) * 8)]
    calls = {'ret': [(ALLOC, n, 0, bufs + 0x10000 * n) for n in range(2)], 'mem': mem}
    STATES.append(({0: self_, 1: desc}, chunks, calls))
