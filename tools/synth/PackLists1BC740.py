# Entry states for PackLists1BC740 (0x71001BC740), hand-made: 10 x 15 (count, data) lists of 16-byte items
# with a few non-empty ones (a group whose counts sum to a negative value is skipped, all empty returns
# early), the buffer's capacity below or above stride * total with the grow flag on or off, and a mapper
# whose Map / Unmap (stand-in addresses) hand out the target array and sometimes an owner that the request
# deletes at the end. A null mapper or mapped array would make both sides write to address 0: not covered.
#   tools/synthsnap.py 0x71001BC740 tools/synth/PackLists1BC740.py
#   tools/equiv.py 0x71001BC740 --real --no-step-in
import random
import struct

A = 0x7700000000
MAP = 0x7100005340     # stand-in address of the mapper's virtual +0x10
UNMAP = 0x7100005440   # stand-in address of the mapper's virtual +0x18
DEL = 0x7100005540     # stand-in address of the owner's deleting destructor (+0x08)
rnd = random.Random(11)
STATES = []
for case in range(12):
    base = A + case * 0x10000000
    self_, ctx, inp, out, mapper, mvt, owner, ovt, dst = [base + k * 0x100000 for k in range(9)]
    data0 = base + 0x1000000
    i = bytearray(10 * 15 * 16)
    chunks = []
    total = 0
    if case != 3:
        picks = rnd.sample(range(150), 4 + case % 5)
        for p, idx in enumerate(picks):
            n = rnd.choice([1, 2, 3, 4, 5, 7, 9])
            d = data0 + p * 0x10000
            struct.pack_into('<IIQ', i, idx * 16, n, 0xA5A5A5A5, d)
            chunks.append((d, bytes(rnd.getrandbits(8) for _ in range(n * 16))))
            total += n
        if case in (5, 9):   # a group summing to a negative value: skipped in the copy
            g = rnd.choice([x for x in range(10) if all(p // 15 != x for p in picks)])
            struct.pack_into('<I', i, (g * 15 + 2) * 16, 0xC0000000)
            struct.pack_into('<I', i, (g * 15 + 7) * 16, 0x30000000)
    o = bytearray(0x550)
    for k in range(0, 0x4E0, 4):   # old ranges and sums: overwritten
        struct.pack_into('<I', o, k, 0x11110000 + k)
    stride = [4, 16, 32][case % 3]
    struct.pack_into('<I', o, 0x548, stride)
    struct.pack_into('<I', o, 0x4E0, 0 if case % 4 == 1 else 1)
    struct.pack_into('<Q', o, 0x4F0, mapper)
    struct.pack_into('<II', o, 0x500, 0x40 * case + 8, (stride * total + (-8 if case % 2 else 8)) & 0xFFFFFFFF)
    chunks += [(inp, bytes(i)), (out, bytes(o)), (mapper, struct.pack('<Q', mvt)),
               (mvt, struct.pack('<4Q', 0, 0, MAP, UNMAP)), (owner, struct.pack('<Q', ovt)),
               (ovt, struct.pack('<2Q', 0, DEL)), (dst, bytes(0x40 * 16))]
    stack = [(MAP, 0, 2, 0x10, 8, dst)]
    if case % 3 == 2:
        stack.append((MAP, 0, 2, 0x18, 8, owner))
    STATES.append(({0: self_, 1: ctx, 2: inp, 3: out}, chunks, {'stack': stack}))
