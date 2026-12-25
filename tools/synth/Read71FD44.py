# Entry states for Fn_710071FD44, hand-made: a deserializer that reads every field through the bit reader
# Fn_7100720F6C(reader, bits). Generated inputs give it huge counts (a 32-bit element count, a bit length that a
# loop skips 32 bits at a time), so every run hit the call limit. Here the reader is stubbed and its n-th call
# returns a small value: counts of 0..3, flags 0 / 1, small field values, the skip length a few words. The
# object holds eight vectors {u32 size, u32 capacity, data} (0x00, 0x10, 0x28, 0x38, 0x50, 0x60, 0x78, 0x88).
#   tools/synthsnap.py 0x710071FD44 tools/synth/Read71FD44.py
#   tools/equiv.py 0x710071FD44 --real --max-insns 200000 --max-calls 3000
import random
import struct

A = 0x7700000000
READ = 0x7100720F6C
STATES = []
for case in range(12):
    rnd = random.Random(100 + case)
    base = A + case * 0x1000000
    self_, reader = base, base + 0x100000
    rets = []
    # header: two 32-bit words (the second the bit length L), the 8-bit flag, the first count c1. Section 1 reads
    # its fields inline from the reader's cache, so the next stubbed read is c2 (33 bits per entry). The skip at
    # the end (32 bits per call, it ends only at exactly 0) gets L - 0x28 - 64 c1 - 33 c2 - 64 c3 - 64 c4 - 96
    # bits, L - 8 with the flag set: L is chosen so that this is a multiple of 32.
    flag = case % 3 == 2
    c1, c2 = [0, 1, 2, 3][case % 4], [0, 1, 2, 3][(case // 4) % 4]
    room = 32 * rnd.randrange(100, 140)
    L = 8 + room if flag else 0x28 + 96 + c2 + room
    head = [rnd.randrange(4), L, flag, c1, c2]
    for n, v in enumerate(head):
        rets.append((READ, n, 0, int(v)))
    for n in range(len(head), 1500):
        k = rnd.randrange(10)
        rets.append((READ, n, 0, 0 if k < 3 else 1 if k < 6 else rnd.randrange(2, 6)))
    # eight vectors {u32 size, u32 capacity, data}: 0..3 entries (small random words), room for 64, or in a
    # third of the states no room (the growth path)
    s = bytearray(0x100)
    chunks = [(reader, bytes(0x40))]
    for k, off in enumerate((0x00, 0x10, 0x28, 0x38, 0x50, 0x60, 0x78, 0x88)):
        buf = base + 0x200000 + k * 0x10000
        size = rnd.randrange(4)
        cap = size if case % 3 == 1 else 64
        struct.pack_into('<IIQ', s, off, size, cap, buf)
        chunks.append((buf, b''.join(struct.pack('<I', rnd.randrange(8)) for _ in range(0x800))))
    chunks.append((self_, bytes(s)))
    STATES.append(({0: self_, 1: reader}, chunks, {'ret': rets}))
