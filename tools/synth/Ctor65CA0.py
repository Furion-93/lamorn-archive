# Entry states for the gen_ctor draft of 0x7100065CA0 (src/ctor/Ctor65CA0.cpp): a sender (x0: settings +0x30, +0x40
# targets of 0x24 bytes at +0x110) gives a value (s0) to the components its targets name; x1 the world (entity table
# +0x570160, +0x6F0260 / +0x6F0268 two lists), x2 the state context. One branch per type of component, each with its
# own fields; every state has targets of several types.
#   tools/synthsnap.py 0x7100065CA0 tools/synth/Ctor65CA0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 \
#     MP4_EQUIV_VCALL_ARITY=8:0,0x8=3:0,0x10=3:0,0x18=1:0,0x68=4:1,0x90=2:1,0xC8=2:1 \
#     tools/equiv.py 0x7100065CA0 --real --no-step-in --max-insns 40000 --max-calls 600
import random
import struct

A = 0x7700000000
RAW, AT, FIRE, PAIR, SHARE, INIT = 0x7100018C20, 0x7100018B48, 0x71000E9EE0, 0x7100069F04, 0x71000684E0, 0x7100068160
STEP, MAKE, MOVE, DROP = 0x7100067A8C, 0x7100069CE0, 0x7100069D94, 0x7100069D1C
OTHERS = [0x71000434C8, 0x7100067488, 0x71000674D8, 0x7100067730, 0x71000688C4, 0x710006914C, 0x7100069860,
          0x710006A060, 0x710006A15C]
EMPTY, NONE = 0x7101825338, 0x1344B4AA
KINDS = [0x9EE5541D, 0xB85D6790, 0x1FB9AF22, 0x224F782C, 0xE1684060, 0xFD5075F3, 0x55A302AC, 0x59CFBBD7, 0xC03CD39D,
         0xD81EF16F, 0x25D40AC3, 0x2C4F2D31, 0x079E2181, 0x10EA9EC8, 0x6302BBB3, 0x73AECD92]
