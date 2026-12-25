# Entry states for EraseRange31FD6C (0x710031FD6C), hand-made: an inline array of 0..6 items of 0x38 bytes
# (own bytes, keys, objects with counts 1..3: count 1 is destroyed through vtable + 8), first / last anywhere
# in it (empty range once, a range at the end, one at the start).
#   tools/synthsnap.py 0x710031FD6C tools/synth/EraseRange31FD6C.py
#   tools/equiv.py 0x710031FD6C --real --no-step-in
import random
import struct

A = 0x7700000000
FN = 0x710034F2A0      # a big one-argument function as the vcall target (too big for AUTO): the call stays a stub
STATES = []
rnd = random.Random(5)
for case in range(12):
    base = A + case * 0x1000000
    self_, objs, vt = base, base + 0x100000, base + 0x200000
    n = [3, 1, 2, 4, 5, 6, 3, 4, 6, 2, 5, 1][case]
    lo = [1, 0, 0, 1, 2, 0, 0, 3, 1, 1, 4, 1][case]
    hi = [1, 1, 1, 3, 5, 2, 3, 4, 5, 2, 5, 1][case]
    a = bytearray(8 + 0x38 * n)
    struct.pack_into('<i', a, 0, n)
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7)))]
    for i in range(n):
        o = objs + 0x100 * i
        chunks.append((o, struct.pack('<Qi', vt, 1 + (case + i) % 3) + bytes(4)))
        it = bytes(rnd.randrange(256) for _ in range(0x20)) + struct.pack('<QQQ', 0x5000 + case * 16 + i, o,
                                                                         0x9000 + i)
        a[8 + 0x38 * i:8 + 0x38 * (i + 1)] = it
    chunks.append((self_, bytes(a)))
    STATES.append(({0: self_, 1: self_ + 8 + 0x38 * lo, 2: self_ + 8 + 0x38 * hi}, chunks))
