# Entry states for Fn_7100312208 (src/ctor/Ctor312208.cpp): for every package name of self (+0x20 count, +0x28) the
# registry ([0x7101874DF0]: lists at +0x18) is searched for the package with that name; its 'ROOM' records (0x48 bytes,
# a GUID at +4) are opened (vtable +0x38), parsed (Fn_7100310390, a stub that leaves a 0x100-byte value and its flag)
# and put into the sorted map of self (keys +0x38, values +0x50) and into the list at self+0; afterwards the packages
# of [0x710182A778] whose name ends in the suffix at 0x71018821C8 update known entries. Names and record lists come
# from two getters (add x0, x0, #n) that run natively.
#   tools/synthsnap.py 0x7100312208 tools/synth/Ctor312208.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0 tools/equiv.py 0x7100312208 --real --no-step-in --native
#     0x7100329ADC,0x71008D8C4C --max-insns 60000 --max-calls 800
import random
import struct

A = 0x7700000000
NAME, LIST = 0x7100329ADC, 0x71008D8C4C      # x0 + 0x10, x0 + 0x30
OPEN, KIND, HAS, DROP, FREE = 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58, 0x7100002A38
PARSE, LOWER, INSKEY, INSVAL, GROW, CLOSE, UPDATE = (0x7100310390, 0x710030E1F0, 0x710030E314, 0x710030E4B0,
                                                     0x71009A53EC, 0x71000FBF14, 0x7100E8B44C)
TAGGED, ZNAM, TASK = 0x71000223E4, 0x71000227C0, 0x7100375F58
LOCKS = ('_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE',
         '_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE', '_ZN2nn2os9LockMutexEPNS0_9MutexTypeE',
         '_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE')
ROOM = 0x524F4F4D
STATES = []
rng = random.Random(0x312208)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)


def near(g):
    """a GUID (u32, u16, u16, 8 bytes) that differs from g in one field"""
    f = list(struct.unpack('<IHH8B', g))
    k = rng.randrange(11)
    f[k] += rng.choice([-1, 1])
    return struct.pack('<IHH8B', *f)


def order(g):
    return struct.unpack('<IHH8B', g)


