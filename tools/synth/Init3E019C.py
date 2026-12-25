# Entry states for Init3E019C (0x71003E019C), hand-made: the stubbed first fill (Init3DFBBC) writes a count
# of 0..5 and a data pointer to entries of items with kinds 0..2 (kind 1 registers itself through vtable
# + 0x48 with the list at +0x30), counts 0..9 and flag bytes up to 0xFF.
#   tools/synthsnap.py 0x71003E019C tools/synth/Init3E019C.py
#   tools/equiv.py 0x71003E019C --real --no-step-in
import random
import struct

A = 0x7700000000
FILL = 0x71003DFBBC
FN = 0x71000691E0      # a big two-argument function as the vcall target (too big for AUTO): the call stays a stub
STATES = []
rnd = random.Random(9)
for case in range(12):
    base = A + case * 0x1000000
    self_, src, data, items, vt = [base + k * 0x100000 for k in range(5)]
    n = [0, 1, 2, 3, 4, 5][case % 6]
    chunks = [(vt, struct.pack('<10Q', *([FN] * 10))), (self_, bytes(0x40)), (src, bytes(0x40))]
    d = bytearray(0x10 * max(n, 1))
    for i in range(n):
        it = items + 0x100 * i
        b = bytearray(0x30)
        struct.pack_into('<QIIIB', b, 0, vt, 0, 0, 0, 0)
        struct.pack_into('<II', b, 0x20, rnd.randrange(3), rnd.randrange(10) + (case == 7) * 1000003)
        b[0x2C] = rnd.randrange(256)
        chunks.append((it, bytes(b)))
        struct.pack_into('<QQ', d, 0x10 * i, it, 0x77 + i)
    chunks.append((data, bytes(d)))
    calls = {'mem': [(FILL, 0, 0, 0, 4, n), (FILL, 0, 0, 4, 4, n + 2), (FILL, 0, 0, 8, 8, data if n or case % 2 else 0)]}
    STATES.append(({0: self_, 1: src}, chunks, calls))
