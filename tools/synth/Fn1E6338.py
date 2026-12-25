# Entry states for Fn_71001E6338 (0x71001E6338, a mip chain pass), hand-made: self (+0 a count of 0x28-byte
# entries, +0x150 the render target pool whose +0x10 fills a {target, owner} pair at x2), the draw context x1,
# x2 per level {texture record, owner}, x3 a count, x4 {data, count} of texture records (format, small sizes: the
# level count is the bit length of the smallest size), x5 the mode (+8), x6 a vector {count, capacity,
# 0x1D8-byte entries with an object at +0}. Results built at x8 / x0 (Init1EA434, Fn_71001EBD80, Init1E754C:
# {target, owner, counts +0x38 / +0x80 = 0}) are given; the draw Fn_710001E270 leaves its blocks alone; the format
# helpers and getters run natively.
#   tools/synthsnap.py 0x71001E6338 tools/synth/Fn1E6338.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000876f0=2:0,0x710003a8a4=3:0,0x710001e270=7:0,0x710013003c=2:0,0x7100132070=0:0,\
#     0x71001e7a50=1:0,0x71001e9780=7:0,0x71001ea4ac=1:0,0x71001ea4c0=2:0,0x71001ebb9c=1:0,\
#     0x71001ebd80=8:0,0x710082c34c=1:0,0x7100d9e338=1:0,0x7100d9e340=1:0,0x7100d9e348=1:0,\
#     0x7100d9e350=1:0,0x7100d9e358=1:0,0x7100d9e360=1:0,0x7100d9e368=1:0 \
#     tools/equiv.py 0x71001E6338 --real --no-step-in --no-build --max-insns 400000 --max-calls 1000 \
#     --native 0x710006D674,0x71001E7A50,0x7100D9E348,0x71001EA4AC,0x7100D9E350,0x7100D9E358,0x7100D9E360,0x7100D9E338,0x7100D9E368,0x7100D9E340,0x710082C34C
import random
import struct

