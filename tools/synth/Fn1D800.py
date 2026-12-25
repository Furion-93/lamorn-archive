# Entry states for Fn_710001D800 (element draw states on change), hand-made: x0 the element (context with
# random current / pending state blocks and override / default views, state04 / depth values, type id,
# front / back filter counts, the 20-slot filter list, key, cached level and flags), x1 the descriptor
# (level 2-bit array +0x38, hidden bits +0x48, entries +0x8 with a flag byte), x2 the index, w3 the
# no-flag argument. The static default filter (0x7101831E48) is set up and its guard (0x7101831E78) taken
# or not; ApplyStates and the guard calls are stubs.
#   tools/synthsnap.py 0x710001D800 tools/synth/Fn1D800.py
#   tools/equiv.py 0x710001D800 --real --no-step-in --no-build --max-insns 100000
import random
import struct

STATES = []
rnd = random.Random(0x1D800)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    # context
    ctx = alloc(0xC00)
    cb = bytearray(rnd.getrandbits(8) for _ in range(0xBF0))
    struct.pack_into('<i', cb, 0x9B0 + 0x3C, rnd.choice((0, 1, 2)))
    struct.pack_into('<i', cb, 0xAC4 + 0x3C, rnd.choice((0, 1, 2)))
    struct.pack_into('<i', cb, 0x9B0 + 0xA4, rnd.choice((0, 1, 4)))
    struct.pack_into('<i', cb, 0xAC4 + 0xA4, rnd.choice((0, 1, 4)))
    vo = alloc(0x20)
    vd = alloc(0x20)
    chunks.append((vo, bytes(rnd.getrandbits(8) for _ in range(0x20))))
    chunks.append((vd, bytes(rnd.getrandbits(8) for _ in range(0x20))))
    struct.pack_into('<Q', cb, 0x828, vo if rnd.random() < 0.5 else 0)
    struct.pack_into('<Q', cb, 0x988, vd)
    chunks.append((ctx, bytes(cb)))
    # filters
    filters = []
    for i in range(6):
        f = alloc(0x20)
        chunks.append((f, struct.pack('<QQQIi', 0, rnd.getrandbits(64), rnd.getrandbits(64), rnd.getrandbits(32),
                                      rnd.choice((-2, -2, 5, 9)))))
        filters.append(f)
    front = rnd.choice((0, 1, 2, 3))
    back = rnd.choice((0, 1, 2))
    slots = [rnd.choice(filters) for _ in range(20)]
    el = alloc(0x240)
    eb = bytearray(rnd.getrandbits(8) for _ in range(0x238))
    struct.pack_into('<Q', eb, 0, ctx)
    struct.pack_into('<i', eb, 0x28, rnd.choice((-2, 3)))
    if rnd.random() < 0.5:
        struct.pack_into('<HH', eb, 0x44, front, back)
    else:
        struct.pack_into('<HH', eb, 0x44, rnd.randrange(3), rnd.randrange(3))
    struct.pack_into('<20Q', eb, 0x188, *slots)
    struct.pack_into('<I', eb, 0x228, front | (back << 16))
    struct.pack_into('<i', eb, 0x22C, rnd.randrange(4))
    eb[0x230] = rnd.getrandbits(4)
    chunks.append((el, bytes(eb)))
    # descriptor
    idx = rnd.randrange(0x10000)
    lv, hd, ents = alloc(0x4000), alloc(0x2000), alloc(0x10)
    lb = bytearray(0x4000)
    lb[(idx >> 2) & 0x3FFF] = rnd.getrandbits(8)
    hb = bytearray(0x2000)
    hb[(idx >> 3) & 0x1FFF] = rnd.getrandbits(8)
    chunks.append((lv, bytes(lb)))
    chunks.append((hd, bytes(hb)))
    ea = alloc(0x10 * 0x10000)
    chunks.append((ea + (idx & 0xFFFF) * 16, bytes(12) + bytes((rnd.getrandbits(8),)) + bytes(3)))
    desc = alloc(0x50)
    chunks.append((desc, struct.pack('<QQ', 0, ea) + b'\0' * 0x28 + struct.pack('<QQQ', lv, 0, hd)))
    # the static default filter and its guard
    chunks.append((0x7101831E48, struct.pack('<QQQIi', 0, rnd.getrandbits(64), rnd.getrandbits(64),
                                             rnd.getrandbits(32), rnd.choice((-2, 7)))))
    chunks.append((0x7101831E78, struct.pack('<Q', rnd.choice((0, 1)))))
    regs = {0: el, 1: desc, 2: idx | (rnd.getrandbits(16) << 16 if rnd.random() < 0.3 else 0), 3: rnd.choice((0, 1))}
    ret = [('__cxa_guard_acquire', 0, 0, rnd.choice((0, 1)))]
    STATES.append((regs, chunks, {'ret': ret}))
