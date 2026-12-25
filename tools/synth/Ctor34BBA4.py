# Entry states for the constructor of DamageFilters (0x710034BBA4): the object x0 collects, for
# each of three passes, the entries of x1's table (x1 +0x10: +0x30 count, +0x38 entries of 0x40 bytes, +0 key)
# whose key is the u32 at x2 (key 0: entries whose object (+0x20) has type hash 0x5C1AA02A). Each hit clones
# the five sub objects (+8, +0x18, ..., +0x48 of the entry's object: vtable +0x28 with the sret x8) into a record;
# five records stay inline, more go to a heap array (Reserve and the move helpers run natively).
#   tools/synthsnap.py 0x710034BBA4 tools/synth/Ctor34BBA4.py
#   tools/equiv.py 0x710034BBA4 --real --no-step-in --native 0x710034C978,0x710034CA84,0x710034CB50,0x710034CD88,0x710034CE90,0x710034CFF0 --max-insns 100000 --max-calls 2000
import random
import struct

A = 0x7700000000
HASH, CLONE, DEL = 0x7100002A40, 0x7100002A48, 0x7100002A58
NEWA = 0x71000227C0
FREE = 0x7100002A38
STATES = []
rng = random.Random(0x34BBA4)

for case in range(200):
    base = A + case * 0x1000000
    self_, src, tab, ents, objs, vto, vts, heap, keyp, out = [base + k * 0x80000 for k in range(10)]
    chunks, ret, stack = [], [], []
    key = 0 if case % 5 == 0 else rng.choice([0x11, 0x22])
    n = rng.choice([0, 1, 3, 5, 6, 8, 12, 16])
    chunks.append((self_, bytes(0x3A0)))
    chunks.append((src, struct.pack('<QQQ', 0, 0, tab)))
    t = bytearray(0x40)
    struct.pack_into('<iiQ', t, 0x30, n, 0, ents)
    chunks.append((tab, bytes(t)))
    chunks.append((keyp, struct.pack('<I', key)))
    chunks.append((vto, struct.pack('<8Q', 0, DEL, HASH, 0, 0, 0, 0, 0)))
    chunks.append((vts, struct.pack('<8Q', 0, DEL, 0, 0, 0, CLONE, 0, 0)))
    eb = bytearray(0x40 * max(1, n))
    hits = 0
    for i in range(n):
        o = objs + 0x200 * i
        k = key if rng.random() < 0.8 else rng.choice([0x11, 0x22, 0x33])
        struct.pack_into('<I', eb, 0x40 * i, k)
        struct.pack_into('<Q', eb, 0x40 * i + 0x20, o)
        ob = bytearray(0xA0)
        struct.pack_into('<Q', ob, 0, vto)
        for j, off in enumerate((8, 0x18, 0x28, 0x38, 0x48, 0x58, 0x70, 0x80, 0x90)):
            if rng.random() < 0.85:
                struct.pack_into('<Q', ob, off, o + 0x100 + 0x10 * j)
        struct.pack_into('<f', ob, 0x68, rng.choice([0.0, 0.5, 1.0, 2.5]))
        chunks.append((o, bytes(ob)))
        chunks.append((o + 0x100, b''.join(struct.pack('<QQ', vts, 0) for _ in range(9)) + bytes(0x10)))
    chunks.append((ents, bytes(eb)))
    for i in range(64):
        ret.append((HASH, i, 0, 0x5C1AA02A if rng.random() < 0.8 else 0x1234))
        # the clone: {flag, object}
        if rng.random() < 0.6:
            stack += [(CLONE, i, 8, 0, 1, 1), (CLONE, i, 8, 8, 8, heap + 0x20000 + 0x40 * i)]
        else:
            stack += [(CLONE, i, 8, 0, 1, 0), (CLONE, i, 8, 8, 8, 0)]
    for i in range(64):
        ret.append((NEWA, i, 0, heap + 0x1000 * (i % 30)))
    chunks.append((heap, bytes(0x20000)))
    vdel = heap + 0x20000
    chunks.append((vdel, b''.join(struct.pack('<QQ', vts, 0) for _ in range(256))))
    STATES.append(({0: self_, 1: src, 2: keyp}, chunks, {'ret': ret, 'stack': stack}, {0: 0x3F800000}))