HEAVY = [0x9EE5541D, 0x1FB9AF22, 0x224F782C, 0x55A302AC, 0xC03CD39D, 0x079E2181, 0x73AECD92, 0xFD5075F3]
EVENTS = {0x9EE5541D: (0xEB2A4A08, 0xC6EF90FF), 0x73AECD92: (0xF8AD2A75, 0xBC6D8D4F), 0xC03CD39D: (0x08718C3D, 0xE94F1B9A)}
STATES = []
rng = random.Random(0x65CA0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
chance = lambda p: rng.random() < p

for case in range(900):
    base = A + case * 0x4000000
    world = base + 0x1000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=0x20):
        g = fns[0]
        fns[0] += 0x100
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    ovt = vtable(4)[1]
    shared = lambda: obj(0x20, q(ovt) + u(1 if chance(0.3) else rng.randrange(2, 50), 0))
    chunks += [(0x7101822E08, q(EMPTY)), (EMPTY, q(ovt) + u(rng.choice([0, 1, 500, 500]), 0))]
    slots = set()

    def entity(kind, p=0.93):
        """(id, address, bytes) of an entity; sometimes there is none, or it is dead, old or of another type"""
        k = rng.choice([x for x in (rng.randrange(1, 0x20000) for _ in range(9)) if x not in slots])
        slots.add(k)
        i = k | rng.randrange(1, 0x3FFF) << 17
        bad = None if chance(p) else rng.choice(['none', 'null', 'old', 'dead', 'kind'])
        g, vt = vtable()
        ret.extend((g + s, c, 0, kind ^ (bad == 'kind')) for c in range(4) for s in (8, 12))
        e = bytearray(rng.randbytes(0x500))
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, i ^ (bad == 'old') << 20)
        e[0x1C] = (0xDA if chance(0.9) else 0x1A) if bad != 'dead' else rng.choice([0, 0xD8, 0xDE])
        body = bytearray(rng.randbytes(0x200))
        struct.pack_into('<Q', body, 0x38, obj(0x30, rng.randbytes(0x30)))
        struct.pack_into('<Q', body, 0x90, obj(0x20, rng.randbytes(0xC) + struct.pack('<H', rng.randrange(4))))
        struct.pack_into('<Q', e, 0x20, obj(0x200, body))
        a = top[0]
        top[0] += 0x500
        chunks.append((world + 0x570160 + 16 * k, q(0 if bad == 'null' else a, 0)))
        chunks.append([a, e])
        return (0xFFFFFFFF if bad == 'none' else i), a, e, body

    put = lambda b, o, *v: struct.pack_into('<%df' % len(v), b, o, *v)
    value = rng.choice([0.0, 1.0, 0.25, 0.75, rng.uniform(-0.5, 1.5)])

    def limits(b, o, mode):
        """a range and the way a value leaves it: 0 free, 1 held, 2 wrapped"""
        lo = rng.choice([-1.0, 0.0, 0.5])
        put(b, o, lo, lo + rng.choice([0.0, -1.0, 0.5, 1.0, 1.0, 2.0]))
        b[mode] = rng.choice([0, 1, 1, 2, 2, 2, 2, 5])

    def connections(e, kind):
        rows = b''.join(u(rng.choice(EVENTS[kind] + (7,)), 0) + rng.randbytes(0x38) for _ in range(3))
        n = rng.choice([0, 1, 3])
        struct.pack_into('<Q', e, 0x10, obj(0x80, rng.randbytes(0x30) + u(n, n) + q(obj(0x100, rows))))

    def ranged(e, o, now, flag):
        """a field between two others; the byte at `flag` says which way the value runs"""
        lo = rng.choice([0.0, 1.0])
        hi = lo + rng.choice([1.0, 1.0, 2.0, 0.0])
        put(e, o, lo, hi)
        put(e, now, rng.choice([lo, hi, (lo + hi) / 2, lo + 0.1, hi - 0.1, hi + 1]))
        e[flag] = rng.choice([0, 1, 0x40, 0x41, 2, 0x80, 0xFF])

    def playing(kinds=(0xDF31EC16,)):
        """the id of an entity that plays an animation, or of one whose body lists the ones that do"""
        i, a, e, body = entity(rng.choice([0xDF31EC16, 0xDF31EC16, 5]), 0.9)
        g, vt = vtable()
        info = bytearray(rng.randbytes(0x80))
        o = rng.choice([0, 8, 16])
        struct.pack_into('<H', info, 0x14, o)
        struct.pack_into('<h', info, o + 0x1E, rng.choice([0, 1, 2, 3]))
        handle = bytearray(rng.randbytes(0x20))
        struct.pack_into('<Q', info, o + 0x28, obj(0x10, q(obj(0x20, handle) if chance(0.9) else 0)))
        data = obj(0x80, info)
        ret.extend((g + 0x48, c, 0, data if chance(0.9) else 0) for c in range(4))
        struct.pack_into('<Q', e, 0x148, obj(8, q(vt)) if chance(0.9) else 0)
        struct.pack_into('<I', body, 0xF8, rng.choice([0, 1]))
        struct.pack_into('<Q', body, 0x120, obj(8, q(obj(8, q(vt)) if chance(0.9) else 0)))
        bodyat = struct.unpack_from('<Q', e, 0x20)[0]
        n = rng.choice([0, 1, 3])
        others = []
        kinds_ = [rng.choice([0xDF31EC16, 9, 9]) for _ in range(n)]
        struct.pack_into('<II', body, 0xC8, n, n)
        struct.pack_into('<Q', body, 0xD0, obj(0x10, u(*kinds_)))
        if deep[0] < 1:
            deep[0] += 1
            others = [playing() for _ in range(n)]
            deep[0] -= 1
        struct.pack_into('<Q', body, 0xB0, obj(0x10, u(*(others or [0xFFFFFFFF] * n))))
        if chance(0.1):
            struct.pack_into('<Q', e, 0x20, 0)
        chunks.append((bodyat, body))
        return i

    deep = [0]
    raw = 0
    targets = bytearray()
    keylist, groups = [], []
    step = 0
    table = bytearray(rng.randbytes(0x48 * 4 + 0x10))      # +0x788 of the second list: rows of 0x48 bytes
    rows = [[] for _ in range(4)]
    for j in range(rng.choice([1, 2, 3, 4])):
        kind = rng.choice(HEAVY if chance(0.75) else KINDS)
        if chance(0.02):
            kind = rng.randrange(1 << 32)
        i, a, e, body = entity(kind)
        param = rng.randrange(1, 1 << 32)
        st = bytearray(rng.randbytes(0x100))
        struct.pack_into('<Q', e, 0x30, obj(0x100, st))
        sat = chunks.pop()[0]
        if kind == 0x9EE5541D:
            ranged(e, 0xD4, 0xD0, 0xE4)
            connections(e, kind)
        elif kind == 0x73AECD92:
            ranged(e, 0xCC, 0xC8, 0xDC)
            connections(e, kind)
            struct.pack_into('<Q', e, 0xC0, rng.choice([0, 0x7712345678]))
        elif kind == 0xC03CD39D:
            ranged(e, 0x94, 0x90, 0xA4)
            connections(e, kind)
            struct.pack_into('<Q', e, 0x48, rng.choice([0, obj(8, q(vtable(4)[1]))]))
            e[0xA8] = rng.randrange(2)
            limits(st, 0x28, 0x32)
            n = rng.choice([0, 1, 2, 4])
            ids = []
            for _ in range(n):
                k, _a, x, _b = entity(rng.choice([0xFDD83489, 0xB6EC1A51, 0xDC777C06]), 0.85)
                if chance(0.1):
                    struct.pack_into('<I', x, 0x250, 0xFFFFFFFF)
                ids.append(k)
            struct.pack_into('<II', e, 0x80, n, n)
            struct.pack_into('<Q', e, 0x88, obj(0x10, u(*ids)))
        elif kind == 0x1FB9AF22:
            e[0xA8] = int(chance(0.95))
            n = rng.choice([1, 2])
            struct.pack_into('<i', e, 0xA0, rng.choice([-1, 0, 0, 0, 1, 1]))
            parts = bytearray(rng.randbytes(0x98 * 2))
            for k in range(2):
                parts[0x98 * k + 0x91] = int(chance(0.15))
            struct.pack_into('<IIQ', st, 0x18, n, n, obj(0x130, parts) if chance(0.95) else 0)
            n = rng.choice([0, 1, 2, 3, 3])
            struct.pack_into('<II', e, 0x90, n, n)
            struct.pack_into('<Q', e, 0x98, obj(0x10, u(*[playing() for _ in range(n)])))
        elif kind == 0x224F782C:
            at = rng.randrange(12 + 1)
            for k in range(12):
                o = 0x120 + 0x18 * k
                curve = bytearray(rng.randbytes(0x48))
                struct.pack_into('<I', curve, 0, param if k == at else rng.randrange(1 << 32))
                limits(curve, 0x38, 0x42)
                struct.pack_into('<Q', e, o, 0 if k != at and chance(0.3) else obj(0x48, curve))
            if chance(0.07):
                param = NONE
        elif kind == 0x55A302AC:
            at = rng.randrange(4)
            for k, (o, r, m) in enumerate(((8, 0x40, 0x4A), (0x50, 0x88, 0x92), (0x98, 0xD0, 0xDA))):
                limits(st, r, m)
                struct.pack_into('<I', st, o, param if k == at else rng.randrange(1 << 32))
            if chance(0.07):
                param = NONE
        elif kind == 0xFD5075F3:
            limits(st, 0x38, 0x42)
        elif kind == 0x6302BBB3:
            struct.pack_into('<I', st, 0x68, rng.choice([0, 1, 2]))
            for o in (8, 0x38):
                n = rng.choice([0, 1, 3])
                struct.pack_into('<IIQ', st, o + 0x10, n, n, obj(0x60, struct.pack('<24f', *[rng.uniform(-2, 2) for _ in range(24)])))
        elif kind == 0x2C4F2D31:
            put(e, 0x178, rng.uniform(0.5, 4))
            v = rng.uniform(-2, 2)
            put(e, 0x170, v)
            mem.append((STEP, step, None, a + 0x170, 4, fb(rng.choice([v, v + 1, v - 1]))))
            step += 1
        elif kind == 0x079E2181:
            index = struct.unpack_from('<H', dict((x[0], x[1]) for x in chunks)[struct.unpack_from('<Q', body, 0x90)[0]], 0xC)[0]
            rows[index].append(i)
        chunks.append((sat, bytes(st)))
        near = rng.choice([value, value + 1e-6, value + 0.5, 0.3])
        targets += u(i, param) + rng.randbytes(0x10) + bytes([chance(0.5)]) + rng.randbytes(3) + struct.pack('<f', near)
        targets += bytes([chance(0.5)]) + rng.randbytes(3)

    # the world's lists: second +0x788 -> rows {.., +0x18 count, +0x20 entries of 0x68 bytes with an id at +8}; first:
    # {an object, its counter}, +0x30 a chain of nodes {., next, object, counter} up to the node at +0x38
    for k in range(4):
        n = rng.choice([0, 1, 2, 3])
        ids = [rng.choice(rows[k] + [5]) if chance(0.25) else rng.randrange(1 << 31) for _ in range(n)]
        struct.pack_into('<IIQ', table, 8 + 0x48 * k + 0x18, n, n,
                         obj(0x140, b''.join(rng.randbytes(8) + u(x) + rng.randbytes(0x5C) for x in ids)))
    second = obj(0x100)
    rowsat = obj(0x140, table)
    none = chance(0.25)
    chunks.append((second + 0x788, q(0 if none else rowsat)))
    top[0] += 0x800
    links = rng.choice([0, 1, 2, 3])
    ids = [(rng.randrange(1 << 60), rng.randrange(1 << 60)) for _ in range(links + 2)]
    nodes = [obj(0x20) for _ in range(links + 1)]
    objs = []
    for k in range(links + 1):
        o = bytearray(rng.randbytes(0x90))
        struct.pack_into('<H', o, 0xC, rng.randrange(4))
        struct.pack_into('<QQ', o, 0x10, *ids[k])
        want = ids[k + 1] if chance(0.85) else (ids[k + 1][0], 5)       # the next object of the search
        if chance(0.15):
            x = obj(0x90, o)
            struct.pack_into('<Q', o, 0x78, 0)
            chunks[-1] = (x, bytes(o))
            chunks.append((x + 0x3CD0, q(*want)))
            top[0] += 0x3D00
        else:
            struct.pack_into('<Q', o, 0x78, obj(0xE0, rng.randbytes(0xC8) + q(*want)))
            x = obj(0x90, o)
        objs.append(x)
    for k, x in enumerate(nodes[:-1]):
        chunks.append((x, q(0, nodes[k + 1], objs[k + 1], shared())))
    chunks.append((world + 0x6F0260, q(obj(0x40, q(objs[0] if chance(0.9) else 0, shared()) + rng.randbytes(0x20) +
                                          q(nodes[0], nodes[-1])), second)))
    for k in range(4):
        mem.append((MOVE, k, None, second + 0x788, 8, rowsat))
    for k in range(40):
        ret.append((RAW, k, 32, fb(rng.choice([0.0, 1.0, -1.5, -0.25, 0.25, 0.75, 1.25, 2.5, 3.0, 1e-6, 1.000001]))))
        ret.append((AT, k, 32, fb(rng.uniform(-2, 2))))
    g, vt = vtable()
    gvt = vtable()[1]
    ret += [(g + 4, c, 0, obj(8, q(gvt)) if chance(0.9) else 0) for c in range(12)]
    chunks.append((0x7101823D28, q(obj(0x80, q(*[obj(8, q(vt))] * 16)))))

    s = bytearray(rng.randbytes(0x120))
    s[0x1C] = 0xD8 | rng.randrange(8) if chance(0.97) else 0x18
    s[0x38] = int(chance(0.97))
    look = bytearray(rng.randbytes(0x40))
    look[0x38] = int(chance(0.4))
    limits(look, 0x28, 0x32)
    struct.pack_into('<Q', s, 0x30, obj(0x40, look))
    n = len(targets) // 0x24
    struct.pack_into('<II', s, 0x40, 0 if chance(0.02) else n, n)
    struct.pack_into('<Q', s, 0x110, obj(0x100, targets))
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [RAW, AT, FIRE, PAIR, SHARE, INIT, STEP, MAKE, MOVE, DROP] + OTHERS
              for i in range(16) for r in (0, 1, 2, 3, 4, 8) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(3) for r in range(4)]
    STATES.append(({0: obj(0x120, s), 1: world, 2: base + 0x900000}, [(a, bytes(x)) for a, x in chunks],
                   {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(value)}))
