# Entry states for LoadStepC342C0 (0x7100C342C0), hand-made: a loader in state 0 (source with both flags,
# 0..3 records, index array of 0 or 2 entries; or a flag unset), 1 (flag +0xA6 set or not) or 5. The
# stubbed Init2DE144 writes into the scratch list's counts and the index count, so that a missing clear is seen;
# GetSystemTick returns 0, so the budget (1.0) never runs out.
#   tools/synthsnap.py 0x7100C342C0 tools/synth/LoadStepC342C0.py
#   tools/equiv.py 0x7100C342C0 --real --no-step-in
import struct

A = 0x7700000000
INIT = 0x71002DE144
DD480 = 0x71002DD480
ALLOC = 0x71000223E4

STATES = []
cases = [(0, 3, 1, 1, 0, 0), (0, 2, 1, 1, 2, 0), (0, 1, 0, 1, 0, 0), (0, 0, 1, 1, 0, 0), (0, 3, 1, 1, 0, 1),
         (1, 2, 1, 1, 0, 0), (1, 2, 1, 1, 0, 1), (5, 1, 1, 1, 0, 0)]
for i, (state, count, f9d, fab, n40, fa6) in enumerate(cases):
    W = A + i * 0x1000000
    obj, src, dsrc, blob, idx = (W + k * 0x1000 for k in range(5))
    o = bytearray(0x118)
    struct.pack_into('<I', o, 0x18, 0x1234 + i)
    struct.pack_into('<Q', o, 0x20, dsrc)
    struct.pack_into('<Q', o, 0x30, src)
    struct.pack_into('<i', o, 0x40, n40)
    struct.pack_into('<Ii', o, 0x10C, state, 0)
    s = bytearray(0xB0)
    struct.pack_into('<i', s, 0x80, count)
    s[0x9D] = f9d
    s[0xAB] = fab
    s[0xA6] = fa6
    d = bytearray(0x40)
    struct.pack_into('<I', d, 0x18, 0x99)
    struct.pack_into('<Q', d, 0x38, blob)
    chunks = [(obj, bytes(o)), (src, bytes(s)), (dsrc, bytes(d)), (blob, bytes(range(0x30))),
              (idx, bytes(0x40))]
    mem = []
    for n in range(4):
        mem += [(INIT, n, 3, 0, 4, 7 + n), (INIT, n, 3, 8, 4, 9 + n), (INIT, n, 3, 0x310, 4, 3 + n),
                (INIT, n, 5, 0, 4, 2 + n)]
    calls = {'ret': [(ALLOC, 0, 0, idx)], 'mem': mem}
    STATES.append(({0: obj, 1: W + 0x50000}, chunks, calls, {0: 0x3F800000}))
