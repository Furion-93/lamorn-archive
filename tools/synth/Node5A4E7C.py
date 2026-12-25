# Entry states for InitNode5A4E7C (0x71005A4E7C): descriptions whose info names 0..3 entries; the stubbed
# operator new[] returns a buffer and in some states fills the fresh list (count, old entries) so the copy
# and the heap free run (heap regions: one allocator, Free a bare `ret`).
#   tools/synthsnap.py 0x71005A4E7C tools/synth/Node5A4E7C.py
#   tools/equiv.py 0x71005A4E7C --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x71000227C0
RET = 0x710006D674
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, desc, info, buf, old = [base + k * 0x100000 for k in range(5)]
    d = bytearray(0x60)
    struct.pack_into('<I', d, 0x18, 0xABC0 + case)
    struct.pack_into('<B', d, 0x3C, case % 5)
    struct.pack_into('<BxxxxxxxQ', d, 0x40, 1, 0x1111000 + case)
    struct.pack_into('<BxxxxxxxQ', d, 0x50, case & 1, info)
    chunks = [(desc, bytes(d)), (info, struct.pack('<24xI', [0, 1, 2, 3][case % 4])), (self_, bytes([0x5A + case]) * 0xB8),
              (old, bytes(range(0xD8)))]
    mem = []
    if case >= 6:
        mem = [(NEW, 0, None, self_ + 0x80, 4, 1 + case % 2), (NEW, 0, None, self_ + 0x88, 8, old)]
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
               (regown, struct.pack('<Q', alloc) * 256), (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<Q', RET) * 8)]
    STATES.append(({0: self_, 1: desc}, chunks, {'ret': [(NEW, 0, 0, buf)], 'mem': mem}))
