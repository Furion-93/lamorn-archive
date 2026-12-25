# Entry states for Init1216F70 (src/ctor/Ctor1216F70.cpp): finds the ground under a character. x0 the component (position
# +0x68, up +0x74, the two hits +0xC0 / +0xF8, the ground normal +0x130), x1 the world (entity table +0x570160, shape table
# +0x6F02B8), s0 the time step. Two casts (Init1D2D50, a stub here) fill the hits; the plane through the position and the two
# hit points counts when all three normals point about the same way; the linked entities (types 0x21C57D2B, 0x97EE0FEA) decide
# whether the character is pushed along the slope (+0x150).
#   tools/synthsnap.py 0x7101216F70 tools/synth/Ctor1216F70.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=0x10=1:0 tools/equiv.py 0x7101216F70 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
LINKED, CAST, MAKETABLE = 0x7101213CA0, 0x71001D2D50, 0x710017316C
ACQUIRE, RELEASE = '__cxa_guard_acquire', '__cxa_guard_release'
IDS = (0x21C57D2B, 0x97EE0FEA)
STATES = []
rng = random.Random(0x1216F70)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
NAN = float('nan')

for case in range(1200):
    base = A + case * 0x1000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x10000], [base + 0xF00000]
    chance = lambda p: rng.random() < p
    noise = lambda n: bytearray(fl(*[rng.uniform(-9, 9) for _ in range(n // 4)]))
    clean = case % 8 != 0       # most states go the whole way

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def vtable(n=8):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    world = base + 0x100000
    table = {}
    ok = lambda p=0.985: chance(p if clean else 0.8)

    def entity(type_id, size=0x700):
        """a live entity in the world's table -> (handle, address, its bytes)"""
        h = rng.randrange(0x100, 0x1FFFF) | rng.randrange(1 << 14) << 17
        f, vt = vtable()
        d = noise(size)
        struct.pack_into('<Q', d, 0, vt)
        struct.pack_into('<I', d, 0x18, h if ok() else h ^ 0x20000)
        d[0x1C] = 2 | rng.randrange(32) << 3 if ok() else rng.choice([0, 4, 6])
        a = obj(size)
        if ok():
            table[h & 0x1FFFF] = a
        if ok():
            ret.extend((f + 8, n, 0, type_id) for n in range(4))
        elif chance(0.5):
            ret.extend([(f + 8, 0, 0, type_id), (f + 8, 1, 0, 1), (f + 8, 2, 0, 1), (f + 8, 3, 0, 1)])
        else:
            ret.extend((f + 8, n, 0, 1) for n in range(4))
        return h, a, d

    def setb(a, d):
        chunks[:] = [(x, bytes(d) if x == a else y) for x, y in chunks]

    shapes = {}

    def shape(e, p=0.97):
        """a shape whose slot leads to the entity handle e"""
        h = rng.randrange(1 << 20)
        d = bytearray(0x150)
        struct.pack_into('<II', d, 0, h if ok(p) else h ^ 0x800, e)
        struct.pack_into('<I', d, 0x14C, rng.choice([1, 0]))
        if ok(p):
            shapes[h & 0x7FF] = obj(0x150, d)
        return h

    h1, a1, d1 = entity(IDS[0])
    h2, a2, d2 = entity(IDS[1])
    struct.pack_into('<I', d1, 0x140, rng.choice([0xFFFFFFFF, shape(h2), shape(h1)]))
    struct.pack_into('<I', d1, 0x1C0, int(chance(0.8)))
    struct.pack_into('<f', d2, 0x698, rng.uniform(-0.9, 0.9) if ok(0.95) else rng.choice([1.0, -2.0, NAN]))
    setb(a1, d1), setb(a2, d2)

    # the geometry: up is about (0, 1, 0), the hits to both sides of the position
    tilt = rng.choice([0.0, 0.03, 0.1, 0.2, 0.5])
    vec = lambda x, y, z, s: [c + rng.uniform(-s, s) for c in (x, y, z)]
    pos = [rng.uniform(-20, 20) for _ in range(3)]
    up = vec(0, 1, 0, tilt)
    n1, n2 = vec(0, 1, 0, tilt), vec(0, 1, 0, tilt)
    flat = chance(0.15)
    slope = 0 if flat else tilt
    p1 = [a + b for a, b in zip(pos, vec(0, 0, 1.5, slope))]
    p2 = [a + b for a, b in zip(pos, vec(1.5, 0, 0, slope))]
    if chance(0.1):
        p1, p2 = p2, p1
    special = rng.randrange(16)
    if special == 0:
        p1 = list(pos)                                      # no area
    elif special == 1:
        p1[rng.randrange(3)] = rng.choice([NAN, math.inf])
    elif special == 2:
        up = [0.0, 0.0, 0.0] if chance(0.5) else [1.0, 0.0, 0.0]
    elif special == 3:
        k = rng.choice([0, 1])
        (n1, n2)[k][:] = [1.0, -0.5, 0.0]
    elif special == 4:
        up, n1, n2 = [-x for x in up], [-x for x in n1], [-x for x in n2]
    if flat:
        up = [0.0, rng.choice([1.0, 1e-5, 1.0]), 0.0]

    mats = [0x1001, 0x1002, 0x1003]
    chunks += [(0x71019C343C, u(mats[0])), (0x71019C3464, u(mats[1])), (0x71019C3450, u(mats[2]))]
    mask = rng.choice([0xFFFFFFFF, 0x10])
    chunks.append((0x710182764C, u(mask)))

    def cast(n, normal, point, e):
        """what the n-th cast writes: {kind, ?, shape, ?, normal, material, .., mask}"""
        kind = int(ok(0.95))
        sh = shape(e) if chance(0.75) else rng.choice([0xFFFFFFFF, 0x123456])
        mat = rng.choice(mats + [0x2000, 0x2000])
        w = [kind, rng.randrange(99), sh, rng.randrange(99)] + [fb(x) for x in normal] + \
            [mat, rng.randrange(1 << 32), rng.randrange(1 << 32), rng.choice([0x10, 0x10, 0x20])]
        stack.extend((CAST, n, 2, 4 * k, 4, v) for k, v in enumerate(w))
        stack.extend((CAST, n, 3, 4 * k, 4, fb(v)) for k, v in enumerate(point))

    cast(0, n1, p1, h2)
    cast(1, n2, p2, h1)

    c = noise(0x180)
    params = bytearray(0x100)
    keys = [rng.randrange(1 << 32) for _ in range(rng.randrange(3))]
    for k, i in enumerate(IDS):
        if ok():
            keys.insert(rng.randrange(len(keys) + 1), i)
    vals = [h1 if k == IDS[0] else h2 if k == IDS[1] else 5 for k in keys]
    if not ok():
        vals = [0xFFFFFFFF if chance(0.5) else v for v in vals]
    xf = vec(0, 0, 0, 5)
    m = noise(0x60)         # the owner's transform: a forward row at +8 / +0x18 / +0x28, its position at +0x3C / +0x44
    near = chance(0.5)
    struct.pack_into('<f', m, 0x3C, pos[0] if near else rng.choice([pos[0] + 2, pos[0] + 2, NAN]))
    struct.pack_into('<f', m, 0x44, pos[2] if near else rng.choice([pos[2] + 3, pos[2] + 3, math.inf]))
    struct.pack_into('<Q', params, 0x38, obj(0x60, m))
    struct.pack_into('<Q', params, 0xB0, obj(0x40, u(*vals, *[0xFFFFFFFF] * (16 - len(vals)))))
    struct.pack_into('<i', params, 0xE8, len(keys))
    struct.pack_into('<Q', params, 0xF0, obj(0x40, u(*keys, *[0] * (16 - len(keys)))))
    struct.pack_into('<Q', c, 0x20, obj(0x100, params))
    struct.pack_into('<3f', c, 0x68, *pos)
    struct.pack_into('<3f', c, 0x74, *up)
    c[0x80] = int(not ok(0.93))
    c[0x84] = int(ok(0.93))
    c[0xBC], c[0x15C], c[0x164] = rng.randrange(2), rng.randrange(2), rng.randrange(2)
    struct.pack_into('<f', c, 0x160, rng.choice([0.0, 1.0, 4.9, 5.0, 7.0]))

    w = [(world, bytes(16))]
    tab = bytearray(8 * 0x802)
    for k, a in shapes.items():
        struct.pack_into('<Q', tab, 0x10 + 8 * k, a)
    tab = obj(len(tab), tab)
    late = chance(0.1)      # the shape table is made by Fn_710017316C
    chunks.append((world + 0x6F02B8, q(0 if late else tab)))
    chunks.append((world + 0x6F02B8 + 0x66C, u(rng.randrange(2))))
    mem = [(MAKETABLE, 0, None, world + 0x6F02B8, 8, tab)] if late else []
    chunks += [(world + 0x570160 + 16 * k, q(a)) for k, a in table.items()]
    for h in (h1, h2):
        if h & 0x1FFFF not in table:
            chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), q(0)))

    ready = chance(0.9)
    cosine = rng.choice([0.2628] * 4 + [rng.uniform(0.02, 1.5), rng.uniform(0.02, 1.5), 3.0, 3.3, -0.3, -4.0])
    chunks.append((0x71019ED4E8, u(fb(cosine)) + u(0) + bytes([int(ready)]) + bytes(7)))
    ret += [(LINKED, 0, 0, 8 if ok() else 3), (ACQUIRE, 0, 0, rng.randrange(2))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [LINKED, CAST, MAKETABLE, ACQUIRE, RELEASE] + virt for i in range(6)
              for r in range(9) if (fn, i, r) not in written]
    STATES.append(({0: obj(0x180, c), 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem},
                   {0: fb(rng.choice([0.016, 0.2]))}))
