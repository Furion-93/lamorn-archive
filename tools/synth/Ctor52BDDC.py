# Entry states for the gen_ctor draft of 0x710052BDDC (src/ctor/Ctor52BDDC.cpp): an entity component starts up. x0 the
# component (0x10 a list of entries, 0x20 the owner, 0x30 the description: count +0x18, rows of 0x3A0 bytes +0x20, 0xC0
# the set of animated parts, 0xC8 the parts, 0xE0 a tree by part id), x1 the world (entity table 0x570160, systems
# 0x6F0288). Every row of the description makes one part; its bytes 0x390 - 0x39A choose the branches.
#   tools/synthsnap.py 0x710052BDDC tools/synth/Ctor52BDDC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 \
#     MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x90=1:0,0xA8=1:0,0xB8=1:0 \
#     tools/equiv.py 0x710052BDDC --real --no-step-in --max-insns 60000 --max-calls 900
import random
import struct

A = 0x7700000000
NEW, NEWA, ERASE, FILL, PART, BOUND, GETA, GETB, ANY, TWO, LINK, MAKE, RECORD, CAST, FIND, LOCAL = (
    0x710001B840, 0x71000227C0, 0x7100407060, 0x710052FCF0, 0x710052EAC0, 0x710036366C, 0x7100363454, 0x7100363370, 0x71003B8780,
    0x710052FF60, 0x7100532600, 0x710052E7C0, 0x71002571E4, 0x7100714480, 0x710052E600, 0x710034AF44)
OTHERS = [0x71000A79A0, 0x71002ECDC0, 0x71003AFF20, 0x710046C530, 0x710046CB0C, 0x71004CBF7C, 0x710052491C, 0x7100524BAC,
          0x710052DF80, 0x710052E0A0, 0x710052E500, 0x710052E934, 0x710052F598, 0x710052F798, 0x710052FF30, 0x710053257C,
          0x7100532778, 0x7100532828, 0x7100532A60, 0x7100532EE0, 0x710053303C, 0x7100533320, 0x71005333EC, 0x71005335C8,
          0x71006BAB18, 0x7100F7A740, 0x710052E1C0, 0x710052E360, 0x71005334C0, 0x7100002A38, 0x710052F998, 0x710052FB44, 0x710040DB38,
          0x710034BA90, 0x71002129E0, 0x7100274F14, 0x710034B808]
