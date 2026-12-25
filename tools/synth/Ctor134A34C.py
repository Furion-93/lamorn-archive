# Entry states for the gen_ctor draft of 0x710134A34C (src/ctor/Ctor134A34C.cpp): x0 a component that shows the
# progress of one objective, x1 the state context. Three tables sorted by a key (of D +0x20D8) give the record of the
# objective, its group and its progress; events go to the matching connections (component +0x10: count +0x30, entries
# of 0x40 bytes at +0x38) through FireConnection; entities +0xC0, +0xC8, +0xCC, the lists +0xE8 and +0xD8.
#   tools/synthsnap.py 0x710134A34C tools/synth/Ctor134A34C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 \
#     MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x68=4:1,0x100=1:0 \
#     tools/equiv.py 0x710134A34C --real --no-step-in --max-insns 40000 --max-calls 600
import random
import struct

A = 0x7700000000
FIRE, PLAY = 0x71000E9EE0, 0x710018AE34
EMPTY = 0x7101825338
STATES = []
rng = random.Random(0x134A34C)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
chance = lambda p: rng.random() < p

for case in range(600):
    base = A + case * 0x4000000
    world = base + 0x1000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x10000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        g = fns[0]
        fns[0] += 0x200
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    ovt = vtable()[1]
    shared = lambda: obj(0x20, q(ovt) + u(1 if chance(0.5) else rng.randrange(2, 50), 0))
    chunks += [(0x7101822E08, q(EMPTY)), (EMPTY, q(ovt) + u(rng.choice([0, 1, 500, 500, 500]), 0))]
    slots = set()

    def entity(kind, good, size=0x400, slot=0x10):
        """an id and the bytes of its entity; not good: no entity, an old id, dead or another kind"""
        k = rng.choice([x for x in (rng.randrange(1, 0x20000) for _ in range(9)) if x not in slots])
        slots.add(k)
        i = k | rng.randrange(1, 0x3FFF) << 17
        bad = None if good else rng.choice(['none', 'null', 'old', 'dead', 'kind'])
        if bad == 'none':
            return 0xFFFFFFFF, None
        g, vt = vtable(0x28)
        ret.extend((g + slot // 2, c, 0, kind ^ (bad == 'kind')) for c in range(3))
        e = bytearray(rng.randbytes(size))
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, i ^ (bad == 'old') << 20)
        e[0x1C] = rng.choice([2, 0xDA, 0xFA]) if bad != 'dead' else rng.choice([0, 4, 6])
        a = top[0]
        top[0] += (size + 0xFF) & ~0xFF
        chunks.append((world + 0x570160 + 16 * k, q(0 if bad == 'null' else a, 0)))
        chunks.append([a, e])
        return i, e

    plain = chance(0.12)                        # D +0x2140: no progress is shown
    keys = sorted(rng.sample(range(1, 1 << 31), 9))
    key = rng.choice(keys)
    second = rng.choice(keys)
    link = chance(0.6)                          # the record names another key for the second table
    n1, n3 = rng.choice([0, 1, 4, 9, 9, 9, 9]), rng.choice([0, 2, 9, 9, 9, 9])
    rows = lambda: b''.join(u(k) + rng.randbytes(0x10) for k in keys)
    record = bytearray(rng.randbytes(0xD0))
    parts = rng.choice([0, 1, 2, 3, 4])
    texts = [rng.randbytes(rng.choice([1, 3, 8])) for _ in range(3)]
    for o in (0x40, 0x58):
        t = rng.choice(texts) if chance(0.8) else b''
        struct.pack_into('<QQQ', record, o, obj(0x10, t), rng.choice([0, shared()]), len(t))
    struct.pack_into('<I', record, 0x80, parts & 0xFFFFFFFF)
    struct.pack_into('<Q', record, 0x88, obj(0x80, rng.randbytes(0x80)))
    struct.pack_into('<I', record, 0x14, second if link else 0x1344b4aa)
    group, idx = rng.randrange(8), rng.randrange(3)
    pairs = b''.join(u(group, idx) if k == key else u(rng.choice([10, 1, 5]), 0) for k in keys)
    progress = rng.choice([-1, 0, 0.25, 0.75, 1, 1, 1, 1, 1.5])
    e_ = bytearray(0x200)
    struct.pack_into('<I', e_, 0x70, n1)
    struct.pack_into('<QQQ', e_, 0x78, obj(0x100, rows()), 0, obj(0x80, pairs) if chance(0.97) else 0)
    for g in range(8):
        struct.pack_into('<Q', e_, 0xA0 + 16 * g, 0 if chance(0.04) else obj(0x300, bytes(0xD0 * idx) + record))
    struct.pack_into('<I', e_, 0x148, n3)
    struct.pack_into('<Q', e_, 0x150, obj(0x100, rows()))
    struct.pack_into('<Q', e_, 0x160, 0 if chance(0.04) else
                     obj(0x80, u(*[f(progress) if k == key else f(0.5) for k in keys])))
    d = obj(0x2200)
    chunks[-1] = (d + 0x20D8, u(key if chance(0.95) else key + 1))
    chunks.append((d + 0x2140, bytes([plain])))
    c = obj(0x200)
    chunks[-1] = (c + 0x38, u(rng.choice([0, 1, 2, 3, 4, 5, 6]), 0))
    chunks.append((c + 0x1A0, q(d if chance(0.98) else 0)))
    b = obj(0x100)
    top[0] += 0x90000
    chunks[-1] = (b + 0x7F5D0, q(c))
    chunks.append((b + 0x81C20, q(obj(0x200, e_) if chance(0.95) else 0)))
    ctx = obj(0x20, q(0, 0, obj(0x10, q(0, b))))
    chunks = [x for x in chunks if x[0] != ctx]
    ctx = world
    chunks.append((world + 0x10, q(obj(0x10, q(0, b)))))

    # connections and events
    any_ = rng.randrange(1, 1 << 31)            # the event that stands for every event
    first = any_ if chance(0.5) else 0
    events = [rng.choice([any_, 0, 0, rng.randrange(1, 1 << 31)]) if chance(0.5) else 0x1000 + i for i in range(6)]
    for i, o in enumerate((0x272C, 0x2730, 0x2734, 0x2738, 0x273C, 0x2740)):
        chunks.append((0x7101AB0000 + o, u(events[i])))
    chunks.append((0x7101AB0A80, u(any_)))
    words = [rng.randrange(4) for _ in range(24 * 5)]
    m = rng.choice([0, 1, 3, 5, 8])
    conns = b''
    for _ in range(m):
        g, vt = vtable(4)
        ret.extend((g + 8, i, 0, rng.choice([0xA62A133D, 0x0A78C2DD, 7])) for i in range(8))
        arg = obj(0x20, q(vt) + bytes([rng.randrange(2)]) + (bytes(7) if chance(0.8) else u(0, 1)[1:]))
        conns += u(rng.choice(events + [any_, 5]), 0) + rng.randbytes(0x18) + q(arg) + rng.randbytes(0x18)
    table = obj(0x40, rng.randbytes(0x30) + u(m, m) + q(obj(0x200, conns)))

    s = bytearray(rng.randbytes(0x400))
    struct.pack_into('<Q', s, 0x10, table)
    look = bytearray(rng.randbytes(0x50))
    for o in (8, 0x20, 0x38):
        struct.pack_into('<QQ', look, o, obj(0x10, b'abc'), rng.choice([0, shared()]))
    struct.pack_into('<Q', s, 0x30, obj(0x50, look))

    def holder(e):
        """entity +0xC0: what it plays (+0x160 frame, +0x164 number of frames, +0x9A flags, +0xC0 a copy of +0x2F8)"""
        p = bytearray(rng.randbytes(0x180))
        frames = rng.choice([0, 1, 5, 5])
        struct.pack_into('<II', p, 0x160, rng.choice([0, 1, 3, 4, 5]), frames)
        struct.pack_into('<H', p, 0x9A, rng.randrange(1 << 16) & ~0x403 | (0 if chance(0.8) else rng.choice([1, 2, 0x400])))
        word = struct.unpack_from('<I', e, 0x2F8)[0]
        struct.pack_into('<I', p, 0xC0, rng.choice([word & ~(1 << 27), word | 1 << 27, 5]))
        struct.pack_into('<Q', e, 0xC0, 0 if chance(0.05) else obj(0x10, q(0 if chance(0.05) else obj(0x180, p))))
        t = rng.choice(texts) if chance(0.8) else b''
        own = obj(0x10, t)
        if chance(0.3):
            own, t = struct.unpack_from('<Q', record, rng.choice([0x40, 0x58]))[0], rng.choice(texts)
        struct.pack_into('<QQQ', e, 0xD0, own, 0, len(t))

    for o, p in ((0xC0, 0.7), (0xC8, 0.85)):
        i, e = entity(0x38ACAAF1, chance(p))
        struct.pack_into('<I', s, o, i)
        if e is not None:
            holder(e)
    i, e = entity(0x25D40AC3, chance(0.7), slot=0x18)
    struct.pack_into('<I', s, 0xCC, i)
    ids = []
    for _ in range(rng.choice([0, 1, 3, 4])):
        i, e = entity(0xDF31EC16, chance(0.8))
        ids.append(i)
        if e is not None:
            g, vt = vtable(0x28)
            ret.append((g + 0x80, 0, 0, rng.choice([0, obj(0x10), obj(0x10)])))
            struct.pack_into('<Q', e, 0x148, rng.choice([0, obj(8, q(vt)), obj(8, q(vt))]))
    struct.pack_into('<II', s, 0xE8, len(ids), len(ids))
    struct.pack_into('<Q', s, 0xF0, obj(0x20, u(*ids)))
    ids = []
    for _ in range(rng.choice([0, 1, 2, 4])):
        i, e = entity(0xFDD83489, chance(0.8))
        ids.append(i)
        if e is not None:
            h = rng.randrange(1 << 25) << 7 | len(ids) * 9
            struct.pack_into('<I', e, 0x250, 0xFFFFFFFF if chance(0.1) else h)
            at = 0x7101833118 + (h & 0x7F) * 0x3B8
            chunks.append((at + 8, u(h ^ chance(0.15) << 20)))
            chunks.append((at + 0x62, struct.pack('<H', rng.randrange(1 << 16) & ~0x10 | chance(0.2) << 4)))
    struct.pack_into('<II', s, 0xD8, len(ids), len(ids))
    struct.pack_into('<Q', s, 0xE0, obj(0x20, u(*ids)))
    struct.pack_into('<f', s, 0xF8, rng.choice([-1, 0, 0.5, 0.99, 1, 2]))
    struct.pack_into('<Q', s, 0x3A0, obj(0x200, u(*words)))
    struct.pack_into('<iiiBB', s, 0x3A8, rng.choice([-1, 0, 1]), rng.choice([-1, 0, 1]), rng.choice([0, 1, 2, 3]),
                     rng.randrange(2), rng.randrange(2))
    alloc = obj(0x20, q(vtable()[1]))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    for i in range(3):                          # what Fn_710018AE34 leaves: a count and records with a counted object
        k = rng.choice([0, 1, 2, 4])
        stack.append((PLAY, i, 3, 0, 4, k))
        for j in range(k):
            stack += [(PLAY, i, 3, 0x30 + 0x40 * j, 8, rng.choice([0, shared(), shared()])),
                      (PLAY, i, 3, 0x40 + 0x40 * j, 1, int(chance(0.8)))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [FIRE, PLAY, 0x7100AE35B8, 0x7100B9ADAC, 0x710018B3F4]
              for i in range(40) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(6) for r in range(4)]
    STATES.append(({0: obj(0x400, s), 1: ctx}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack}))
