# Entry states for Init6AB924 (0x71006AB924, a vtable creator: builds a 0x180-byte object and registers it):
# the base init (Init6ABE7C) is stubbed; the world's description (a1+0x6F02C8, or null) gives two ids; the
# 0x58-byte description copy and the object come from new (fixed blocks); the index pool, the registry, the
# placement (Fn_71002113D4, three floats) and Init6ABFA0 are stubbed; fn_710038A00C (the creation helper)
# runs natively.
#   tools/synthsnap.py 0x71006AB924 tools/synth/Ctor6AB924.py
#   tools/equiv.py 0x71006AB924 --real --no-step-in --native 0x710038A00C
import random
import struct

A = 0x7700000000
NEW, TAKE, PLACE = 0x710001B840, 0x7100199FB0, 0x71002113D4
LISTEN = 0x710072669C        # (ptr, int, ptr): stands in for a listener's vtable +0x10
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(40):
    rnd = random.Random(195 + case)
    self_, a1, desc, holder, d58, obj = A, A + 0x1000000, A + 0x2000000, A + 0x3000000, A + 0x4000000, A + 0x5000000
    chunks = [(self_, bytes(rnd.randrange(256) for _ in range(0xA0)))]
    struct_ = bytearray(0x1E0)
    struct.pack_into('<Q', struct_, 0x90, holder)
    nl = rnd.randrange(0, 3)            # self's listeners (+0x1D0 count, +0x1D8 entries of 16 bytes)
    lst = A + 0x6000000
    struct.pack_into('<IIQ', struct_, 0x1D0, nl, 0, lst)
    for i in range(nl):
        o = A + 0x7000000 + i * 0x1000
        chunks.append((lst + 16 * i, struct.pack('<QQ', o, 0)))
        chunks.append((o, struct.pack('<Q', o + 0x800)))
        chunks.append((o + 0x810, struct.pack('<Q', LISTEN)))
    chunks[0] = (self_, bytes(struct_))
    chunks.append((holder + 0x10, struct.pack('<QQ', rnd.randrange(1 << 40), rnd.randrange(1 << 40))))
    has = case % 6 != 5
    chunks.append((a1 + 0x6F02C8, struct.pack('<Q', desc if has else 0)))
    chunks.append((desc + 0xAEE54, struct.pack('<II', rnd.randrange(1 << 32), 0) + struct.pack('<I', rnd.randrange(1 << 32))))
    blocks = A + 0x8000000
    chunks += [(blocks + i * 0x10000, bytes(0x200)) for i in range(8)]
    ret = [(NEW, i, 0, blocks + i * 0x10000) for i in range(8)] + [(TAKE, 0, 0, rnd.randrange(1, 1 << 16))]
    ret += [(PLACE, 0, 32 + i, fb(rnd.uniform(-9, 9))) for i in range(3)]
    STATES.append(({0: self_, 1: a1, 2: rnd.randrange(1 << 32)}, chunks, {'ret': ret}, {0: fb(rnd.uniform(0, 2))}))