STATES = []
rng = random.Random(0x52BDDC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
chance = lambda p: rng.random() < p
OWNER, HOLD1, HOLD2, HOLD3, HOLD4, WORLD, CALL1, CALL2, CALL3, MARK = (
    0x21C57D2B, 0x4368E960, 0x4A8D8E14, 0xCA87DA7F, 0xBDE4AB05, 0xDF31EC16, 0x81519976, 0x7DB10F4C, 0x8F6C4769, 0x3F069BE4)

for case in range(500):
    base = A + case * 0x4000000
    world, at = base + 0x1000000, base + 0x8000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x20000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0x1F) & ~0xF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    _, plain = vtable()
    thing = lambda: obj(0x10, q(plain) + u(rng.choice([1, 2, 2]), 0))
    room = lambda n: obj(n, b'\xEE' * n)

    # the owner and its components
    ids, where = {}, {}
    bad = rng.choice([0, 0, 0, 0.15])
    slots = rng.sample(range(1, 0x1FFFF), 9)
    g90, source_vt = vtable(0x14)
    answers = rng.choice([[1, 1, 1], [1, 1, 1], [1, 0, 1], [0, 1, 1], [1, 1, 0]])
    ret += [(g90 + 4 * 0x12, i, 0, obj(0x20) if answers[min(i, 2)] else 0) for i in range(4)]
    source = obj(0x10, q(source_vt))
    for kind, size in ((OWNER, 0x220), (HOLD1, 0x40), (HOLD2, 0x40), (HOLD3, 0x40), (HOLD4, 0x40), (WORLD, 0x150), (CALL1, 0x40),
                       (CALL2, 0x40), (CALL3, 0x40)):
        g, vt = vtable(4)
        b = bytearray(rng.randbytes(size))
        b[0:8] = q(vt)
        n = len(ids)
        ids[kind] = slots[n] | rng.randrange(1, 0x7FFF) << 17
        struct.pack_into('<I', b, 0x18, ids[kind] + chance(bad))
        b[0x1C] = 0xFA if not chance(bad) else rng.choice([0xF8, 0xFE])
        if kind == OWNER:
            b[0x200:0x218] = q(rng.choice([0, 9]), rng.choice([0, obj(0x40, rng.randbytes(0x40))]), rng.randrange(5))
        if kind == WORLD:
            b[0x148:0x150] = q(rng.choice([0, source, source]))
        where[kind] = obj(size, b)
        chunks.append((world + 0x570160 + 16 * slots[n], q(0 if chance(bad) else where[kind])))
        ret.extend((g + 8, i, 0, kind if not chance(bad) else 0x1234) for i in range(8))
    kinds = [k for k in ids if not chance(0.2)]
    rng.shuffle(kinds)
    cells = [ids[k] if not chance(0.04) else 0xFFFFFFFF for k in kinds]
    o = bytearray(rng.randbytes(0x128))
    o[0x1C] = rng.choice([0xD8, 0xDA, 0x18, 0x10])
    o[0x90:0x98] = q(obj(0x20, rng.randbytes(0x20)))
    ids_at, names = obj(0x40, u(*cells)), obj(0x40, u(*kinds))
    n = 0 if chance(0.04) else len(kinds)
    o[0xB0:0xB8], o[0xC8:0xCC], o[0xD0:0xD8], o[0xE8:0xEC], o[0xF0:0xF8] = q(ids_at), u(n), q(names), u(n), q(names)
    o[0xF8:0xFC], o[0x120:0x128] = u(rng.choice([0, 1, 1])), q(obj(8, q(rng.choice([0, source, source]))))
    owner = obj(0x128, o)

    # the animated parts, sorted by id
    def parts():
        numbers = sorted(rng.sample([3, 5, 8, 20, 0x80, 0xFD], rng.choice([0, 1, 2, 3, 3])))
        items = []
        for number in numbers:
            b = bytearray(rng.randbytes(0xC8))            # 0x14F8 - 0x15BF
            g, vt = vtable(0x18)
            ret.extend((g + 12, i, 0, rng.choice([MARK, MARK, MARK, 5])) for i in range(1))
            ret.extend((g + 4 * k, i, 0, obj(4, rng.randbytes(4))) for k in (0x15, 0x17) for i in range(3))
            b[0x88:0x90] = q(rng.choice([0, obj(0x40, q(vt)), obj(0x40, q(vt)), obj(0x40, q(vt))]))
            near = rng.choice([0, obj(0x40, rng.randbytes(0x40))])
            b[0x90:0x98] = q(rng.choice([0, obj(0x50, rng.randbytes(0x38) + q(rng.choice([0, 9]), near, rng.randrange(9)))]))
            b[0xA0], b[0xC4] = number, rng.randrange(2)
            a = top[0]
            top[0] += 0x1600
            chunks.append((a + 0x14F8, bytes(b)))
            items.append(a)
        return numbers, items, obj(0x20, q(*items)), obj(8, rng.randbytes(8)), chance(0.4)

    numbers, items, list_at, flags_at, done = parts()
    old = obj(0x48, rng.randbytes(0x10) + u(len(items), 4) + q(list_at) + rng.randbytes(0x18) + q(flags_at) + bytes([done]))
    fresh = [room(0x48) for _ in range(6)]
    again = chance(0.05)
    ret += [(NEW, i, 0, old if again and not i else a) for i, a in enumerate(fresh)]
    used = fresh[0] if answers[1] else old
    mem += [(FILL, 0, None, used + o2, n2, v) for o2, n2, v in ((0x10, 4, len(items)), (0x18, 8, list_at), (0x38, 8, flags_at),
                                                               (0x40, 1, done))]

    # the description
    total = rng.choice([1, 1, 2, 2, 3]) if not chance(0.05) else 0
    rows = b''
    for k in range(total):
        r = bytearray(rng.randbytes(0x3A0))
        r[0:8] = q(obj(0x10, rng.choice([b'', b'part', b'a'])))
        r[0x10:0x18] = q(0 if chance(0.05) else 5)
        r[0x28:0x2C] = u(rng.randrange(2))
        r[0x54:0x58] = u(rng.choice([1, 4, 9, 30]))
        r[0x98], r[0x120] = rng.randrange(2), chance(0.4)
        small = rng.choice([0, 1, 2])
        r[0x178:0x188] = u(small, small) + q(obj(0x20))
        big = rng.choice([0, 1, 2])
        r[0x198:0x1A8] = u(big, big) + q(obj(0x20))
        r[0x378:0x37C] = u(rng.choice([0, 1, 2]))
        r[0x390:0x396] = bytes([rng.randrange(2), chance(0.3), chance(0.4), rng.randrange(2), rng.randrange(256), rng.randrange(2)])
        r[0x399:0x39B] = bytes([rng.randrange(2), chance(0.5)])
        rows += bytes(r)
    s = bytearray(rng.randbytes(0xF8))
    entries = rng.choice([0, 0, 1, 2, 3])
    sort = rng.randrange(1 << 32)
    cells = b''.join(u(rng.choice([sort, 7, 7])) + rng.randbytes(0x24) + bytes([rng.choice([2, 2, 2, 0, 1])]) + bytes(7) for _ in range(entries))
    cells_at = obj(0x100, cells)
    s[0x10:0x18] = q(obj(0x60, rng.randbytes(0x50) + u(entries, entries) + q(cells_at)))
    gone = [i for i in range(entries) if not cells[0x30 * i + 0x28] & 2]
    ret += [(ERASE, k, 0, cells_at + 0x30 * (i + 1)) for k, i in enumerate(gone)]
    s[0x20:0x28], s[0x30:0x38] = q(owner), q(obj(0x28, rng.randbytes(0x18) + u(total, total) + q(obj(max(len(rows), 8), rows))))
    s[0x80:0x88] = q(rng.choice([0, thing()]))
    for o2 in (0x88, 0x98):
        have = rng.choice([0, 0, 1, 2])
        cap = rng.choice([have, have + total, have + 5])
        s[o2:o2 + 0x10] = u(have, cap) + q(obj(0x60, q(*[rng.choice([0, thing()]) for _ in range(have)])) if cap else 0)
    s[0xC0:0xC8] = q(old if not answers[1] else rng.choice([0, old]))
    have = rng.choice([0, 0, 1])
    cap = rng.choice([have, have + total, have + 4])
    s[0xC8:0xD8] = u(have, cap) + q(room(0x538 * 7) if cap else 0)
    # the tree by id: {left, right, parent, color, id, value}
    tree = sorted(rng.sample([3, 8, 20, 0x80, 0xFF], rng.choice([0, 1, 3])))
    nodes = [obj(0x28) for _ in tree]
    root, mid = (nodes[len(nodes) // 2], len(nodes) // 2) if nodes else (0, 0)
    for i, a in enumerate(nodes):
        kids = (nodes[0], nodes[2]) if len(nodes) == 3 and i == mid else (0, 0)
        chunks.append((a, q(*kids, 0 if i == mid else root) + u(i != mid, tree[i], i, 0)))
    s[0xD8:0xF8] = u(0, len(nodes)) + q(nodes[0] if nodes else 0, nodes[-1] if nodes else 0, root)
    chunks.append((at, s))

    # the results of the callees
    ret += [(NEWA, i, 0, room(0x1800)) for i in range(5 + 3 * total)]
    for k in range(total):
        ret.append((PART, k, 0, rng.choice([0xFF, 0xFF, 0xFE] + [rng.choice(numbers or [4])] * 4 + [4, 0x90]) | rng.choice([0, 0x300])))
    ret += [(fn, k, 0, obj(0x18, q(thing(), thing()))) for fn in (GETA, GETB) for k in range(total)]
    ret += [(BOUND, k, 0, obj(0x18, rng.randbytes(0x18))) for k in range(total)]
    ret += [(RECORD, k, 0, obj(0x1B8, rng.randbytes(0x10))) for k in range(total)]
    ret += [(CAST, 0, 0, rng.choice([0, where[CALL1]])), (FIND, 0, 0, rng.choice([0, where[CALL3]]))]
    for k in range(total):
        stack += [(ANY, k, 8, 8 * i, 8, thing()) for i in range(4)] + [(TWO, k, 8, 8 * i, 8, thing()) for i in range(4)]
        stack += [(LINK, k, 8, 0, 8, thing()), (LINK, k, 8, 8, 8, thing()), (MAKE, k, 8, 0, 8, rng.choice([0, thing()]))]
        c, d = rng.choice([0, 0, 1, 2]), rng.choice([0, 0, 1, 2])
        stack += [(LOCAL, k, 0, 8, 4, c), (LOCAL, k, 0, 0x470, 4, d), (LOCAL, k, 0, 0x478, 8, rng.choice([room(0x10)] + [0] * (not d)))]
    keys = sorted(rng.sample([1, 2, 4, 9, 15, 30], rng.choice([0, 1, 3, 5])))
    binds = obj(0x28, q(0) + u(len(keys), 8) + q(obj(0x80, b''.join(u(k) + rng.randbytes(16) for k in keys)), 0, obj(0x80, rng.randbytes(0x80))))
    systems = bytearray(q(thing(), binds) + bytes(0x38))
    big = base + 0x2800000
    chunks += [(big + 0xAEE64, rng.randbytes(8))]
    systems[0x40:0x48] = q(big)
    chunks.append((world + 0x6F0288, systems))

    g, vt = vtable()
    alloc = obj(0x10, q(vt))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0]))), (0x71018B6B60, bytes([rng.randrange(2)])),
               (0x71018B6B3C, u(sort))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [NEW, NEWA, ERASE, FILL, PART, BOUND, GETA, GETB, ANY, TWO, LINK, MAKE, RECORD, CAST, FIND,
              LOCAL] + OTHERS for i in range(16) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(8) for r in range(2)]
    STATES.append(({0: at, 1: world}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem}))
