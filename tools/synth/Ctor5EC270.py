# Entry states for the gen_ctor draft of 0x71005EC270 (src/ctor/Ctor5EC270.cpp): x0 an object that collects the elements
# of one kind (arrays of ids +0xC8, +0xD8, +0xE8), sorts them by their index and links neighbours in one or two
# directions; x1 the world (entity table +0x570160). The elements come from an iterator: Fn_7100085A70 finds the first
# one, Fn_71002439E0 the next; both are stubs, the states say what they leave. The function walks them twice.
# Dead: the branches for an iterator that already holds an element (+0x12A8-0x1350, +0x1378-0x13C8, +0x1500-0x1524,
# +0x1590-0x15A0; the flag is cleared right before) and the growth at +0x15D4 (the array was reserved for the count).
#   tools/synthsnap.py 0x71005EC270 tools/synth/Ctor5EC270.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x30=2:0 MP4_EQUIV_ARITY=0x7100085A70=4:0 \
#     tools/equiv.py 0x71005EC270 --real --no-step-in --max-insns 40000 --max-calls 600
import random
import struct

A = 0x7700000000
FIRST, NEXT, COUNT, NEWA, NEW, ALLOC, FREE, LINK, DONE, MAKE, GROW = (
    0x7100085A70, 0x71002439E0, 0x71005EDBD0, 0x71000227C0, 0x710001B840, 0x71000223E4, 0x7100002A38, 0x71005ED868,
    0x71005EDAA4, 0x71005EDE90, 0x71005659DC)
EMPTY = 0x7101825338
KIND, OWNER_KIND = 0x3CFFFC01, 0x2C4F2D31
STATES = []
rng = random.Random(0x5EC270)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])