RET = 0x710006D674
POOLGET = 0x710003A8A4   # the target pool's +0x10: fills the {target, owner} pair at x2 (ARITY 3:0)
BUILD = 0x71000876F0     # a stub building {target, owner} at x8 (ARITY 2:0)
STATES = []
rnd = random.Random(0x1E6338)
for case in range(200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def fl(n):
        return b''.join(struct.pack('<f', rnd.choice((0.0, 1.0, rnd.uniform(-2, 2), rnd.uniform(0, 64))))
                        for _ in range(n))

    chunks, rets, stack = [], [], []
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([RET] * 32))))

    def owner():
        o = alloc(0x20)
        chunks.append((o, struct.pack('<Qi', vt, rnd.choice((2, 5, 100)))))
        return o

    def obj(vtab, size=0x80):
        o = alloc(size)
        chunks.append((o, struct.pack('<Q', vtab) + bytes(size - 8)))
        return o
    self_, ctx, a2, a3, a4, a5, a6 = (base + k * 0x100000 for k in range(7))
    tvt = alloc(0x100)
    chunks.append((tvt, struct.pack('<32Q', *([RET] * 32))))
    bvt = alloc(0x100)
    chunks.append((bvt, struct.pack('<32Q', *([BUILD] * 32))))
    for n in range(48):
        stack += [(BUILD, n, 8, 0, 8, obj(tvt, 0x200)), (BUILD, n, 8, 8, 8, owner())]
    # gNullResource with a big refcount
    chunks.append((0x7101825338, struct.pack('<Qi4x', vt, 1000)))
    # self: a count of entries, fields random
    sb = bytearray(fl(0x80))
    struct.pack_into('<i', sb, 0, rnd.choice((0, 1, 2)))     # +0 a count of 0x28-byte entries from +0x10 (room for two)
    chunks.append((self_, bytes(sb)))
    # self + 0x150: the render target pool (+0x10 fills a {target, owner} pair at x2, the rest build at x8)
    pvt = alloc(0x100)
    chunks.append((pvt, struct.pack('<32Q', *([BUILD] * 2 + [POOLGET] + [BUILD] * 29))))
    chunks.append((self_ + 0x150, struct.pack('<QQ', obj(pvt), owner())))
    for n in range(40):
        stack += [(POOLGET, n, 2, 0, 8, obj(tvt, 0x200)), (POOLGET, n, 2, 8, 8, owner())]
    for n in range(40):     # Init1EA434 / Fn_71001EBD80 build a result at x8: {target, owner, .., +0x38 a count of
        # 0x20-byte objects from +0x40, +0x80 a count of 0x38-byte objects from +0x88}
        for fn in (0x71001EA434, 0x71001EBD80):
            stack += [(fn, n, 8, 0, 8, obj(tvt, 0x200)), (fn, n, 8, 8, 8, owner()), (fn, n, 8, 0x38, 4, 0),
                      (fn, n, 8, 0x80, 4, 0)]
    for n in range(40):     # Init1E754C fills the same kind of result at x0 (+8 a callback object or none)
        stack += [(0x71001E754C, n, 0, 0, 8, obj(tvt, 0x200)), (0x71001E754C, n, 0, 8, 8, obj(vt) if r(0.8) else 0),
                  (0x71001E754C, n, 0, 0x38, 4, 0), (0x71001E754C, n, 0, 0x80, 4, 0)]
    for n in range(40):     # Fn_710001E270 (the draw) reads the blocks it gets
        stack += [(0x710001E270, n, k, 0, 0, 0) for k in range(9)]
    # x1: the draw context (+0x828 the current view, +0x9E8 a pass list with room for two, +0xA54 a count)
    chunks.append((ctx + 0x828, struct.pack('<Q', obj(bvt) if r(0.8) else 0)))
    chunks.append((ctx + 0x9E8, struct.pack('<Ii', rnd.getrandbits(32), rnd.choice((0, 1, 2)))))
    chunks.append((ctx + 0xA54, struct.pack('<i', rnd.choice((0, 0, 1)))))
    # x3: a count and floats
    a3b = bytearray(fl(0x20))
    struct.pack_into('<i', a3b, 0, rnd.randrange(8))
    chunks.append((a3, bytes(a3b)))
    # x2: per entry {a texture record (+0x14 / +0x18 its size, +0x25 a flag) or none, its owner}
    a2b = b''
    for i in range(8):
        tr = alloc(0x40)
        trb = bytearray(rnd.getrandbits(8) for _ in range(0x40))
        struct.pack_into('<iii', trb, 0xC, rnd.randrange(0x60), rnd.choice((256, 512, 1280)), rnd.choice((256, 720)))
        trb[0x25] = int(r(0.5))
        chunks.append((tr, bytes(trb)))
        a2b += struct.pack('<QQ', tr if r(0.85) else 0, owner())
    chunks.append((a2, a2b))
    # x4: {data, count} of pointers to texture records (+0xC a format, +0x14 / +0x18 a size)
    n4 = rnd.choice((1, 1, 2, 3))
    d4 = alloc(0x40)
    cells = []
    fmt = rnd.randrange(0x60)
    for i in range(4):
        rec = alloc(0x40)
        rb = bytearray(rnd.getrandbits(8) for _ in range(0x40))
        struct.pack_into('<iii', rb, 0xC, fmt if r(0.7) else rnd.randrange(0x60), rnd.choice((1, 2, 3, 4, 8, 16, 64)),
                         rnd.choice((1, 2, 4, 8, 16)))     # small sizes: few mip levels
        chunks.append((rec, bytes(rb)))
        cells.append(rec)
    chunks.append((d4, struct.pack('<4Q', *cells)))
    chunks.append((a4, struct.pack('<QQ', d4, n4)))
    # x5: {.., +8 a mode}
    chunks.append((a5, struct.pack('<Qi', 0, rnd.choice((0, 1, 2, 3, 4, 5, 6, 7, 9)))))
    # x6: a vector {count, capacity, 0x1D8-byte entries}
    cap = rnd.choice((0, 2, 4, 8, 16, 16))
    ents = alloc(0x1D8 * 16)
    eb = bytearray(fl(0x1D8 * 16 // 4))
    for i in range(16):      # +0 an object (destroyed through its vtable), +0x28 an index or -1
        struct.pack_into('<Q', eb, 0x1D8 * i, obj(vt))
        struct.pack_into('<ii', eb, 0x1D8 * i + 0x28, rnd.choice((-1, -1, 0, 1)), 0)
        struct.pack_into('<i', eb, 0x1D8 * i + 0x30, rnd.randrange(9))     # the entry's mode when +0x28 is set
    chunks.append((ents, bytes(eb)))
    chunks.append((a6, struct.pack('<iiQ', rnd.randrange(cap + 1), cap, ents)))
    STATES.append(({0: self_, 1: ctx, 2: a2, 3: a3, 4: a4, 5: a5, 6: a6}, chunks, {'ret': rets, 'stack': stack}))
