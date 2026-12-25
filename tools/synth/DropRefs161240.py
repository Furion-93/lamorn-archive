# States for Init161240 (0x7100161240, drops the finished jobs of a list of handles): x2 {entries, count}, an entry
# (0x18 bytes) {u32 handle, u8 done, s32 count, pointer to (object, ref count block) pairs}; x1 the table of
# objects (+0x68 count, +0x70 slots of 0x10 bytes: the object, +0x28 its handle, +0x32 bit 0 dead). The objects'
# vtable calls (+0x20 finished, +0x28 result) and the blocks' delete (+0x08) are stubs.
#   tools/synthsnap.py 0x7100161240 tools/synth/DropRefs161240.py; tools/equiv.py 0x7100161240 --real --no-step-in
# REAL-EQUAL, 96 % / 95 % covered, 12 of 12 mutants caught.
import random
import struct

A = 0x7700000000
FINISHED, RESULT, DELETE = 0x71000490DC, 0x710006D674, 0x7100FBD490     # stand-ins
STATES = []


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


for case in range(150):
    rnd = random.Random(0x161240 + case)
    ctx, world, lst, ents, slots, objs = A, A + 0x1000, A + 0x2000, A + 0x3000, A + 0x8000, A + 0x10000
    vt, cvt, pairs, ctrl = A + 0x6000, A + 0x6100, A + 0x20000, A + 0x30000
    n = rnd.choice([0, 1, 1, 2, 3, 4])
    size = rnd.choice([2, 4, 8])
    chunks = [(lst, q(ents, n)), (world + 0x68, struct.pack('<IIQ', size, 0, slots)),
              (vt + 0x20, q(FINISHED, RESULT)), (cvt + 8, q(DELETE))]
    for k in range(size):
        o = objs + 0x100 * k
        chunks.append((slots + 0x10 * k, q(o if rnd.random() < 0.85 else 0, 0)))
        chunks.append((o + 0x28, struct.pack('<IIHH', k | 0x30000, 0, 0, rnd.choice([0, 0, 0, 1, 6]))))
    p = 0
    for e in range(n):
        c = rnd.choice([0, 1, 2, 3, 5])
        h = rnd.randrange(size + 1) | rnd.choice([0x30000, 0x30000, 0x50000])
        chunks.append((ents + 0x18 * e, struct.pack('<IIiIQ', h, 0xAAAAAA55, c, 0, pairs + 0x10 * p)))
        for k in range(c):
            block = ctrl + 0x20 * p
            o = objs + 0x4000 + 0x20 * p
            chunks += [(pairs + 0x10 * p, q(o, block)), (o, q(vt)), (block, q(cvt, rnd.choice([1, 1, 2, 5, 9])))]
            p += 1
    ret = [(FINISHED, k, 0, int(rnd.random() < 0.4)) for k in range(24)]
    ret += [(RESULT, k, 0, rnd.choice([0, 1, 0x7712345678])) for k in range(8)]
    STATES.append(({0: ctx, 1: world, 2: lst}, chunks, {'ret': ret}))
