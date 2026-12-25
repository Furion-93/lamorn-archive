# Entry states for the gen_ctor draft of 0x710132E8EC (src/ctor/Ctor132E8EC.cpp): the update of a panel that shows the
# player's status. x0 the component (0x10 its connections, 0x30 settings, 0x138 - 0x250 the values shown last and the ids
# of the texts, bars and models), x1 the world ([0x10] + 8: the game's data, entity table 0x570160). Every value that
# changed goes to its entity and through the connections with the matching key; the keys are words in .bss.
#   tools/synthsnap.py 0x710132E8EC tools/synth/Ctor132E8EC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=2:0,0x8=1:0,0x10=1:0,0x18=1:0,0x30=2:0,0x68=4:1 \
#     MP4_EQUIV_ARITY=0x710011D1C8=4:0,0x71000C4DC4=1:0 \
#     tools/equiv.py 0x710132E8EC --real --no-step-in --max-insns 60000 --max-calls 1500
import random
import struct

A = 0x7700000000
MODE, SHOW, FILL, PICK, JOIN, SWAP, GUARD, NEW = (
    0x710075A5B0, 0x710011D1C8, 0x710018AE34, 0x7100D16E00, 0x7100AACE00, 0x7100DDB1C4, '__cxa_guard_acquire', 0x710001B840)
OTHERS = [0x7100015B50, 0x7100067A8C, 0x71000BC8FC, 0x71000C4DC4, 0x71003C747C, 0x71004061D4, 0x71005D466C, 0x71005D4B04,
          0x71008F3CF4, 0x7100D16EC8, 0x71000E9EE0, 0x7100068160]
