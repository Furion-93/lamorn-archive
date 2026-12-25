# Entry states for the gen_ctor draft of 0x71003F0C58 (src/ctor/Ctor3F0C58.cpp): it sets up a group of instances. x0 the
# group (about thirty arrays, each released and allocated anew), x1 {asset references, count}, x2 - x7 and the stack
# arguments 0, 0x10 - 0x20, 0x30: pairs that are copied, 8: a bit field, 0x28 {matrices of 0x30 bytes, count}, 0x38 /
# 0x40 two values, 0x48 a mode, 0x50 a matrix. For every instance Fn_71003F2E8C (a stub) makes a list of effects; its
# objects are asked through virtual calls.
# Dead: the moves of a frame list that is always empty there (+0x1FA0-0x201C, +0x2164-0x21B8) and the growth of the
# list at +0x48 (+0x1E68-0x1E8C, it was reserved for all instances).
#   tools/synthsnap.py 0x71003F0C58 tools/synth/Ctor3F0C58.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x10=1:0,0x18=1:0,0x30=2:0,0x38=3:0,0x60=1:0 \
#     tools/equiv.py 0x71003F0C58 --real --no-step-in --max-insns 60000 --max-calls 1500
import random
import struct

A = 0x7700000000
TAGGED, NEWA, MAKE, FRAME, GET, GROW = 0x71000223E4, 0x71000227C0, 0x71003F2E8C, 0x7100275F28, 0x7100058990, 0x7100DC05F8
OTHERS = [0x7100019F00, 0x71000499B0, 0x71002760A0, 0x71002A6D10, 0x71003F3B34, 0x7100002A38, 0x71003F3AA4, 0x7100047F30, 0x710000EBE8, 0x71000FEA90, 0x710021A68C]
WIND = 0x444E4957
STATES = []
rng = random.Random(0x3F0C58)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
chance = lambda p: rng.random() < p

