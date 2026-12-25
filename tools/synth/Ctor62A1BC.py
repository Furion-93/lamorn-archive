# Entry states for Fn_710062A1BC (a constructor): the stubbed helpers give the side length (Fn_710062A630,
# 0..3), the sizes and ids; the reserve of the n*n slot vector (fn_710062A728) runs natively, new[] gives
# its block; per slot a 0x78-byte object (new) gets a tagged buffer (AllocTagged: a block or null, then also
# a 0x18-byte owner from new) and goes into the vector; the null resource's count goes up and down.
#   tools/synthsnap.py 0x710062A1BC tools/synth/Ctor62A1BC.py
#   tools/equiv.py 0x710062A1BC --real --no-step-in --native 0x710062A728
import random
import struct

A = 0x7700000000
F624, F630, F5EC, F694, F690 = 0x710062A624, 0x710062A630, 0x71006285EC, 0x71009694D0, 0x7100849690
NEW, NEWA, ALLOC = 0x710001B840, 0x71000227C0, 0x71000223E4


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(40):
    rnd = random.Random(75 + case)
    self_, a5, a6, objs, bufs, vec = A, A + 0x100000, A + 0x200000, A + 0x1000000, A + 0x3000000, A + 0x400000
    side = case % 4
    n = side * side
    ret = [(F624, 0, 32, fb(rnd.uniform(0, 9))), (F624, 1, 32, fb(rnd.uniform(0, 9))), (F630, 0, 0, side),
           (F5EC, 0, 0, rnd.randrange(1, 9)), (F5EC, 1, 0, rnd.randrange(1, 9)), (F694, 0, 0, rnd.randrange(1, 64)),
           (F690, 0, 0, rnd.randrange(1 << 32)), (NEWA, 0, 0, vec)]
    k = 0
    for i in range(n):
        ret.append((NEW, k, 0, objs + i * 0x1000))
        k += 1
        b = 0 if rnd.random() < 0.25 else bufs + i * 0x10000
        ret.append((ALLOC, i, 0, b))
        if b:
            ret.append((NEW, k, 0, objs + 0x100000 + i * 0x1000))
            k += 1
    p5 = bytearray(0x128)
    struct.pack_into('<If', p5, 0x120, rnd.randrange(1, 64), rnd.uniform(0, 4))
    chunks = [(self_, bytes(0x130)), (a5, bytes(p5)), (a6, struct.pack('<Q', A + 0x500000)), (vec, bytes(0x10 * 16))]
    regs = {0: self_, 1: rnd.randrange(1 << 32), 2: rnd.randrange(1 << 32), 3: rnd.randrange(1 << 40),
            4: rnd.randrange(1 << 32), 5: a5, 6: a6, 7: rnd.randrange(1 << 32)}
    STATES.append((regs, chunks, {'ret': ret}, {i: fb(rnd.uniform(-5, 5)) for i in range(8)}))
