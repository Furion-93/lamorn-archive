# States for Make6AFCC4 (0x71006AFCC4, builds an object from a description with three lists of cloned
# optional owned objects): the description's lists (+0x10/+0x18 16-byte entries, +0x30/+0x38 0x30-byte entries
# with the cloner at +0x18 and a weight at +0x28, +0x50/+0x58 16-byte entries), main entry +0x60 and the
# optional values +0x70..+0x7D. Every Clone (vtable +0x28) is the stub Get47BB30 (ptr, ptr) writing its
# result {owned, object} (object sometimes null); the main entry's Clone also fills self's three lists with
# old items (an old buffer in the heap table, objects with a stubbed Destroy) so that the grow paths move,
# destroy and free them. operator new[] returns fixed buffers; the two Reserve functions are stubbed.
#   tools/synthsnap.py 0x71006AFCC4 tools/synth/Make6AFCC4.py
#   tools/equiv.py 0x71006AFCC4 --real --no-step-in
import random
import struct

A = 0x7700000000
CLONE, DTOR, FREE, NEW = 0x710047BB30, 0x7100ACFF38, 0x71001AE04C, 0x71000227C0

STATES = []
for case in range(160):
    rnd = random.Random(6040 + case)
    self_, desc = A + 0x1000000, A + 0x2000000
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    clvt, ovt = A + 0x3000000, A + 0x3100000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', FREE) * 8),
              (clvt, struct.pack('<Q', 0) * 5 + struct.pack('<Q', CLONE)),
              (ovt, struct.pack('<QQ', 0, DTOR))]
    nobj = [0]

    def obj():
        nobj[0] += 1
        o = A + 0x4000000 + nobj[0] * 0x10000
        chunks.append((o, struct.pack('<Q', ovt)))
        return o

    ncl = [0]

    def cloner():
        ncl[0] += 1
        c = A + 0x5000000 + ncl[0] * 0x10000
        chunks.append((c, struct.pack('<Q', clvt)))
        return c

    d = bytearray(0x80)
    counts = [rnd.choice([0, 0, 1, 2, 3, 4]) for _ in range(3)]
    clones = []  # per Clone call: (owned, object)
    hasmain = rnd.random() < 0.8
    struct.pack_into('<Q', d, 0x60, cloner() if hasmain else 0)
    if hasmain:
        clones.append(None)
    lists = []
    for k, (cnt, beg, size, cl_off) in enumerate(((0x10, 0x18, 0x10, 0), (0x30, 0x38, 0x30, 0x18),
                                                   (0x50, 0x58, 0x10, 0))):
        n = counts[k]
        ents = A + 0x6000000 + k * 0x100000
        eb = bytearray(size * max(n, 1))
        for i in range(n):
            if rnd.random() < 0.85:
                struct.pack_into('<Q', eb, size * i + cl_off, cloner())
                clones.append((rnd.choice([0, 1, 1]), obj() if rnd.random() < 0.85 else 0))
            if size == 0x30:
                struct.pack_into('<f', eb, size * i + 0x28, rnd.uniform(0, 4))
        chunks.append((ents, bytes(eb)))
        struct.pack_into('<iI', d, cnt, n, 0)
        struct.pack_into('<Q', d, beg, ents)
    struct.pack_into('<III', d, 0x70, rnd.randrange(1 << 32), rnd.randrange(1 << 32), rnd.randrange(1 << 32))
    d[0x7C] = int(rnd.random() < 0.6)
    d[0x7D] = int(rnd.random() < 0.6)
    chunks.append((desc, bytes(d)))
    chunks.append((self_, bytes(0x78)))
    news = [A + 0x7000000 + k * 0x100000 for k in range(3)]
    for b in news:
        chunks.append((b, bytes(0x400)))
    ret = [(NEW, k, 0, b) for k, b in enumerate(news)]
    stack, mem = [], []
    for occ, c in enumerate(clones):
        if c is None:
            # the main entry: its clone and self's old lists
            mem += [(CLONE, occ, 8, 0, 1, rnd.choice([0, 1])), (CLONE, occ, 8, 8, 8, obj())]
            for k, (off, esize) in enumerate(((0x08, 0x10), (0x18, 0x18), (0x28, 0x10))):
                if rnd.random() < 0.5:
                    continue
                old = A + 0x8000000 + k * 0x100000
                m = rnd.choice([0, 1, 2])
                ob = bytearray(0x400)
                for i in range(m):
                    ob[esize * i] = rnd.choice([0, 1])
                    struct.pack_into('<Q', ob, esize * i + 8, obj() if rnd.random() < 0.85 else 0)
                    if esize == 0x18:
                        struct.pack_into('<f', ob, esize * i + 0x10, rnd.uniform(0, 4))
                chunks.append((old, bytes(ob)))
                cap = rnd.choice([m, m + 1, 4, 8])
                mem.append((CLONE, occ, None, self_ + off, 8, m | cap << 32))
                mem.append((CLONE, occ, None, self_ + off + 8, 8, old if m or rnd.random() < 0.5 else 0))
        else:
            stack += [(CLONE, occ, 8, 0, 1, c[0]), (CLONE, occ, 8, 8, 8, c[1])]
    STATES.append(({0: self_, 1: rnd.randrange(1 << 40), 2: desc}, chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}))