for case in range(200):
    base = A + case * 0x2000000
    self_, misc, vals, heap, bufs = base, base + 0x10000, base + 0x100000, base + 0x200000, base + 0x1000000
    chunks, stack, ret, mem = [], [], [], []
    put = lambda a, d: chunks.append((a, d))
    spot = [bufs]

    def buf(size=0x1000):
        spot[0] += 0x2000
        return spot[0]

    # the heaps (a table entry per megabyte), and reference counted objects {vtable, count}
    put(0x710182C348, q(base, 0, heap))
    put(0x710182C368, q(rng.choice([0, heap + 0x8000])))
    put(heap, b''.join(q(rng.choice([0, heap + 0x8000, heap + 0x8000])) for _ in range(0x20)))
    put(heap + 0x8000, q(heap + 0x9000))
    put(heap + 0x9000, q(*[FREE] * 8))
    put(heap + 0xA000, q(0, DROP))

    def shared(count=None):
        a = buf()
        put(a, q(heap + 0xA000) + struct.pack('<I', rng.choice([1, 1, 2, 5]) if count is None else count))
        return a

    mid = struct.pack('<IHH8B', 0x5000, 0x50, 0x50, *[0x50] * 8)
    pool = sorted({near(mid) for _ in range(rng.choice([0, 1, 3, 6]))} | ({mid} if rng.random() < 0.7 else set()), key=order)
    nkey = len(pool)
    keys = misc + 0x8000
    put(self_ + 0x38, struct.pack('<iiQ', nkey, nkey + 2, keys))
    put(self_ + 0x48, struct.pack('<iiQ', nkey, nkey + 2, 0 if case % 23 == 5 else vals))
    put(keys, b''.join(pool) or bytes(16))

    def value():
        """the 0x100 bytes of one map value: (offset, size, number) fields"""
        n, m, k = rng.choice([0, 1, 2]), rng.choice([0, 1, 2]), rng.choice([0, 1, 5])
        out = [(o, 8, rng.getrandbits(50)) for o in range(0, 0x88, 8)] + [(0xE8, 8, rng.getrandbits(30))]
        out += [(0x88, 8, buf()), (0x90, 8, shared()), (0x98, 8, buf()), (0xA0, 8, shared())]
        for at, cnt, size in ((0xA8, n, 0x24), (0xB8, m, 0x20), (0xF0, k, 1)):
            data = buf()
            put(data, bytes(rng.randrange(256) for _ in range(size * 6)))
            out += [(at, 4, cnt), (at + 4, 4, cnt + rng.choice([0, 0, 4])), (at + 8, 8, data if cnt or rng.random() < 0.5 else 0)]
        out += [(o, 8, rng.getrandbits(50)) for o in range(0xC8, 0xE8, 8)]
        return out

    parsed = []
    for i in range(nkey):
        d = bytearray(0x100)
        for o, s, v in value():
            struct.pack_into({4: '<I', 8: '<Q'}[s], d, o, v)
        put(vals + 0x100 * i, bytes(d))
    for i in range(12):
        v = value()
        if i == 1 and rng.random() < 0.3 and nkey:       # the same shared objects as an old value
            old = bytes(chunks[[c[0] for c in chunks].index(vals)][1])
            v = [(o, s, struct.unpack_from('<Q', old, o)[0] if o in (0x88, 0x90, 0x98, 0xA0) else x) for o, s, x in v]
        stack += [(PARSE, i, 8, o, s, x) for o, s, x in v]
        stack += [(PARSE, i, 8, 0x100, 1, 1 if rng.random() < 0.85 else 0)]
        flag = rng.random()        # the stream the parser got: closed, owned or given back
        stack += [(PARSE, i, 0, 0x28, 1, 1 if flag < 0.5 else 0), (PARSE, i, 0, 0x2A, 1, 1 if flag < 0.2 else 0),
                  (PARSE, i, 0, 0x20, 8, buf() if rng.random() < 0.85 else 0)]
        stack += [(OPEN, i, 8, 0, 8, buf()), (OPEN, i, 8, 8, 8, rng.randrange(1, 5000)),
                  (OPEN, i, 8, 0x10, 1, 1 if rng.random() < 0.85 else 0)]
        ret += [(LOWER, i, 0, keys + 16 * rng.randrange(nkey + 1)), (KIND, i, 0, rng.getrandbits(8)),
                (HAS, i, 0, rng.choice([0, buf()])), (TAGGED, i, 0, buf()), (ZNAM, i, 0, buf())]
        # an allocation leaves entries in the emptied vectors: the code reloads the counts and copies them
        if case % 3 == 1:
            for k in range(nkey):
                mem += [(TAGGED, i, None, vals + 0x100 * k + o, 4, rng.choice([0, 1, 2])) for o in (0xA8, 0xF0)]
                mem += [(ZNAM, i, None, vals + 0x100 * k + 0xB8, 4, rng.choice([0, 1, 2]))]

    # the packages: name at +0x10 {text, 0, length}, records at +0x30 {count, data}
    vt = misc + 0x100
    put(vt, q(0, 0, HAS, 0, 0, 0, 0, OPEN, 0, 0, KIND, LIST, NAME, 0))
    suffix = b'_PERM'
    put(0x71018821C8, q(misc + 0x200, 0, len(suffix) if case % 10 else 0))
    put(misc + 0x200, b'_Perm'.ljust(16, b'\0'))
    texts = [b'room_a', b'room_b', b'x_perm', b'y_PeRm', b'z_pErM', b'room_c']
    packs, guids = [], []
    for j, t in enumerate(texts):
        p, text, recs = misc + 0x1000 + 0x100 * j, misc + 0x300 + 0x20 * j, misc + 0x2000 + 0x400 * j
        n = rng.choice([0, 1, 2, 3])
        put(text, t.ljust(16, b'\0'))
        put(p, q(vt, 0) + q(text, 0, len(t)) + bytes(8) + struct.pack('<iiQ', n, n, recs))
        for r in range(n):
            g = rng.choice(pool) if pool and rng.random() < 0.5 else near(rng.choice(pool) if pool else mid)
            if rng.random() < 0.05:
                g = bytes(16)
            guids.append(g)
            rec = struct.pack('<I', ROOM if rng.random() < 0.85 else 0x1234) + g
            rec = rec.ljust(0x30, b'\x11') + q(buf(), shared() if rng.random() < 0.8 else 0, rng.getrandbits(40))
            put(recs + 0x48 * r, rec)
        packs.append(p)
    reg = misc + 0x4000
    put(0x7101874DF0, q(reg))
    order_ = rng.sample(range(len(packs)), len(packs))
    cut = rng.randrange(0, 5)
    lists = [order_[:cut], [], order_[cut:]] if cut else [order_]
    put(reg + 0x18, struct.pack('<iI', len(lists), 0))
    for k, l in enumerate(lists):
        at = misc + 0x4400 + 0x100 * k
        put(reg + 0x20 + 16 * k, struct.pack('<iIQ', len(l), 0, at))
        put(at, b''.join(q(packs[i], 0) for i in l) + q(0, 0))

    def names(which, refs):
        """an array of {text, reference count, length}: the registry's own texts or copies"""
        a = buf()
        out = b''
        for i in which:
            if rng.random() < 0.7:
                text = buf()
                put(text, texts[i].ljust(16, b'\0'))
            else:
                text = misc + 0x300 + 0x20 * i
            out += q(text, shared() if refs and rng.random() < 0.8 else 0, len(texts[i]))
        put(a, out or bytes(8))
        return a

    which = rng.sample(range(6), rng.choice([0, 1, 1, 2, 3]))
    put(self_ + 0x20, struct.pack('<iIQ', len(which), 0, names(which, True)))
    cnt, cap = rng.choice([(0, 0), (0, 1), (0, 8), (2, 2), (2, 16)])
    put(self_, struct.pack('<iiQ', cnt, cap, buf()))
    late = [rng.randrange(6) for _ in range(rng.choice([0, 1, 2, 4]))]
    lst = misc + 0x5000
    put(0x710182A778, q(0 if case % 19 == 3 else lst))
    put(lst + 0x88, struct.pack('<iIQ', len(late), 0, names(late, False)))
    # the running tasks: {.., GUID at +0x14, GUID at +0x24}, 0x68 bytes each
    tasks = misc + 0x6000
    holder = misc + 0x5200
    put(0x7101874DD8, q(0 if case % 13 == 2 else holder))
    put(holder + 0x78, q(0 if case % 13 == 4 else tasks))
    nt = rng.choice([0, 1, 3])
    put(tasks, struct.pack('<iI', nt, 0))
    for k in range(nt):
        pick = lambda: rng.choice(guids) if guids and rng.random() < 0.6 else near(mid)
        put(tasks + 8 + 0x68 * k, bytes(0xC) + pick() + pick())

    # leftover registers of the calls hold frame addresses: nobody writes there
    stack += [(t, i, r, 0, 0, 0) for t in LOCKS + (OPEN, KIND, HAS, DROP, FREE, PARSE, LOWER, INSKEY, INSVAL, GROW, CLOSE, UPDATE,
                                                   TAGGED, ZNAM, TASK) for i in range(24) for r in range(9)]
    STATES.append(({0: self_}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
