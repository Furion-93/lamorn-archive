# Entry states for the gen_ctor draft of 0x710035CE28 (src/ctor/Ctor35CE28.cpp): the object x0 takes the shared
# pointer x2 ({object, control}; the old one at +0x10 / +0x18 is released) and builds its entries from the
# object's list (+0x20 count, +0x28 entries of 0x28 bytes: +0x10 key count, +0x18 keys, +0x20 index). The source
# x1 gives (vtable +0x10) a key table object and (+0x18) an object whose +0x50 is a provider (vtable +0x20 the
# count, +0x30 the table object of an index); a table object holds (key, bit) pairs at +0x90 (+0x88 count).
# Indices are below or at / above the provider's count, keys found or not, bits 0..127.
#   tools/synthsnap.py 0x710035CE28 tools/synth/Ctor35CE28.py
#   tools/equiv.py 0x710035CE28 --real --no-step-in --max-insns 60000 --max-calls 800
import random
import struct

A = 0x7700000000
S10, S18, COUNT, GET, DEL = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58
NEW, NEWA = 0x710001B840, 0x71000227C0
OTHER = (0x7100131530, 0x710035D948, 0x710035DA84, 0x710035DCAC, 0x710035E028, 0x710035E514, 0x710035E860,
         0x7100469080, 0x710075DC10, 0x710075DDD0)
STATES = []
rng = random.Random(0x35CE28)


def table(b, at, keys):
    """a key table object at `at`: (key, bit) pairs"""
    pairs = [(k, rng.randrange(128)) for k in keys]
    o = bytearray(0xA0)
    struct.pack_into('<Q', o, 0, at + 0x800)  # a vtable (never called)
    struct.pack_into('<iiQ', o, 0x88, len(pairs), 0, at + 0x100)
    b.append((at, bytes(o)))
    pb = bytearray(8 * max(1, len(pairs)))
    for j, (k, bit) in enumerate(pairs):
        struct.pack_into('<IH', pb, 8 * j, k, bit)
    b.append((at + 0x100, bytes(pb)))


