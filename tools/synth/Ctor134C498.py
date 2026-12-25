# Entry states for the gen_ctor draft of 0x710134C498 (src/ctor/Ctor134C498.cpp): the animation step of a steered body.
# x0 the component (0x30 its settings, 0x178 flags, 0x24C the state, 0x258 / 0x268 lists of entities that get the
# result), x1 the world (entity table 0x570160, [0x6F0268] + 0x20 the body), w2 "just placed", s0 the time step. The
# body must have seven components; the code turns their speeds and directions into eight values from 0 to 1.
#   tools/synthsnap.py 0x710134C498 tools/synth/Ctor134C498.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 \
#     MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x10=1:0,0x20=1:1,0x30=1:1,0x50=1:0,0x90=1:0 MP4_EQUIV_ARITY=0x7100065CA0=4:1 \
#     tools/equiv.py 0x710134C498 --real --no-step-in --max-insns 40000 --max-calls 900
import random
import struct

A = 0x7700000000
NODE, QUAT, TURN, ASK, MORE, SPEED, CURVE, STEP, AIM, EMIT1, EMIT2 = (
    0x71000A7714, 0x7100088B58, 0x710056D328, 0x71000F22E4, 0x7100252DE8, 0x710121A23C, 0x7100018C20, 0x710135005C,
    0x7100299E70, 0x7100D24490, 0x7100D24644)
OTHERS = [0x7100065CA0, 0x71000A79A0, 0x71002106E4, 0x71005C610C, 0x71000C3DB0, 0x71000E9EE0, 0x7101350234, 0x710005BF98]
STATES = []
rng = random.Random(0x134C498)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
chance = lambda p: rng.random() < p
KINDS = AXLES, SIDES, DRIVE, REST, WHEEL, LAST, BODY = (0x647EFCCA, 0x7C0C8199, 0x0A6893AB, 0xAC126D56, 0xA7EB88F2, 0x97EE0FEA,
                                                        0xD77368BB)
SOURCE, TARGET, SOUND = 0xDF31EC16, 0xC04D4753, 0xB74277A5
INF, NAN = float('inf'), float('nan')


def fnv(text):
    h = 0x811C9DC5
    for c in text:
        h = (h ^ c) * 0x1000193 & 0xFFFFFFFF
    return h


def direction(scale=1.0):
    """three floats: a turned unit vector, nothing at all, or a value that is not finite"""
    k = rng.random()
    if k < 0.08:
        return [0.0, 0.0, 0.0]
    v = [rng.uniform(-1, 1) for _ in range(3)]
    n = sum(c * c for c in v) ** 0.5 or 1
    v = [c / n * scale for c in v]
    if k < 0.17:
        v[rng.randrange(3)] = rng.choice([INF, -INF])
    return v


