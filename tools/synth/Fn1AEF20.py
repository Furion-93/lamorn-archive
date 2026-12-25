# Entry states for Init1AEF20 (0x71001AEF20, src/ctor/Ctor1AEF20.cpp): the HUD marker layout. x0 the layout (0x30 the
# settings, 0xC0 the output record, 0xD8 a list by guid, 0x240 four entity ids, 0x6E70 the state block: mode +0x12C,
# state +0x134, guid lists), x1 the world (entity table 0x570160, [+0x10]+8 the level: list of rooms 0x81C20, camera
# 0x7F5D0). The guids share their first eight bytes often, so that the byte by byte comparisons of the searches run.
#   tools/synthsnap.py 0x71001AEF20 tools/synth/Fn1AEF20.py
#   the command is in the status comment of the source (Fn_71001B1EF0, a lower bound, and the type id functions run natively)
import random
import struct

A = 0x7700000000
TYPE, OTHER = 0x7101016280, 0x710006D674     # return 0x2C4F2D31 and another id
PROJECT, FMOD, ATAN, KIND, VEC, FLAG, LINE, KEY, FINDA, FINDB, PUT, RES, COND, GETC, TIME, NEWA, HEAD, ANYA = (
    0x71001B2110, 'fmodf', 'atan2f', 0x7100C2DD10, 0x710018F940, 0x710021AB40, 0x71001B2D04, 0x710132C3D8, 0x71001B32D0, 0x71001B3070,
    0x71001B2B4C, 0x710087E560, 0x71011FED58, 0x710021A18C, 0x71011FEFA4, 0x71000227C0, 0x71001B23D8, 0x71001B3048)
OTHERS = [0x710021A9B4, 0x7100289E84, 0x710021A06C, 0x7100289D50, 0x71001B352C, 0x710021A480, 0x7100219FFC, 0x710132DD14]
STATES = []
rng = random.Random(0x1AEF20)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
bits = lambda v: struct.unpack('<I', f(v))[0]
chance = lambda p: rng.random() < p
real = lambda: rng.choice([0.0, 1.0, rng.uniform(-2, 2), rng.uniform(-50, 50)])
order = lambda g: struct.unpack('<IHH', g[:8]) + tuple(g[8:])