for case in range(200):
    base = A + case * 0x1000000
    self_, src, lst, items, keys, prov, vt1, vtp, ctrl, octrl, heap, tabs = [base + k * 0x40000 for k in range(12)]
    chunks, ret, stack = [], [], []
    allkeys = [0x1000 + 7 * k for k in range(12)]
    n = rng.choice([0, 1, 2, 3, 4, 33, 40]) if case % 3 == 0 else rng.choice([0, 1, 2, 3, 4])
    cnt = rng.choice([0, 1, 2, 3])
    o = bytearray(0x30)
    struct.pack_into('<iiQ', o, 0x20, n, 0, items)
    # (u16 entry, u16 item) links copied into the entries at the end
    npl = rng.choice([0, 1, 2, 3]) if n else 0
    struct.pack_into('<iiQ', o, 0x10, npl, 0, lst + 0x30)
    o += b''.join(struct.pack('<HH', rng.randrange(8), rng.randrange(min(n, 32))) for _ in range(npl))
    chunks.append((lst, bytes(o)))
    ib = bytearray(0x28 * max(1, n))
    kb = bytearray(0x40 * max(16, n))
    for j in range(n):
        kc = rng.choice([0, 1, 2, 3]) if n < 8 else rng.choice([0, 0, 1])
        struct.pack_into('<iiQI', ib, 0x28 * j + 0x10, kc, 0, keys + 0x40 * j, rng.choice([0, 1, 2, 5]))
        for i in range(kc):
            struct.pack_into('<I', kb, 0x40 * j + 4 * i, rng.choice(allkeys + [0x9999]))
    chunks += [(items, bytes(ib)), (keys, bytes(kb))]
    # the shared pointer to take and the old one
    same = rng.random() < 0.15
    cvt = base + 0xC00000
    chunks.append((cvt, struct.pack('<8Q', DEL, DEL, DEL, DEL, 0, 0, 0, 0)))
    chunks.append((ctrl, struct.pack('<QI', cvt, 3)))
    chunks.append((octrl, struct.pack('<QI', cvt, rng.choice([1, 3]))))
    s = bytearray(0x100)
    struct.pack_into('<QQ', s, 0x10, lst if same else base + 0xF00000, ctrl if same else octrl)
    # the entries' vector (+0x20 count, +0x24 capacity, +0x28 data; Init35E514 is a stub that leaves it)
    # old entries (0x48 bytes: +0x18 a heap buffer, +0x30 an owned object) are destroyed on growth / reset
    k0 = rng.choice([0, 0, 1, 2, 3])
    struct.pack_into('<iiQ', s, 0x20, k0, rng.choice([k0, k0, 16]) if k0 else 16, base + 0xB00000)
    vb = bytearray(0x2000)
    for j in range(k0):
        if rng.random() < 0.7:
            struct.pack_into('<Q', vb, 0x48 * j + 0x18, heap + 0x38000 + 0x400 * j)
        if rng.random() < 0.7:
            ob = base + 0xB10000 + 0x100 * j
            chunks.append((ob, struct.pack('<Q', cvt)))
            struct.pack_into('<Q', vb, 0x48 * j + 0x30, ob)
    chunks.append((base + 0xB00000, bytes(vb)))
    chunks.append((self_, bytes(s)))
    pair = base + 0xE00000
    chunks.append((pair, struct.pack('<QQ', lst, ctrl)))
    # the source and the provider
    chunks.append((src, struct.pack('<Q', vt1)))
    chunks.append((vt1, struct.pack('<8Q', 0, DEL, S10, S18, 0, 0, 0, 0)))
    table(chunks, tabs, rng.sample(allkeys, rng.randrange(1, 6)))
    ret.append((S10, 0, 0, tabs))
    holder = base + 0xD00000
    ret.append((S18, 0, 0, 0 if rng.random() < 0.08 else holder))
    chunks.append((holder, bytes(0x50) + struct.pack('<Q', prov)))
    chunks.append((prov, struct.pack('<Q', vtp)))
    chunks.append((vtp, struct.pack('<8Q', 0, DEL, 0, 0, COUNT, 0, GET, 0)))
    for i in range(48):
        ret.append((COUNT, i, 0, cnt))
        t = tabs + 0x1000 * (i + 1)
        table(chunks, t, rng.sample(allkeys, rng.randrange(0, 6)))
        ret.append((GET, i, 0, t))
    arr = base + 0x600000
    for i in range(48):
        ret.append((NEW, i, 0, heap + i * 0x400))
        ret.append((NEWA, i, 0, arr + i * 0x1000))
    chunks.append((arr, bytes(0x30000)))
    chunks.append((heap, bytes(0x40000)))
    # the heap regions: blocks freed through their owner (even) or the default allocator (odd)
    alloc, avt, owners = base + 0x900000, base + 0x910000, base + 0x920000
    ow = bytearray(8 * 8)
    if case % 2 == 0:
        struct.pack_into('<Q', ow, 8, alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([DEL] * 8))), (owners, bytes(ow)),
               (0x710182C348, struct.pack('<QQQ', heap - 0x100000, 0, owners)),
               (0x710182C368, struct.pack('<Q', alloc + 8)), (alloc + 8, struct.pack('<Q', avt))]
    # Snapshot35DA84 fills the array x1 with x2 entries: pointers to records whose +8 is a bit index
    recs = base + 0xA00000
    rb = bytearray(0x400)
    for j in range(32):
        struct.pack_into('<QI', rb, 0x10 * j, 0, rng.randrange(128))
    chunks.append((recs, bytes(rb)))
    mem = []
    mem += [(0x710035DA84, i, 1, 8 * j, 8, recs + 0x10 * ((i * 5 + j) % 32)) for i in range(48) for j in range(24)]
    # growth: Init35E514 (the entries) gets room for 64, Fn_710075DC10 (a local 0x48-byte vector) a new buffer
    grow = base + 0x700000
    chunks.append((grow, bytes(0x40000)))
    mem += [(0x710035E514, i, 0, 4, 4, 64) for i in range(4) if case % 2 == 0 or i > 0]
    for i in range(6):
        stack += [(0x710075DC10, i, 0, 4, 4, 4 << i), (0x710075DC10, i, 0, 8, 8, grow + 0x8000 * i)]
    # fn_710035DCAC fills the key set on the stack (x0): +4 a flag, +8 a count with inline keys at +0xC,
    # +0x10 / +0x14, +0x18 a heap buffer (freed)
    for i in range(48):
        c = rng.choice([0, 0, 1, 1, 2])
        stack += [(0x710035DCAC, i, 0, 8, 4, c), (0x710035DCAC, i, 0, 0xC, 4, rng.choice(allkeys)),
                  (0x710035DCAC, i, 0, 0x10, 4, rng.randrange(4)), (0x710035DCAC, i, 0, 0x14, 4, rng.randrange(4))]
        if rng.random() < 0.3:
            stack.append((0x710035DCAC, i, 0, 0x18, 8, heap + 0x30000 + 0x100 * i))
        if rng.random() < 0.1:
            stack.append((0x710035DCAC, i, 0, 4, 1, 1))
    stack += [(t_, i, r_, 0, 0, 0) for t_ in (S10, S18, COUNT, GET, DEL, NEW, NEWA) + OTHER for i in range(48)
              for r_ in range(9)]
    # the empty shared pointer's control block (a global): its last reference released
    if case % 4 == 1:
        chunks.append((0x7101825340, struct.pack('<I', 1)))
    # x3: the 0x38-byte link lists (+0 count, +8 pointers) the links are appended to
    outp, outa = base + 0x800000, base + 0x810000
    chunks += [(outp, struct.pack('<Q', outa)), (outa, bytes(0x1000))]
    STATES.append(({0: self_, 1: src, 2: pair, 3: outp}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