for case in range(260):
    base = A + case * 0x4000000
    chunks, ret, stack, mem, virt, args = [], [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x3000000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=0x10):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    floats = lambda n, a=-2.0, b=2.0: struct.pack('<%df' % n, *[rng.uniform(a, b) for _ in range(n)])

    def matrix():
        """an orthonormal turn (or a mirror, or nothing at all) and a place, as 12 floats"""
        c, s = rng.choice([(1, 0), (0, 1), (0.6, 0.8), (1.2, 0.5), (0, 0)])
        x, y, z = [rng.uniform(-3, 3) for _ in range(3)]
        k = rng.choice([1, 1, -1, 0.5, 0])
        return rng.choice([struct.pack('<12f', c, 0, s, x, 0, k, 0, y, -s, 0, c, z),
                           struct.pack('<12f', k, 0, 0, x, 0, c, -s, y, 0, s, c, z), floats(12)])

    n = rng.choice([0, 1, 2, 3, 5, 8, 9, 8])
    kinds = rng.choice([1, 2, 3]) if n else rng.choice([0, 1])
    tilt = 0x10 * rng.randrange(2)
    room = lambda size: obj(size, b'\xEE' * size)
    tagged = [room(0x600) + tilt for _ in range(60)]
    new = [room(0x800) for _ in range(6)]
    ret += [(TAGGED, i, 0, a) for i, a in enumerate(tagged)] + [(NEWA, i, 0, a) for i, a in enumerate(new)]
    s = bytearray(rng.randbytes(0x420))
    # the arrays in the order in which they are replaced
    mode = rng.choice([0, 1, 1, 2])
    order = [0x138, 0x148, 0x150, 0x158, 0x160, 0x190, 0x198, 0x68, 0x70, 0x180] + [0x188] * (mode == 1) + [
        0x168, 0x170, 0x178, 0x1F0, 0x1F8, 0x200, 0x140, 0x80, 0x1E8]
    for i, o in enumerate(order):
        struct.pack_into('<Q', s, o, rng.choice([0, room(0x10), room(0x10), room(0x10), tagged[i] if chance(0.5) else 0]))
    struct.pack_into('<Q', s, 0x238, rng.choice([0, room(0x10), room(0x10)]))
    used = 0
    for o, need, size in ((0x1D0, 2 * n, 4), (0x1A0, n, 4), (0x1B0, n, 4), (0x1C0, n, 4)):
        have = rng.choice([0, 0, need, need + 2, max(0, need - 1), need // 2])
        cap = rng.choice([have, max(have, need), have + 1])
        struct.pack_into('<IIQ', s, o, have, cap, obj(0x100, rng.randbytes(0x100)) if cap or chance(0.3) else 0)
        used += have < need and cap < need
    have = rng.choice([0, 1, 2])
    cap = rng.choice([have, max(have, n), have + 9])
    effects = obj(0x600, rng.randbytes(0x600)) if cap or chance(0.3) else 0
    struct.pack_into('<IIQ', s, 0x48, have, cap, effects)
    if cap < n:
        effects = new[used]
    cap = rng.choice([0, 0, 1, 3, 12])
    struct.pack_into('<IIQ', s, 0x58, rng.choice([0, 0, 1, 2]) if cap > 1 else 0, cap,
                     obj(0x100, rng.randbytes(0x100)) if cap or chance(0.3) else 0)
    more = room(0x200)
    mem += [(GROW, c, None, base + 0x8000 + o, k, v) for c in range(3) for o, k, v in ((0x5C, 4, 24), (0x60, 8, more))]
    struct.pack_into('<I', s, 0x268, rng.choice([0, 0, 1, 2]))
    for o in (0x280, 0x298, 0x350, 0x368):
        struct.pack_into('<Q', s, o, rng.choice([0, room(0x10)]))
    chunks.append((base + 0x8000, s))

    # the assets
    assets, most = [], 0
    for k in range(kinds):
        g, vt = vtable()
        a = bytearray(rng.randbytes(0x90))
        m = rng.choice([0, 1, 3, 8, 9, 12])
        most = max(most, m)
        struct.pack_into('<I', a, 0, m)
        p = rng.choice([0, 1, 2, 3])
        struct.pack_into('<IIQ', a, 0x10, p, p, obj(0x120, b''.join(
            rng.randbytes(0x18) + q(rng.choice([0, 0, 1 << 33])) + rng.randbytes(0x40) for _ in range(p))))
        struct.pack_into('<Q', a, 0x50, obj(0x10, q(vt) + bytes([0, rng.randrange(2)])))
        a[0x78:0x90] = floats(3, -3, 0) + floats(3, 0, 3)
        ret += [(g + 4 * 12, c, 0, rng.randrange(4)) for c in range(10)]
        a = obj(0x90, a)
        assets.append(a)
        ret.append((GET, k, 0, obj(0x10, q(0, a))))
    refs = obj(0x10, q(obj(0x40, rng.randbytes(0x40)), kinds))
    if n and chance(0.95):
        wide = most >= 9 or chance(0.1)
    else:
        wide = False
    if wide:
        c = rng.choice([0, 0, most, 20])
        own = room(0x600) if c else 0
        stack += [(FRAME, 0, 0, 4, 1, 1), (FRAME, 0, 0, 0x1D4, 4, c), (FRAME, 0, 0, 0x1D8, 8, own), (FRAME, 0, 0, 0x1E0, 8, own)]

    # the effects of every instance
    for i in range(n):
        m = rng.choice([0, 1, 1, 2, 3])
        rows = []
        for _ in range(m):
            g, vt = vtable(8)
            rows.append(obj(0x10, q(vt) + u(WIND if chance(0.4) else 7)))
            ret += [(g + 4 * k, c, 0, rng.choice([0, 1, 1, 2, 3, 4, 6, 7])) for k in (2, 3) for c in range(3)]
            stack += [(g + 4 * 7, 0, 2, 0, 1, rng.choice([0, 1, 1])), (g + 4 * 7, 0, 1, 0, 0, 0)]
        at = effects + 0x78 * i
        mem += [(MAKE, i, None, at + 0x18, 4, m), (MAKE, i, None, at + 0x20, 8, obj(0x20, q(*rows))),
                (MAKE, i, None, at, 1, rng.randrange(2))]

    pairs = [obj(0x10, rng.randbytes(0x10)) for _ in range(12)]
    bits = lambda: obj(0x10, rng.randbytes(0x10))
    which = obj(0x20, struct.pack('<%dH' % n, *[rng.randrange(max(kinds, 1)) for _ in range(n)]))
    pairs[3] = obj(0x10, q(which, rng.randrange(1 << 40)))     # x6
    pairs[5] = obj(0x10, q(bits(), 1))                         # stack 0x10
    table = obj(0x1C0, b''.join(matrix() for _ in range(n)))
    args += [(0, 8, pairs[6]), (8, 8, obj(8, q(bits()))), (0x10, 8, pairs[5]), (0x18, 8, pairs[7]), (0x20, 8, pairs[8]),
             (0x28, 8, obj(0x10, q(table, rng.randrange(1 << 20) << 32 | n))), (0x30, 8, pairs[9]),
             (0x38, 8, rng.randrange(1 << 32)), (0x40, 8, rng.randrange(1 << 60)), (0x48, 8, mode),
             (0x50, 8, obj(0x30, matrix()))]
    alloc = obj(0x20, q(vtable()[1]))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks += [(0x710182C348, q(base, 0, regions)), (0x710182C368, q(rng.choice([alloc, 0])))]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [TAGGED, NEWA, MAKE, FRAME, GET, GROW] + OTHERS
              for i in range(40) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(10) for r in range(3) if (fn, i, r) not in written]
    STATES.append(({0: base + 0x8000, 1: refs, 2: pairs[0], 3: pairs[1], 4: pairs[2], 5: pairs[4], 6: pairs[3], 7: pairs[10]},
                   [(a, bytes(x)) for a, x in chunks], {'ret': ret, 'stack': stack, 'mem': mem, 'args': args}))
