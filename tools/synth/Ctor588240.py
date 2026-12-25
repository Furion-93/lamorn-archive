# Entry states for InitObj588240 (0x7100588240): counts 0..3; the stubbed operator new[] returns a buffer and
# in some states fills the fresh list with owned objects (some null; vtables of bare `ret`s), so the move, the
# destroy loop and the heap free run (heap regions: one allocator, Free a bare `ret`).
#   tools/synthsnap.py 0x7100588240 tools/synth/Ctor588240.py
#   tools/equiv.py 0x7100588240 --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x71000227C0
RET = 0x710006D674
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, key, buf, old, objs, vt = [base + k * 0x100000 for k in range(6)]
    chunks = [(self_, bytes([0x33]) * 0x38), (key, struct.pack('<Q', 0x123456789 + case)), (vt, struct.pack('<Q', RET) * 4)]
    mem = []
    if case >= 4:
        n = 1 + case % 3
        items = b''
        for i in range(n):
            o = 0 if (i + case) % 3 == 0 else objs + 0x100 * i
            if o:
                chunks.append((o, struct.pack('<Q', vt)))
            items += struct.pack('<Q', o)
        chunks.append((old, items))
        mem = [(NEW, 0, None, self_ + 0x20, 4, n), (NEW, 0, None, self_ + 0x28, 8, old)]
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
               (regown, struct.pack('<Q', alloc) * 256), (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<Q', RET) * 8)]
    STATES.append(({0: self_, 1: key, 2: [0, 1, 4, 2][case % 4] if case < 4 else 3}, chunks, {'ret': [(NEW, 0, 0, buf)], 'mem': mem}))