for case in range(900):
    base = A + case * 0x4000000
    world, at, frame = base + 0x1000000, base + 0x8000, base + 0x10000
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
    slots = iter(rng.sample(range(1, 0x1FFFF), 24))

    def entity(kind, b, bad=0.0):
        """put b into the entity table as an entity of that type; gives its id"""
        g, vt = vtable(4)
        slot = next(slots)
        number = slot | rng.randrange(1, 0x7FFF) << 17
        b[0:8], b[0x18:0x1C], b[0x1C] = q(vt), u(number + chance(bad)), rng.choice([0xF8, 0xFE]) if chance(bad) else 0xFA
        a = obj(len(b), b)
        chunks.append((world + 0x570160 + 16 * slot, q(0 if chance(bad) else a)))
        wrong = chance(bad)
        ret.extend((g + 8, i, 0, 0x1234 if wrong else kind) for i in range(12))
        return number, a

    bad = 0.04 if chance(0.12) else 0
    step = rng.choice([1 / 60, 1 / 30, 0.1, 0.5, 0.0, 1.0])
    placed = chance(0.3)

    # a skeleton source: names by hash, the numbers of the nodes
    names = [rng.choice([b'', b'hip', b'wheel_l', b'wheel_r', b'root_01', b'x']) for _ in range(4)]
    known = [fnv(n) for n in names if chance(0.93)]
    table = known + [rng.randrange(1 << 32) for _ in range(rng.randrange(3))]
    rng.shuffle(table)
    table = table if not chance(0.03) else []
    hashes = obj(0x40, struct.pack('<H', len(table)) + bytes(6) + u(*table))
    inner = obj(0x40, rng.randbytes(8) + q(hashes) + u(*[0xFFFFFFFF if chance(0.05) else rng.randrange(40) for _ in table]))
    skeleton = obj(0x10, rng.randbytes(8) + q(obj(0x20, rng.randbytes(0x18) + q(obj(0x20, rng.randbytes(0x18) + q(inner))))))
    g90, vt = vtable(0x14)
    source = obj(0x10, q(vt))
    ret += [(g90 + 4 * 0x12, i, 0, 0 if chance(0.06) else skeleton) for i in range(4)]
    for i in range(4):
        m = [c * rng.choice([1, 1, 2]) for c in struct.unpack('<12f', noise(48))]
        for col in range(3):
            if chance(0.05):
                m[col] = m[4 + col] = m[8 + col] = 0.0
        stack += [(NODE, i, 8, 4 * k, 4, bits(v)) for k, v in enumerate(m)]
    ret += [(QUAT, 0, 32 + i, bits(rng.uniform(-1, 1))) for i in range(4)]

    # the seven components of the body
    fast = rng.choice([0, 0, 0.3, 2, 8, 20, 35])
    parts = {}
    b = noise(0x300)
    for o in (0x80, 0x1CC):
        for i in range(2):
            d = direction()
            for k in range(3):
                struct.pack_into('<f', b, o + 4 * i * 2 + 16 * k, d[k])
    b[0x1A8], b[0x2F4] = chance(0.8), chance(0.8)
    b[0x150:0x154], b[0x29C:0x2A0] = f(rng.choice([0, 0.2, -0.3, 1])), f(rng.choice([0, 0.2, -0.3, 1]))
    parts[AXLES] = b
    b = noise(0x1200)
    b[0x11E1] = rng.randrange(2)
    parts[SIDES] = b
    b = noise(0x5C0)
    b[0x560:0x56C] = f(*direction(rng.choice([1, fast, 0.001, 0])))
    b[0x578:0x584] = f(*[c * 0.5 * fast for c in direction()])
    b[0x598:0x59C], b[0x5BA], b[0x5BC] = u(rng.choice([0, 0, 0, 1, 1, 2])), rng.randrange(2), chance(0.4)
    parts[DRIVE] = b
    parts[REST], parts[LAST] = noise(0x40), noise(0x40)
    b = noise(0x40)
    limits = noise(0x80)
    for o in (0x38, 0x3C, 0x78, 0x7C):
        limits[o:o + 4] = f(rng.choice([0, 0.5, -0.4, 1.5]))
    b[0x30:0x38] = q(obj(0x80, limits))
    parts[WHEEL] = b
    b = noise(0x788)
    b[0x783] = chance(0.4)
    b[0x370:0x37C] = f(*direction(fast))
    b[0x3B8:0x3C4] = f(*[rng.choice([0, 0, 0, 1e-9, 0.5]) for _ in range(3)]) if chance(0.6) else f(0, 0, 0)
    b[0x710:0x714] = f(rng.choice([0, 0.01, 0.3, 1, -2]))
    second = noise(0x128)
    third = entity(DRIVE, bytearray(parts[DRIVE]), bad)
    second[0xE8:0xEC], second[0xF0:0xF8] = u(2), q(obj(8, u(7, DRIVE if not chance(0.04) else 8)))
    second[0xB0:0xB8] = q(obj(8, u(5, third[0] if not chance(0.04) else 0xFFFFFFFF)))
    if chance(0.04):
        second[0xE8:0xEC] = u(0)
    b[0x20:0x28] = q(obj(0x128, second))
    parts[BODY] = b
    ids, where = {}, {}
    for kind in KINDS:
        ids[kind], where[kind] = entity(kind, parts[kind], bad)
    b = noise(0x150)
    b[0x148:0x150] = q(rng.choice([0, source, source, source]))
    ids[SOURCE], _ = entity(SOURCE, b, bad)

    order = [k for k in ids if not chance(0.01)]
    rng.shuffle(order)
    owner = noise(0x128)
    listed = 0 if chance(0.01) else len(order)
    owner[0xB0:0xB8] = q(obj(0x40, u(*[0xFFFFFFFF if chance(0.008) else ids[k] for k in order])))
    owner[0xC8:0xCC], owner[0xD0:0xD8] = u(0 if chance(0.1) else len(order)), q(obj(0x40, u(*order)))
    owner[0xE8:0xEC], owner[0xF0:0xF8] = u(listed), q(obj(0x40, u(*order)))
    turned = [v for i in range(3) for v in direction() + [rng.uniform(-5, 5)]]
    owner[0x38:0x40] = q(obj(0x30, f(*[v if abs(v) < 100 else 1.0 for v in turned])))
    owner[0xF8:0xFC], owner[0x120:0x128] = u(rng.choice([0, 1, 1])), q(obj(8, q(0 if chance(0.15) else source)))
    body = 0 if chance(0.01) else obj(0x128, owner)
    chunks.append((world + 0x6F0268, q(obj(0x28, rng.randbytes(0x20) + q(body)))))

    # the settings
    s = noise(0x400)
    for i, name in enumerate(names):
        s[0x08 + 0x18 * i:0x10 + 0x18 * i] = q(obj(0x10, name))
        s[0x18 + 0x18 * i:0x1C + 0x18 * i] = u(len(name))
    for lo, hi, how in ((0x198, 0x19C, 0x1A2), (0x2B8, 0x2BC, 0x2C2), (0x2E8, 0x2EC, 0x2F2), (0x348, 0x34C, 0x352)):
        a = rng.uniform(-1, 0.5)
        s[lo:lo + 4], s[hi:hi + 4] = f(a), f(a + rng.choice([0, 0.3, 0.3, 1]))
        s[how] = rng.choice([0, 1, 2, 2, 2])
    s[0x3DC:0x3F8] = f(rng.uniform(0, 1), rng.choice([10, 20, 0.5]), rng.uniform(0, 120), rng.uniform(0, 120), rng.uniform(0, 2),
                       rng.uniform(-0.5, 0.5), rng.uniform(0, 1))
    s[0x3F8:0x3FC] = bytes([rng.randrange(2), rng.randrange(2), rng.randrange(2), 0])
    settings = obj(0x400, s)

    # the component
    c = noise(0x3E0)
    c[0x18:0x1C] = u(rng.randrange(1 << 20))
    target = noise(0x40)
    target[0x38:0x40] = q(obj(0x30, noise(0x30)))
    c[0x20:0x28], c[0x30:0x38] = q(obj(0x40, target)), q(settings)
    wires = rng.choice([0, 1, 2, 4])
    cells = b''
    state = rng.choice([0, 1, 2, 3, 4, 5, 6, 7])
    for _ in range(wires):
        w = bytearray(rng.randbytes(0x40))
        w[0:4] = u(rng.choice([0x2DB1A07F] * 3 + [5]))
        w[0x20:0x28] = q(obj(0x10, rng.randbytes(8) + bytes([rng.randrange(2), rng.randrange(2), 0, 0]) + u(rng.randrange(8))))
        cells += bytes(w)
    hub = noise(0x40)
    hub[0x30:0x34], hub[0x38:0x40] = u(wires), q(obj(0x100, cells))
    c[0x10:0x18] = q(obj(0x40, hub))
    keys = sorted(rng.sample([1, 5, 9, 0x40, 0x9000], rng.choice([0, 1, 3, 5])))
    c[0x78:0x7C], c[0x80:0x88] = u(len(keys)), q(obj(0x80, b''.join(u(k) + noise(16) for k in keys)))
    c[0x90:0x98] = q(rng.choice([0, obj(0x80, noise(0x80))]))
    for o in (0xB4, 0xD4, 0xF0, 0x110, 0x12C, 0x134, 0x14C, 0x154, 0x164, 0x174, 0x3D8):
        c[o] = rng.randrange(2)
    for o in (0xB4, 0xF0):
        mem.append((AIM, 0 if o == 0xB4 else 1, None, at + o, 1, rng.randrange(2)))
    for i in range(3):
        mem.append((AIM, rng.randrange(2), None, at + rng.choice([0xA0, 0xA4, 0xDC, 0xE0]), 4, bits(rng.uniform(-1, 1))))
    c[0x158:0x164], c[0x168:0x174] = noise(12), noise(12)
    c[0x178:0x17C] = u(rng.randrange(256))
    c[0x24C:0x254] = u(state, rng.randrange(8))
    ends = [entity(rng.choice([TARGET, TARGET, TARGET, 4]), noise(0x40), 0.06)[0] for _ in range(rng.choice([0, 1, 2, 3]))]
    c[0x258:0x25C], c[0x260:0x268] = u(len(ends)), q(obj(0x20, b''.join(u(0xFFFFFFFF if chance(0.08) else e, rng.choice([0, 0, 1, 4])) for e in ends)))
    ends = [entity(rng.choice([SOUND, SOUND, SOUND, 4]), noise(0x40), 0.06)[0] for _ in range(rng.choice([0, 1, 2]))]
    c[0x268:0x26C], c[0x270:0x278] = u(len(ends)), q(obj(0x20, u(*[0xFFFFFFFF if chance(0.08) else e for e in ends])))
    for first, where_bits, left in ((0x280, 0x2C0, 0x2C8), (0x2D8, 0x318, 0x320)):
        for i in range(8):
            g, vt = vtable(0xC)
            ret += [(g + 4 * 0xA, k, 32, bits(rng.uniform(0, 1))) for k in range(2)]
            c[first + 8 * i:first + 8 * i + 8] = q(0 if chance(0.2) else obj(0x10, q(vt)))
        struct.pack_into('<H', c, where_bits, rng.choice([0x1FE, 0x1FE, rng.randrange(0x200)]))
        c[left:left + 4] = f(rng.choice([0, 0.05, 0.4, 2, 2]))
    for o in (0x388, 0x394, 0x3A0):
        lo = rng.choice([0, 0.2, 1, 5, 15])
        c[o:o + 12] = f(lo, lo + rng.choice([0, 1, 5])) + u(rng.randrange(2))
    c[0x3AC:0x3C4] = f(*direction(), *direction(rng.choice([1, fast, 0.001])))
    c[0x3DC] = chance(0.4)
    if case % 40 == 7:                              # a speed that is not finite is taken as 0
        o = 0x3BC + case // 40 % 2 * 4
        c[o:o + 4] = u(rng.choice([0x7F800000, 0xFF800000, 0x7FC00000]))
    chunks.append((at, c))

    # the results of the callees
    ret += [(TURN, 0, 0, rng.randrange(2) | 0x100), (ASK, 0, 0, rng.randrange(2) | 0x100), (MORE, 0, 0, rng.randrange(2) | 0x10)]
    ret += [(SPEED, 0, 32, bits(rng.choice([0, -1, 0.4, 3, 12, 40])))]
    ret += [(CURVE, i, 32, bits(rng.choice([rng.uniform(-1.5, 2), rng.uniform(-1.5, 2), rng.uniform(0, 0.6)]))) for i in range(6)]
    ret += [(STEP, i, 32, bits(rng.uniform(0, 1))) for i in range(2)]
    ret += [(fn, i, 32, bits(rng.uniform(0, 1))) for fn in (EMIT1, EMIT2) for i in range(4)]
    g, vt = vtable()
    chunks.append((0x7101822E08, q(0x7101825338)))
    chunks.append((0x7101825338, q(vt) + u(rng.choice([0, 1, 1, 2]), 1)))
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [NODE, QUAT, TURN, ASK, MORE, SPEED, CURVE, STEP, AIM, EMIT1, EMIT2] + OTHERS
              for i in range(14) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(12) for r in range(2)]
    STATES.append(({0: at, 1: world, 2: placed}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem},
                   {0: bits(step)}))