for case in range(900):
    base = A + case * 0x4000000
    world, level, at = base + 0x1000000, base + 0x2000000, base + 0x8000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x20000], [base + 0x3000000]

    def obj(n, fill=b''):
        a = top[0]
        top[0] += (n + 0x1F) & ~0xF
        chunks.append((a, bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=8):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    heads = [struct.pack('<IHH', rng.randrange(1, 9), rng.randrange(3), rng.randrange(3)) for _ in range(2)]
    tail = rng.randbytes(8)

    def guid():
        g = bytearray(rng.choice(heads + heads[:1]) + tail)
        if chance(0.15):
            g[:8] = struct.pack('<IHH', struct.unpack_from('<I', g)[0], rng.randrange(3), rng.randrange(3))
        if chance(0.85):
            g[rng.randrange(8, 16)] = rng.randrange(256)
        return bytes(g)

    def guids(n, zero=0.0, mess=0.08):
        s = {guid() for _ in range(n)} | ({bytes(16)} if chance(zero) else set())
        s = sorted(s, key=order)
        if chance(mess):
            rng.shuffle(s)
        return s

    few = lambda: rng.choice([0, 1, 2, 3, 5])
    pick = lambda s, p=0.85: rng.choice(s) if s and chance(p) else guid()
    _, plain = vtable()
    owner = lambda: obj(0x10, q(plain) + u(rng.choice([0, 1, 3]), 0))

    # the settings, the level with its rooms (0xF8 bytes by guid), the list by guid (0x68 bytes), the camera
    rooms, own = guids(rng.choice([1, 2, 3, 5])), guids(rng.choice([1, 2, 3, 5]))
    here = pick(rooms, 0.8)
    s = bytearray(rng.randbytes(0x430))
    s[0x64:0x74] = here
    s[0x3E4:0x3EC], s[0x410:0x414] = f(rng.uniform(0.1, 2), rng.uniform(0.1, 2)), f(rng.uniform(0.5, 60))
    s[0x425:0x427] = bytes([rng.randrange(2), rng.randrange(2)])
    settings = obj(0x430, s)
    room_at = obj(0xF8 * 6, rng.randbytes(0xF8 * 6))
    for i in range(len(rooms)):
        chunks.append((room_at + 0xF8 * i + 0xC9, bytes([rng.randrange(2)])))
    # the level's records: {id, 16 bytes} by id, 0xB8 bytes each
    ids = sorted(rng.sample(range(0x700, 0x70C), rng.choice([0, 1, 3, 5])))
    ids_at = obj(0x14 * 6, b''.join(u(i) + rng.randbytes(16) for i in ids))
    targets = guids(rng.choice([1, 2, 3]))
    recs = b''
    for _ in ids:
        r = bytearray(rng.randbytes(0xB8))
        r[0x30:0x40], r[0x80], r[0x91] = pick(targets), rng.randrange(2), chance(0.7)
        recs += bytes(r)
    recs_at = obj(0xB8 * 6, recs)
    list2 = base + 0x100000
    chunks.append((list2, rng.randbytes(0x188) + u(len(rooms), 8) + q(obj(0x60, b''.join(rooms)), 0, room_at)))
    chunks.append((list2 + 0xA200, u(len(ids), 8) + q(ids_at, 0, recs_at if chance(0.9) else 0)))
    chunks.append((level + 0x81C20, q(list2 if chance(0.95) else 0)))
    matrix = lambda: f(*rng.choice([[real() for _ in range(12)], [0, 0, 0, real(), 0, 1, 0, real(), 0, 0, 1, real()]]))
    place = bytearray(rng.randbytes(0x9C))
    where = rng.choice([0, 1, 2, 3])
    place[0x10:0x40] = matrix()
    place[0x50:0x60] = u(where, where) + q(obj(0x40, b''.join(pick(own) for _ in range(where))))
    place[0x98:0x9C] = u(rng.choice([1 << rng.randrange(9), 8, 8, rng.randrange(0x200), 0]))
    cam = bytearray(matrix().ljust(0x1A8, b'\0'))
    cam[0x1A0:0x1A8] = q(obj(0x9C, place) if chance(0.75) else 0)
    chunks += [(level + 0x7F5D0, q(obj(0x1A8, cam))), (level + 0x7F5D8, rng.randbytes(8)), (world + 0x10, q(obj(0x10, q(0, level))))]
    chunks.append((world + 0x6F0298, q(obj(0x40, rng.randbytes(0x40)))))

    # the entities of the four ids and of the fifth one
    def entity(good, kind):
        if chance(0.15):
            return 0xFFFFFFFF
        slot = rng.randrange(1, 0x1FFFF)
        e = slot | rng.randrange(1, 0x7FFF) << 17
        g, vt = vtable(4)
        if kind is None:
            vt = obj(0x20, q(0, 0, TYPE if chance(0.9) else OTHER, 0))
        else:
            ret.append((g + 8, 0, 0, kind if chance(0.7) else 5))
        b = q(vt, 0, 0) + u(e if chance(0.95) else 7) + bytes([2 if chance(0.95) else 6, 0, 0, 0])
        b += q(obj(0x40, bytes(0x38) + q(obj(0x48, bytes(0x3C) + f(*[rng.uniform(-9, 9) for _ in range(3)])))))
        chunks.append((world + 0x570160 + 16 * slot, q(obj(0x28, b) if chance(good) else 0)))
        return e

    o = bytearray(rng.randbytes(0x7320))
    o[0x20:0x28], o[0x30:0x38] = q(obj(0x40, bytes(0x38) + q(obj(0x50, rng.randbytes(0x50))))), q(settings)

    # the output record: points, a box, the last size, six bit sets
    out = bytearray(rng.randbytes(0x4E8))
    out[0x94:0x98] = u(rng.choice([0, 1, 4, 8, 15, 15]))
    size = rng.choice([(1280, 720), (2560, 1440), (3000, 1600)])
    out[0x180:0x188] = u(min(size[0], 2560), min(size[1], 1440)) if chance(0.5) else u(1, 2)
    out[0x188:0x198] = f(*[real() for _ in range(4)])
    for k in range(6):
        n = rng.choice([0, 1, 4]) if chance(0.5) else 4
        out[0x3F0 + 0x18 * k:0x400 + 0x18 * k] = u(n, 4) + q(obj(0x10, rng.randbytes(0x10)))
    o[0xC0:0xC8] = q(obj(0x4E8, out) if chance(0.97) else 0)
    mine = b''
    for _ in own:
        v = bytearray(rng.randbytes(0x68))
        v[0x48:0x68] = q(0, owner(), 0, owner())
        mine += bytes(v)
    k = rng.randbytes(0x18) + u(len(own), 8) + q(obj(0x60, b''.join(own))) + u(len(own) if chance(0.9) else 0, 8) + q(obj(0x68 * 6, mine))
    k += rng.randbytes(0x18) + q(obj(0x2C, rng.randbytes(0x28) + u(rng.choice([0, 1, 5, -40]))) if chance(0.8) else 0)
    o[0xD8:0xE0], o[0xE0] = q(obj(0x58, k) if chance(0.93) else 0), chance(0.8)
    o[0xE8:0xF0] = q(obj(0x14, u(rng.randrange(8)) + rng.randbytes(12) + u(rng.randrange(8))))

    # the lists: guid -> bit (0xF0), guid -> guids (0x140), the shown ones (0x6EF0), guid -> slot (0x6E70)
    names, shown = guids(few()), guids(rng.choice([0, 1, 2, 3, 3]), 0.5)
    o[0xF0:0x100], o[0x108:0x110] = u(len(names), 8) + q(obj(0x60, b''.join(names))), q(
        obj(0x20, u(*[rng.choice([0, 3, 33, 70, -1, -9]) for _ in range(6)])) if chance(0.9) else 0)
    conditions = guids(rng.choice([1, 2, 3, 5]))
    groups = guids(3)[:2] + shown[:4] if chance(0.85) else []
    groups = sorted(set(groups), key=order)
    sets = b''
    for _ in groups:
        n = rng.choice([0, 1, 2, 2])
        sets += u(n, n) + q(obj(0x20, b''.join(pick(rng.choice([conditions, conditions, targets]), 0.95) for _ in range(n))))
    o[0x140:0x150], o[0x158:0x160] = u(len(groups), 8) + q(obj(0x60, b''.join(groups))), q(obj(0x60, sets) if chance(0.95) else 0)
    o[0x1E0:0x1E8] = q(obj(0x50, rng.randbytes(0x50)) if chance(0.7) else 0)
    o[0x240:0x248] = q(obj(0x10, u(*[entity(0.95, None) for _ in range(4)])))
    slots = rng.choice([0, 1, 2, 4, 4])
    o[0x268:0x26C] = u(slots)
    for i in range(5):
        o[0x270 + 0x90 * i + 0x18] = chance(0.7)
    o[0x318] = chance(0.6)
    if slots == 2:
        o[0x318] = chance(0.6)
    block = 0x6E70
    mode, state = rng.choice([rng.randrange(13), rng.randrange(3), rng.randrange(8, 12)]), rng.choice([0, 0, 0, 1, 1, 2])
    keys = guids(few())
    o[block:block + 0x10], o[block + 0x18:block + 0x20] = u(len(keys), 8) + q(obj(0x60, b''.join(keys))), q(
        obj(0x20, u(*[rng.choice([0, 0, 1, 2, 3, -1]) for _ in range(6)])) if chance(0.95) else 0)
    o[block + 0x2C:block + 0x30] = u(entity(0.9, 0xB85D6790))
    o[block + 0x78:block + 0x80] = f(rng.choice([0, 0, 1.5]), rng.choice([0, 0, 0.25]))
    o[block + 0x80:block + 0x90] = u(len(shown), 8) + q(obj(0x60, b''.join(shown)))
    o[0x6F08:0x6F10] = q(obj(0x60, b''.join(rng.randbytes(12) + u(rng.choice([0, 1, 34, 50, 100, -20])) for _ in range(6))) if chance(0.95) else 0)
    o[block + 0x12C:block + 0x130], o[block + 0x134:block + 0x138], o[block + 0x13C:block + 0x140] = u(mode), u(state), u(rng.choice([3, 1]))
    o[block + 0x144:block + 0x148] = f(rng.choice([0, 0.01, 0.2]))
    o[0x6F28:0x6F38] = here if chance(0.6) else pick(rooms)
    o[0x6F38:0x6F48], o[0x6F58:0x6F68] = pick(own), pick(own)
    o[0x6F48:0x6F58] = here if chance(0.7) else pick(rooms)
    if chance(0.1):
        o[0x6F28 + 8:0x6F38] = o[0x6F48 + 8:0x6F58] = rng.randbytes(8)
    quat = [rng.gauss(0, 1) for _ in range(4)]
    size4 = sum(x * x for x in quat) ** 0.5
    quat = rng.choice([[x / size4 for x in quat], [x / size4 for x in quat], [0, 0, 0, 1], [0, 0.70710677, 0, 0.70710677], [0.70710677, 0, 0, 0.70710677]])
    o[0x6FDC:0x7028] = f(*quat, *[rng.uniform(-3, 3) for _ in range(15)])
    o[0x72AC:0x72B0] = u(chance(0.4))
    c = 0x72B4
    o[c:c + 4] = u(rng.choice(ids or [1])) if chance(0.9) else u(0x9999)
    o[c + 0x30:c + 0x44] = f(real(), rng.choice([0, 0.25, 0.5, 0.75, 1]), rng.uniform(0, 9), real(), rng.uniform(0, 2))
    o[c + 0x58:c + 0x60] = u(rng.randrange(9), rng.choice([-1, 4]))
    o[c + 0x64], o[c + 0x65] = chance(0.3), chance(0.6)
    chunks.append((at, o))

    # the conditions by guid: items of 0xA8 bytes
    lists = b''
    for _ in conditions:
        n = rng.choice([0, 1, 2, 3])
        items = b''
        for _ in range(n):
            b = bytearray(rng.randbytes(0xA8))
            b[0x10:0x20], b[0x20:0x28] = pick(rng.choice([keys, names]), 0.8), u(rng.choice([rng.randrange(17), 7, 1, 2]), rng.choice([0, 1, 2, 3, 4, 5, 6]))
            items += bytes(b)
        lists += u(n, n) + q(obj(max(8, 0xA8 * n), items))
    table = u(len(conditions), 8) + q(obj(0x60, b''.join(conditions)), 0, obj(0x60, lists) if chance(0.95) else 0)
    chunks.append((0x71019D3D68, q(obj(0x20, table))))

    # the results of the callees
    xy = [(rng.uniform(-1, 1), rng.uniform(-1, 1)) for _ in range(5)]
    if chance(0.3):                                  # a rectangle: opposite edges cancel
        a, b, c2, d = [rng.uniform(-1, 1) for _ in range(4)]
        xy[:4] = [(a, b), (a, d), (c2, d), (c2, b)]
    if chance(0.35):
        xy[rng.randrange(4)] = xy[rng.randrange(4)]
    if chance(0.12):
        xy[rng.randrange(4)] = (rng.choice([float('inf'), float('nan'), 0.5]), rng.choice([float('inf'), 0.5]))
    for i, (a, b) in enumerate(xy):
        ret += [(PROJECT, i, 32, bits(a)), (PROJECT, i, 33, bits(b))]
    ret += [(fn, i, 32, bits(rng.uniform(-3, 3))) for fn in (FMOD, ATAN) for i in range(4)]
    ret += [(KIND, 0, 32 + i, bits(rng.uniform(0, 1))) for i in range(4)]
    flags = [obj(4, bytes([rng.randrange(2)])) for _ in range(3)] + [0]
    ret += [(FLAG, i, 0, rng.choice(flags)) for i in range(16)]
    n = rng.choice([0, 1, 2, 4])
    found = [rng.choice(ids) if ids and chance(0.85) else rng.randrange(0x700, 0x710) for _ in range(n)]
    stack += [(VEC, 0, 2, 0, 8, n | n << 32), (VEC, 0, 2, 8, 8, obj(0x14 * 4, b''.join(u(i) + rng.randbytes(16) for i in found)) if n or chance(0.5) else 0)]
    ret += [(LINE, i, 0, chance(0.8) | rng.choice([0, 0x100])) for i in range(16)]
    for i in range(16):
        g = pick(shown, 0.9)
        stack += [(LINE, i, 4, 0, 8, struct.unpack('<Q', g[:8])[0]), (LINE, i, 4, 8, 8, struct.unpack('<Q', g[8:])[0])]
    ret.append((KEY, 0, 0, rng.choice([0, obj(4, u(rng.randrange(99)))])))
    for fn in (FINDA, FINDB):
        for i in range(4):
            ret += [(fn, i, 0, (rng.choice([0xFFFFFFFF, rng.randrange(20)])) | rng.randrange(1 << 32) << 32), (fn, i, 1, rng.randrange(1 << 64))]
    results = [obj(0x10, q(rng.choice([0, 0x1234]), rng.choice([0, 5, 6]))) for _ in range(3)]
    ret += [(RES, i, 0, rng.choice(results)) for i in range(100)]
    ret += [(COND, i, 0, rng.randrange(2)) for i in range(24)] + [(GETC, i, 0, rng.choice([0, results[0]])) for i in range(8)]
    ret += [(TIME, i, 0, rng.randrange(2)) for i in range(8)] + [(NEWA, i, 0, obj(0x20, b'\xEE' * 0x20)) for i in range(5)]
    chunks.append((0x7101874D50, q(obj(0x18, u(0, 0, 10, 20, 10 + size[0], 20 + size[1])))))

    _, vt = vtable()
    alloc = obj(0x10, q(vt))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0])))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [PROJECT, KIND, VEC, FLAG, LINE, KEY, FINDA, FINDB, PUT, RES, COND, GETC, TIME, NEWA, HEAD,
              ANYA] + OTHERS for i in range(24) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(8) for r in range(2)]
    STATES.append(({0: at, 1: world}, [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack},
                   {i: bits(rng.uniform(-2, 2)) for i in range(8)}))
