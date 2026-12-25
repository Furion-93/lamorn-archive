# Entry states for Fn_71001299D8, hand-made only where generated inputs overflow the frame: the counts that
# size copies into fixed stack buffers (x3 +0x9EC entries of 48 bytes, room for 2; +0xA54 entries of 16 bytes,
# room for 4; x5 +0x1C / +0x1E and the per-pass records x2 +0xC0 + 0x200 * i +0x1C / +0x1E share 20 slots), the
# two stack arguments (+0 a flag byte, +8 a mask of the ten passes) and the pass records of x6 (+4 + 0x7C * i,
# count at +0x78). x4 +0x408 is an object whose type check (vtable +0x10) is answered in call order. Every other
# byte is generated as for any input.
#   tools/synthsnap.py 0x71001299D8 tools/synth/Draw1299D8.py
#   tools/equiv.py 0x71001299D8 --real --no-step-in --no-build
import random
import struct

TYPEID = 0x7100004C48

STATES = []
rnd = random.Random(0x1299D8)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    a2, a3, a4, a5, a6, vt, obj = (base + j * 0x100000 for j in range(7))
    chunks = [(vt, struct.pack('<QQQ', 0, 0, TYPEID)), (obj, struct.pack('<Q', vt))]
    chunks.append((a3 + 0xC, struct.pack('<b', rnd.choice((0, 0, 1)))))
    chunks.append((a3 + 0x9EC, struct.pack('<i', rnd.choice((0, 1, 2)))))
    chunks.append((a3 + 0xA54, struct.pack('<i', 0 if k % 6 else rnd.choice((1, 4)))))
    chunks.append((a5 + 0x1C, struct.pack('<HH', rnd.randrange(4), rnd.randrange(4))))
    for i in range(10):
        chunks.append((a2 + 0xC0 + 0x200 * i + 0x1C, struct.pack('<HH', rnd.randrange(3), rnd.randrange(3))))
        chunks.append((a6 + 4 + 0x7C * i + 0x78, struct.pack('<i', rnd.choice((0, 1, 2)))))
    chunks.append((a2 + 0x14FC, bytes((rnd.randrange(2), rnd.randrange(2)))))
    chunks.append((a6, struct.pack('<I', 0 if k % 17 == 3 else 1)))
    chunks.append((a4 + 0x3B8, struct.pack('<I', rnd.randrange(2))))
    chunks.append((a4 + 0x408, struct.pack('<Q', 0 if k % 5 == 2 else obj)))
    regs = {0: base + 0x900000, 1: rnd.randrange(4), 2: a2, 3: a3, 4: a4,
            5: 0 if k % 11 == 7 else a5, 6: a6, 7: base + 0xA00000}
    args = [(0, 1, rnd.randrange(2)), (8, 8, rnd.randrange(1 << 10))]
    rets = [(TYPEID, c, 0, rnd.randrange(2)) for c in range(12)]
    STATES.append((regs, chunks, {'args': args, 'ret': rets}))
