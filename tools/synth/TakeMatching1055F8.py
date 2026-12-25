# Entry states for TakeMatching1055F8 (0x71001055F8), hand-made: a list of 0..6 shared pointers to pending
# entries (some done, some with another key / a / b, offsets that are or are not divisible by align), owners
# with counts 1..3 (count 1 is destroyed through vtable + 8), the match anywhere (first, middle, last, none).
#   tools/synthsnap.py 0x71001055F8 tools/synth/TakeMatching1055F8.py
#   tools/equiv.py 0x71001055F8 --real --no-step-in
import random
import struct

A = 0x7700000000
FN = 0x710034F2A0      # a big one-argument function as the vcall target: the call stays a stub
STATES = []
rnd = random.Random(7)
for case in range(12):
    base = A + case * 0x1000000
    out, lst, items, objs, owners, vt = (base + k * 0x100000 for k in range(6))
    n = [3, 1, 2, 4, 5, 6, 0, 4, 6, 2, 5, 3][case]
    match = [1, 0, 1, 3, -1, 5, -1, 0, 2, -1, 4, 2][case]   # index of the entry that matches, -1: none
    key, a, b = 0x1234500 + case, 7 + case, 0x40 + case
    align = [1, 8, 0x10, 0x40][case % 4]
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7))), (out, bytes(16))]
    arr = bytearray()
    for i in range(n):
        o, w = objs + 0x200 * i, owners + 0x40 * i
        p = bytearray(0x148)
        if i == match:
            k, aa, bb, off, done = key, a, b, align * (3 + i), 0
        else:
            # one way of not matching: done, another key / a / b, or a misaligned offset
            why = (case + i) % 5
            k = key + (1 if why == 0 else 0)
            aa = a + (1 if why == 1 else 0)
            bb = b + (1 if why == 2 else 0)
            off = align * (2 + i) + (1 if why == 3 and align > 1 else 0)
            done = 1 if why == 4 else 0
            if why == 3 and align == 1:
                done = 1
        struct.pack_into('<QII', p, 0x108, off, aa, bb)
        struct.pack_into('<Q', p, 0x120, k)
        p[0x140] = done
        chunks.append((o, bytes(p)))
        chunks.append((w, struct.pack('<Qi', vt, 1 + (case + i) % 3) + bytes(4)))
        arr += struct.pack('<QQ', o, w)
    l = bytearray(0x248)
    struct.pack_into('<iiQ', l, 0x238, n, 0, items)
    chunks.append((lst, bytes(l)))
    if n:
        chunks.append((items, bytes(arr)))
    STATES.append(({0: out, 1: lst, 2: a, 3: b, 4: key, 5: align}, chunks))