STATES = []
rng = random.Random(0x132E8EC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
chance = lambda p: rng.random() < p
TEXT, WHEEL, LIST, MODEL, GLOW, NEEDLE, HERO, NOTE, LAMP, BAR = (0xA7DB53C1, 0xAD2098FA, 0x38ACAAF1, 0xD8726471, 0xB85D6790, 0x2C4F2D31,
                                                            0x4A284A1D, 0x78ADD45F, 0x05DD288E, 0x25D40AC3)
WIRE1, WIRE2 = 0xE65F6844, 0x0CEAE520
DIGITS = [0x9598FE15, 0xA056DB08, 0x00853084, 0xD0467BC2]

for case in range(700):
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

    noise = lambda n: bytearray(f(*[rng.uniform(-2, 2) for _ in range(n // 4)]))
    count = iter(range(1 << 30))
    slots = iter(rng.sample(range(1, 0x1FFFF), 64))
    bad = rng.choice([0, 0, 0, 0.1])
    _, plain = vtable()
    matrix = lambda: obj(0x50, noise(0x50))

    def shared(text=None):
        """{pointer, counter, length}: a shared string, or none"""
        if chance(0.2):
            return q(obj(0x10, b'abc'), 0, 3)
        return q(obj(0x10, text or b'hello'), obj(0x10, q(0) + u(rng.choice([1, 1, 1, 2]), 1)), 5)

    keys = rng.sample(range(1, 1 << 32), 5)
    key = lambda: rng.choice(keys + [0])

    def wires(pool, most=4):
        """a component's connections: key, +0x20 {virtual type, +8 number, +0xC sub-number}"""
        cells = b''
        n = rng.choice([0, 1, 2, most])
        for _ in range(n):
            g, vt = vtable(4)
            kind = rng.choice([WIRE1, WIRE1, WIRE2, WIRE2, 7])
            ret.extend((g + 8, i, 0, kind) for i in range(40))
            payload = obj(0x10, q(vt) + u(rng.choice([0, 0, 1, 2, 5]), rng.choice([0, 0, 1, 2])))
            cells += u(pool(), 0) + rng.randbytes(0x18) + q(payload if chance(0.9) else payload) + rng.randbytes(0x18)
        b = noise(0x40)
        b[0x30:0x34], b[0x38:0x40] = u(n), q(obj(0x100, cells))
        return obj(0x40, b)

    def entity(kind, b, size=None):
        """an entity of that type in the table; gives its id"""
        b = bytearray(b)
        g, vt = vtable(0x10)
        slot = next(slots)
        number = slot | rng.randrange(1, 0x7FFF) << 17
        b[0:8], b[0x18:0x1C] = q(vt), u(number + chance(bad))
        b[0x1C] = rng.choice([0xF8, 0xFE]) if chance(bad) else rng.choice([0xDA, 0xDA, 0xDA, 0x1A])
        owner = noise(0x40)
        owner[0x38:0x40] = q(matrix())
        if not struct.unpack_from('<Q', b, 0x20)[0] or kind in (WHEEL, LAMP):
            b[0x20:0x28] = q(obj(0x40, owner))
        a = obj(len(b), b)
        chunks.append((world + 0x570160 + 16 * slot, q(0 if chance(bad) else a)))
        wrong = chance(bad)
        for k in (2, 3):
            ret.extend((g + 4 * k, i, 0, 0x1234 if wrong else kind) for i in range(12))
        return number if not chance(0.05) else 0xFFFFFFFF, a

    def target():
        """a system with a pointer to a member function at +0x3FF0"""
        g, vt = vtable()
        sink = obj(0x40, q(vt))
        return g, obj(0x4018, bytes(0x3FF0) + (q(sink, g + 0x1C, 0) if chance(0.5) else q(sink, 0x10, 1)))

    def body(kind):
        """what a LIST or a MODEL points to at +0x20"""
        _, system = target()
        hub = noise(0x98)
        hub[0x90:0x98] = q(system)
        b = noise(0x180)
        b[0x18:0x1C], b[0x1C], b[0x20:0x28] = u(rng.randrange(1 << 20)), rng.choice([0xDA, 0x1A]), q(obj(0x98, hub))
        return b

    def listeners(n):
        a = 0
        for _ in range(n):
            g, vt = vtable()
            who = obj(0x20, q(vt) + rng.randbytes(0x18))
            a = obj(0x30, rng.randbytes(0x10) + q(a) + (q(who, g + 0x18, 0) if chance(0.5) else q(who, 8, 1)))
        return a

    def text():
        b = noise(0x60)
        b[0x50:0x54] = u(rng.randrange(1000))
        number, a = entity(TEXT, b)
        for i in range(8):
            if chance(0.5):
                mem.append((SHOW, i, None, a + 0x50, 4, rng.randrange(1000)))
        return number

    def wheel(level):
        b = noise(0xC0)
        b[0x10:0x18] = q(wires(lambda: rng.choice(DIGITS)))
        b[0xB0:0xB4] = f(rng.choice([0, 1, 0.25, level]))
        return entity(WHEEL, b)[0]

    def a_list():
        b = body(LIST)
        c = noise(0xF0)
        c[0x20:0x28] = q(obj(0x180, b))
        words = rng.choice([b'abcde', b'abcdf', b'abc', b''])
        c[0xD0:0xD8], c[0xE0:0xE8] = q(rng.choice([obj(0x10, words), name_at])), q(len(words))
        return entity(LIST, c)[0]

    def model():
        b = body(MODEL)
        b[0x38:0x40] = q(matrix() if chance(0.7) else obj(0x50, f(1, 0, 0, 5, 0, 1, 0, 6, 0, 0, 1, 7, 0, 0, 0, 5, 6, 7)))
        b[0x178:0x180] = q(listeners(rng.choice([0, 1, 2])))
        c = noise(0xA0)
        c[0x20:0x28] = q(obj(0x180, b))
        c[0x90:0x98] = u(rng.choice([0, 1, 2]), rng.choice([1, 4, 8]))
        return entity(MODEL, c)[0]

    # the game's data
    y = noise(0x2140)
    name_at = obj(0x10, b'abcde')
    y[0x40:0x50] = q(rng.choice([0x11, 0x12]), 0x21)
    n = rng.choice([5, 5, 3, 0])
    y[0x60:0x78] = q(name_at, 0, n)
    y[0x78:0x7C] = f(rng.choice([0.5, 0.75]))
    shown = rng.choice([0, 1, 2, 3])
    y[0x1DA0:0x1DA4] = u(shown)
    y[0x1DA8:0x1DB0] = q(obj(0x60, b''.join(rng.randbytes(12) + f(rng.choice([0, 0, rng.uniform(0, 1)]), rng.choice([1, 1, 0.3, 0]),
                                                                  rng.uniform(-0.2, 1.2)) for _ in range(4))))
    y[0x20FC] = rng.choice([0, 1, 2, 4, 5, 0xFF, rng.randrange(256)])
    state, sub = rng.choice([0, 1, 2, 5]), rng.choice([0, 1, 2])
    y[0x2100:0x2110] = u(state, sub) + f(rng.choice([0.25, 0.5, 2]), rng.choice([0.1, 1]))
    y[0x2118:0x2128] = u(*[rng.randrange(3) for _ in range(4)])
    y[0x212C:0x2134] = f(rng.choice([1, 5, 10, 0]), rng.choice([5, 10, 10, 0]))
    y[0x2138:0x2140] = u(rng.randrange(4), rng.randrange(4))
    g_ = noise(0x1A8)
    g_[8:12] = f(rng.choice([0, 1, -0.5, float('inf')]))
    g_[0x28:0x2C] = f(rng.choice([0, 1, -0.5, float('inf')]))
    g_[0x15A] = rng.randrange(2)
    g_[0x160:0x164] = u(rng.randrange(4))
    many = rng.choice([0, 1, 2, 4])
    g_[0x170:0x174] = u(many)
    g_[0x178:0x180] = q(obj(0x10, u(*[rng.randrange(3) for _ in range(4)])))
    g_[0x188:0x190] = q(obj(0xA0, b''.join(shared() + u(rng.randrange(3)) + f(rng.uniform(0, 1)) + u(rng.choice([0, 0, 1, 2]), rng.choice([1, 1, 0]))
                                          for _ in range(4))))
    g_[0x1A0:0x1A8] = q(obj(0x2140, y) if not chance(0.02) else 0)
    game = obj(0x1A8, g_)
    numbers = sorted(rng.sample([2, 4, 7, 9, 20], rng.choice([0, 2, 4, 5])))
    stats = noise(0x68)
    stats[0x48:0x4C], stats[0x50:0x58] = u(len(numbers)), q(obj(0x70, b''.join(u(k) + rng.randbytes(16) for k in numbers)))
    amounts = [99, 100, 199, 200, 150, 250, 57, 0, 1, 3, 12]
    stats[0x60:0x68] = q(rng.choice([0] + [obj(0x80, b''.join(f(rng.choice(amounts), 0, 0, rng.choice(amounts), 0, 0) for _ in range(5)))] * 5))
    people = rng.choice([0, 1, 2])
    crowd = b''
    for _ in range(people):
        b = noise(0x258)
        b[0:0x10], b[0x2C:0x30] = q(rng.choice([0x11, 0x12]), rng.choice([0x21, 0x21, 0x22])), u(rng.choice([1, 1, 0]))
        pairs = [(0x31, 0x32), (0x33, 0x34), (0, 0), (0, 5)]
        b[0xA0:0xB0] = q(0x99, 0x99)
        if struct.unpack_from('<I', b, 0x2C)[0] == 1:
            b[0:0x10] = q(0x11, 0x21)
        crowd += bytes(b)
    # the code goes on at the entry's +0xA0 with another key pair when the entry is of another sort
    crew = obj(0x18, u(people, 0) + q(obj(0x520, crowd)))
    data = base + 0x2000000
    chunks += [(data + 0x7F5D0, q(game, crew)), (data + 0x7F5F0, q(obj(0x68, stats)))]
    chunks.append((world + 0x10, q(obj(0x10, q(0, data)))))

    # the component
    c = noise(0x258)
    c[0x10:0x18], c[0x18:0x1C] = q(wires(key)), u(rng.randrange(1 << 20))
    owner = noise(0x40)
    owner[0x18:0x1C], owner[0x38:0x40] = u(rng.randrange(1 << 20)), q(matrix())
    c[0x20:0x28] = q(obj(0x40, owner))
    s = noise(0x78)
    for o in (8, 0x1C, 0x30):
        s[o:o + 4] = u(rng.choice(numbers or [1]) if chance(0.85) else 3)
    s[0x48:0x60], s[0x60:0x78] = shared(), shared()
    c[0x30:0x38] = q(obj(0x78, s))
    for o in (0xD4, 0xD8, 0xDC, 0xE0):
        c[o:o + 4] = u(entity(NOTE, noise(0x40))[0])
    c[0x128:0x12C] = u(rng.choice([0, 1, 2, 2, 5, 8, 9]))
    c[0x130:0x138] = u(rng.choice([state, state, 1]), rng.choice([0, 1]))
    c[0x138] = rng.choice([0, 1, y[0x20FC], rng.randrange(256)])
    c[0x13C:0x144] = u(rng.randrange(3), rng.randrange(3))
    c[0x144] = chance(0.3)
    full = rng.choice([100.0, 64.0, 99.0, 0.0])
    before, after = rng.choice(amounts), rng.choice(amounts)
    c[0x148:0x14C] = u(text())
    c[0x14C:0x154] = u(wheel(before / (full or 1)), wheel(after / (full or 1)))
    c[0x154:0x15C] = u(text(), text())
    c[0x15C:0x168] = u(before, after, rng.choice([0, 0, 1, 2]))
    c[0x170:0x178] = u(entity(BAR, noise(0x40))[0], a_list())
    c[0x178:0x17C] = f(rng.choice([0.25, 3, 4]))
    n = rng.choice([0, 1, 2, 3])
    c[0x180:0x184], c[0x188:0x190] = u(n), q(obj(0x10, u(*[model() for _ in range(n)])))
    c[0x198:0x1A0] = q(obj(0x10, u(*[entity(GLOW, noise(0x40))[0] for _ in range(n)])))
    c[0x1A0:0x1A8] = u(*[entity(BAR, noise(0x40))[0] for _ in range(2)])
    c[0x1A8:0x1AC] = f(rng.choice([0.5, 0.2]))
    if chance(0.85):
        for o in (0x1A0, 0x1A4):                     # without its entity the code calls through a null pointer
            if c[o:o + 4] == u(0xFFFFFFFF):
                c[0x1A8:0x1AC] = y[0x78:0x7C]
    c[0x1AC:0x1B0] = u(a_list())
    n = rng.choice([0, 1, 2, 3])
    c[0x1B0:0x1B4], c[0x1B8:0x1C0] = u(n), q(obj(0x10, u(*[entity(BAR, noise(0x40))[0] for _ in range(n)])))
    c[0x1C8:0x1D0] = q(obj(0x10, u(*[a_list() for _ in range(n)])))
    c[0x1D8:0x1E0] = q(obj(0x10, u(*[model() for _ in range(n)])))
    c[0x1E8:0x1F0] = q(obj(0x10, u(*[rng.choice([0, 1, 2, 0xFFFFFFFF]) for _ in range(n)])))
    c[0x1F4:0x204] = u(*[rng.randrange(3) for _ in range(4)])
    c[0x208:0x20C] = u(rng.randrange(4))
    for o in range(0x20C, 0x22C, 8):
        c[o:o + 8] = u(text(), rng.randrange(3))
    c[0x22C:0x230] = u(text())
    n = rng.choice([0, 1, 2])
    c[0x230:0x234], c[0x238:0x240] = u(n), q(obj(0x10, u(*[entity(BAR, noise(0x40))[0] for _ in range(n)])))
    c[0x240:0x244] = f(rng.choice([0, 3, 12, 20]))
    b = noise(0x190)
    for o in (0x48, 0x88, 0xC8):
        g, vt = vtable(4)
        b[o:o + 8] = q(rng.choice([0, obj(0x10, q(vt)), obj(0x10, q(vt))]))
    b[0x148:0x14C], b[0x185], b[0x188] = u(rng.randrange(2)), rng.randrange(2), 0
    c[0x244:0x248] = u(entity(NEEDLE, b)[0])
    lamp = noise(0x48)
    lamp[0x30:0x38] = q(obj(0x10, bytes([rng.randrange(2)] * 0x10)))
    lamp[0x38:0x3A], lamp[0x40:0x48] = bytes([rng.randrange(2), chance(0.2)]), q(listeners(rng.choice([0, 1, 2])))
    c[0x248:0x24C] = u(entity(LAMP, lamp)[0])
    h = noise(0x338)
    marks = [(0x31, 0x32), (0x33, 0x34), (0x99, 0x99), (0, 5), (0, 0)]
    rng.shuffle(marks)
    n = rng.choice([0, 1, 3, 5])
    h[0x308:0x30C], h[0x310:0x318] = u(n), q(obj(0x50, b''.join(q(*m) for m in marks)))
    h[0x328:0x32C], h[0x330:0x338] = u(rng.choice([0, 2, 5])), q(obj(0x20, f(*[rng.choice([0, 90, -200, 350]) for _ in range(5)])))
    b = noise(0x40)
    b[0x30:0x38] = q(obj(0x338, h))
    c[0x24C:0x250] = u(entity(HERO, b)[0])
    c[0x250:0x252] = bytes([rng.randrange(2), rng.randrange(2)])
    chunks.append((at, c))

    # the words in .bss: keys of the connections, the tables with a guard byte
    for lo, hi in ((0x180, 0x1E4), (0x24C, 0x258), (0x260, 0x26C), (0x278, 0x288), (0x290, 0x29C)):
        chunks.append((0x7101AA0000 + lo, u(*[key() for _ in range(lo, hi, 4)])))
    chunks.append((0x7101AA0248, f(full)))
    chunks += [(0x7101AA0000 + o, bytes([chance(0.7)])) for o in (0x258, 0x270, 0x288, 0x2A0, 0x2C0, 0x2E0)]
    chunks += [(0x7101A9E4C0, u(0 if chance(0.85) else key())), (0x7101A9E4D0, u(key(), key()))]
    chunks.append((0x7101851460, bytes([chance(0.5)])))
    chunks.append((0x7101822E08, q(0x7101825338)))
    g, vt = vtable()
    chunks.append((0x7101825338, q(vt) + u(rng.choice([0, 1, 1, 2]), 1)))
    g, vt = vtable()
    heap = obj(0x10, q(vt))
    regions = obj(0x200, q(*[rng.choice([heap, heap, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([heap, 0])))]

    # the results of the callees
    ret += [(MODE, 0, 0, rng.choice([0, 4, 4, 5, 6])), (NEW, 0, 0, obj(0x20, b'\xEE' * 0x20))]
    ret += [(PICK, i, 0, rng.choice([0, 1, 2, 3, 0xFFFFFFFF])) for i in range(4)]
    ret += [(GUARD, i, 0, rng.randrange(2)) for i in range(8)]
    turn = rng.choice([0, 1.5, 3, -3]), rng.choice([0, 1.5, 3, -3])
    if case % 4 == 0:  # past half a turn, so that the sum is wrapped (atan2f itself ends at pi)
        turn = (5, 5) if case % 8 else (-5, -5)
    ret += [('atan2f', i, 32, bits(turn[i])) for i in range(2)]
    ret += [(fn, i, 32, bits(rng.uniform(-1, 1))) for fn in ('cosf', 'sinf') for i in range(4)]
    for i in range(8):
        n = rng.choice([0, 0, 1, 2])
        stack.append((FILL, i, 3, 0, 4, n))
        for k in range(n):
            text_at, counter, _ = struct.unpack('<3Q', shared())
            stack += [(FILL, i, 3, 0x40 + 0x40 * k, 1, rng.choice([1, 1, 0])), (FILL, i, 3, 0x28 + 0x40 * k, 8, text_at),
                      (FILL, i, 3, 0x30 + 0x40 * k, 8, counter)]
    for fn, r, o in ((JOIN, 8, 0), (SWAP, 0, 8)):
        text_at, counter, _ = struct.unpack('<3Q', shared())
        stack += [(fn, 0, r, o, 8, text_at), (fn, 0, r, o + 8, 8, counter)]
    written = {(x[0], x[1], x[2]) for x in stack}
    names = [MODE, SHOW, FILL, PICK, JOIN, SWAP, GUARD, NEW, 'atan2f', 'cosf', 'sinf', '__cxa_guard_release'] + OTHERS
    stack += [(fn, i, r, 0, 0, 0) for fn in names for i in range(24) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(12) for r in range(4)]
    STATES.append(({0: at, 1: world}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem}))