for case in range(400):
    base = A + case * 0x2000000
    world = base + 0x800000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    ovt = vtable()[1]
    owner = lambda: obj(0x20, q(ovt) + u(rng.choice([0, 1]) if chance(0.3) else rng.randrange(3, 50), 0))
    chunks += [(0x7101822E08, q(EMPTY)), (EMPTY, q(ovt) + u(500 if chance(0.8) else 1, 0))]
    slots = set()

    def entity(kind, good=True):
        """an id and its entity; not good: no entity, an old id, dead, another kind or switched off"""
        k = rng.choice([x for x in (rng.randrange(1, 0x20000) for _ in range(9)) if x not in slots])
        slots.add(k)
        i = k | rng.randrange(1, 0x3FFF) << 17
        bad = None if good else rng.choice(['none', 'null', 'old', 'dead', 'kind'] + ['off'] * (kind == KIND))
        if bad == 'none':
            return 0xFFFFFFFF
        f, vt = vtable()
        ret.extend((f + 8, c, 0, kind ^ (bad == 'kind')) for c in range(5))
        e = bytearray(rng.randbytes(0x300))
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, i ^ (bad == 'old') << 20)
        e[0x1C] = rng.choice([2, 0xDA, 0xFA]) if bad != 'dead' else rng.choice([0, 4, 6])
        struct.pack_into('<Q', e, 0x20, obj(0x20))
        struct.pack_into('<II', e, 0x80, rng.choice([4, 4, 1]), rng.choice([4, 4, 2]))
        e[0xB0] = rng.randrange(1, 9) if bad == 'off' else 0
        last = obj(0x40) if chance(0.6) else 0
        struct.pack_into('<QQQ', e, 0x100, last if chance(0.7) else 0, last, rng.randrange(9))
        a = obj(0x300, e)
        chunks.append((world + 0x570160 + 16 * k, q(0 if bad == 'null' else a, 0)))
        return i

    mode = rng.choice([0, 1, 2, 2, 2, 2, 3 if chance(0.3) else 2])
    n = rng.choice([0, 1, 3, 4, 6, 8, 9, 12]) if case % 10 else 34
    many = rng.randrange(n + 1, n + 4)          # the size of the iterator's table
    entries = obj(0x30 * many, b''.join(rng.randbytes(0x18) + q(0, owner()) + bytes([rng.randrange(2)]) + bytes(7)
                                        for _ in range(many)))
    end = entries + 0x30 * (many if n else rng.choice([0, many]))
    many = (end - entries) // 0x30
    order = list(range(n))
    rng.shuffle(order)
    negative = rng.choice([0, 0, 0.2, 0.4])
    seen = []
    for i in range(n):
        good = chance(rng.choice([0.5, 1, 1]))
        index = -rng.randrange(1, 99) if chance(negative) else order[i]
        seen.append((obj(0x20, rng.randbytes(8) + u(index)), entity(KIND, good), good, index))
    found = sum(x[2] for x in seen)
    sorted_ = found - sum(x[2] and x[3] < 0 for x in seen)

    def first(i, cur, ident):
        stack.extend([(FIRST, i, 1, 0, 8, cur), (FIRST, i, 1, 0x60, 4, ident), (FIRST, i, 1, 0x30, 1, rng.randrange(2))] +
                     [(FIRST, i, 1, 0x18 + 8 * k, 8, rng.randrange(1 << 60)) for k in range(3)])

    first(0, entries if n else end, rng.randrange(1 << 32))
    for walk in range(2):
        first(1 + walk, entries if n else end, seen[0][1] if n else 0)
        for i in range(n):
            c = walk * n + i
            more = i + 1 < n
            stack.append((NEXT, c, 0, 0, 8, entries + 0x30 * (i + 1) if more else end))
            if more:
                stack += [(NEXT, c, 0, 0xE8, 8, seen[i + 1][0]), (NEXT, c, 0, 0x108, 4, seen[i + 1][1])]
    if n:       # the first element's component comes from the table
        chunks[:] = [(a, d[:0x18] + q(seen[0][0]) + d[0x20:] if a == entries else d) for a, d in chunks]
    for i in range(3, 6):
        ok = chance(0.8)
        first(i, entries if chance(0.9) else end, entity(OWNER_KIND, ok) if i == 3 else rng.randrange(1 << 32))
    ret.append((COUNT, 0, 0, n))
    top[0] = (top[0] + 0x3FF) & ~0x3FF
    bits = obj(0x100, b'\xEE' * 0x100)
    ret.append((NEWA, 0, 0, bits + rng.choice([0, 0, 8, 0x10])))
    ret += [(ALLOC, i, 0, obj(0x100, b'\xEE' * 0x100)) for i in range(3)] + [(NEW, 0, 0, obj(0x80, b'\xEE' * 0x80))]

    cols = rng.choice([1, 2, 3, 4, max(1, sorted_)])
    rows = max(1, (sorted_ + cols - 1) // cols) + (rng.randrange(1, 3) if chance(0.1) else 0)
    look = bytearray(rng.randbytes(0x40))
    struct.pack_into('<Iiii', look, 8, mode, cols, rows, rng.choice([1, 2, 3, 50]))
    look[0x25:0x28] = bytes([rng.randrange(2), rng.randrange(2), int(chance(0.6))])
    s = bytearray(rng.randbytes(0x180))
    table = obj(0x80, rng.randbytes(0x50) + q(many, entries))
    struct.pack_into('<Q', s, 0x10, table)
    struct.pack_into('<Q', s, 0x30, obj(0x40, look))
    for o, need in ((0xC8, found), (0xD8, sorted_), (0xE8, found - sorted_)):
        have = rng.choice([0, need, max(0, need - 1), need + 1])
        cap = max(have, rng.choice([have, need, need + 3]))
        struct.pack_into('<IIQ', s, o, have, cap, obj(0x100, rng.randbytes(0x100)))
    lvt = vtable()[1]
    struct.pack_into('<Q', s, 0x108, obj(0x40, q(lvt)) if chance(0.7) else 0)
    s[0x114] = 0
    struct.pack_into('<i', s, 0x11C, rng.choice([-1, 0, 1, 2, 4]))
    alloc = obj(0x20, q(vtable()[1]))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [FIRST, NEXT, COUNT, NEWA, NEW, ALLOC, FREE, LINK, DONE, MAKE, GROW]
              for i in range(80 if fn == NEXT else 36) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(6) for r in (0, 1) if (fn, i, r) not in written]
    STATES.append(({0: obj(0x180, s), 1: world}, chunks, {'ret': ret, 'stack': stack}))
