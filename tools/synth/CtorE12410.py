# Entry states for InitE12410 (src/ctor/CtorE12410.cpp): draws boxes for occlusion queries. x0 the draw context, x1 the query
# state (a pool of query objects +0, the running queries +0x10, the material +0x48, the instance buffer +0x50..+0xB0), x2 / x3
# the boxes (0x28 bytes: min, max, an id +0x18, flags +0x20), x4 the frustum planes (count, planes +4, mask +0xC8), x5 a
# shared pointer kept with every query. Boxes a plane cuts give their query back to the pool.
# In a quarter of the states the stubbed reserves leave the capacity too small: only then the pool grows again (+0x61C).
#   tools/synthsnap.py 0x7100E12410 tools/synth/CtorE12410.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x0=1:0,0x8=1:0,0x10=3:0,0x18=3:0,0x30=2:0,0x58=3:0 \
#     tools/equiv.py 0x7100E12410 --real --no-step-in --max-insns 20000 --max-calls 400
# Status: written for a local draft (PR #1266); the hand-written code (DrawBoxesE12410) also runs 95 % / 93 %
# covered, 0 different, with weak '? stack argument' notes only (stale bytes in out buffers of stubs).
import random
import struct

A = 0x7700000000
NEWA, RESPOOL, GROWPOOL, MAKEQUERY, REBUF, LOOKAT, VIEW, SETSTATES, BEGIN, BIND, QUERY, GROWRUN, MAKEMAT = (
    0x71000227C0, 0x7100B9A390, 0, 0x710016973C, 0x71005296B4, 0x710012CDEC, 0x7100013A74, 0x710006DEC0,
    0x7100052C54, 0x7100055720, 0x710000F510, 0x7100B9AC68, 0x71001624B0)
LAYOUT, ADDATTR, STRIDE, FINISH, BUILD, ASSIGN = (
    0x7100128E5C, 0x710015A99C, 0x71001290F0, 0x7100129120, 0x7100129388, 0x7100128CD4)
GROWPOOL = 0x710016CE78
EMPTY = 0x7101825338
STATES = []
rng = random.Random(0xE12410)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(400):
    base = A + case * 0x2000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p
    noise = lambda n: bytearray(fl(*[rng.uniform(-9, 9) for _ in range(n // 4)]))
    tight = case % 4 == 0

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def vtable(n=12):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    ovt = vtable()[1]
    owner = lambda: obj(0x20, q(ovt) + u(rng.choice([0, 1]) if chance(0.3) else rng.randrange(3, 50), 0) + bytes(0x10))
    qf, qvt = vtable()
    query = lambda: obj(0x20, q(qvt) + noise(0x18)) if chance(0.9) else 0
    chunks += [(0x7101822E08, q(EMPTY)), (EMPTY, q(ovt) + u(rng.choice([500, 500, 500, 0, 1, 2]), 0))]

    n = rng.choice([1, 1, 2, 3, 4, 6]) if case % 40 else 0
    have = rng.choice([0, n, n + 2, max(0, n - 1), n + 3])
    s = noise(0x100)
    state = obj(0x100)
    pool = obj(0x400, b''.join(q(query(), owner()) for _ in range(have)) + bytes(0x400 - 16 * have))
    cap = have + rng.randrange(3)
    struct.pack_into('<iiQ', s, 0, have, cap, pool)
    if have < n:
        if tight:
            cap = have
        elif chance(0.5):
            mem.append((RESPOOL, 0, None, state + 4, 4, n + 1))
        else:
            mem.append((RESPOOL, 0, None, state + 4, 4, have))
            mem.append((GROWPOOL, 0, None, state + 4, 4, 16))
    stack += [(MAKEQUERY, i, 8, o, 8, v) for i in range(8) for o, v in ((0, query()), (8, owner()))]
    running = rng.randrange(3)
    rcap = running + rng.choice([0, 0, 1, 8])
    struct.pack_into('<iiQ', s, 0x10, running, rcap, obj(0x400))
    for i in range(8):
        if not tight or i == 0:
            mem.append((GROWRUN, i, None, state + 0x14, 4, (rcap + 1) * 2 + 4 * i))
    mat = lambda: obj(0x20, noise(8) + q(rng.randrange(1 << 62), rng.randrange(1 << 62)) +
                      u(rng.randrange(1 << 32), rng.choice([0xFFFFFFFE, 0xFFFFFFFE, rng.randrange(99)])))
    mvt = vtable()[1]

    def made():
        a = mat()
        chunks[-1] = (a, q(mvt) + chunks[-1][1][8:])
        return a

    struct.pack_into('<Q', s, 0x48, mat() if chance(0.6) else 0)
    new = made() if chance(0.8) else 0
    stack.append((MAKEMAT, 0, 8, 0, 8, new))
    old = rng.randrange(4)
    if old < 2:             # a callee made the material meanwhile
        mem.append((MAKEMAT, 0, None, state + 0x48, 8, new if old else made()))
    # the instance buffer
    bf, bvt = vtable()
    struct.pack_into('<I', s, 0x50, rng.choice([0, 1, 2]))
    struct.pack_into('<Q', s, 0x58, bvt)
    struct.pack_into('<Q', s, 0x60, obj(0x20, q(bvt) + bytes(0x18)))
    struct.pack_into('<II', s, 0x74, rng.choice([0, 48, 480, 960]), 48)
    struct.pack_into('<Q', s, 0x80, bvt)
    struct.pack_into('<I', s, 0xA8, rng.randrange(1 << 32))
    s[0xB0] = int(chance(0.65))
    data = obj(0x400)
    dvt = vtable()[1]
    stack += [(bf + 8, 0, 2, 0x10, 8, data if chance(0.9) else 0),
              (bf + 8, 0, 2, 0x18, 8, obj(0x20, q(dvt) + bytes(0x18)) if chance(0.5) else 0)]
    # the vertex layout made when +0xB0 is not set
    stack += [(LAYOUT, 0, 0, 0xF8, 8, obj(0x40) if chance(0.6) else 0), (LAYOUT, 0, 0, 0x100, 8, obj(0x40)),
              (LAYOUT, 0, 0, 0, 4, rng.randrange(5)),
              (BUILD, 0, 8, 0, 4, rng.randrange(3)), (BUILD, 0, 8, 8, 8, bvt), (BUILD, 0, 8, 0x30, 8, bvt),
              (BUILD, 0, 8, 0x60, 1, int(chance(0.6)))]
    if chance(0.4):
        mem.append((BUILD, 0, None, state + 0xB0, 1, 1))
    chunks[:] = [(a, bytes(s) if a == state else d) for a, d in chunks]

    items = b''
    for i in range(n):
        lo = [rng.uniform(-20, 20) for _ in range(3)]
        hi = [x + rng.choice([0.01, 0.1, rng.uniform(0, 8), rng.uniform(0, 8)]) for x in lo]
        items += fl(*lo, *hi) + q(rng.randrange(1 << 62)) + bytes([rng.randrange(4)]) + bytes(7)
    np = rng.choice([0, 1, 3, 6])
    planes = u(np)
    for k in range(8):
        planes += fl(*[rng.uniform(-1, 1) for _ in range(3)], rng.uniform(-40, 30))
    planes = planes.ljust(0xC8, b'\0') + bytes([rng.choice([0xFF, 0x3F, 0x15, 0])]) + bytes(7)
    c = noise(0x1000)
    c[0xC] = rng.randrange(3)
    for i in range(6):
        stack += [(LOOKAT, i, 8, 4 * k, 4, fb(rng.uniform(-3, 3))) for k in range(12)]
    stack += [(BEGIN, 0, 0, 0, 8, rng.randrange(1 << 60)),
              (BEGIN, 0, 0, 8, 8, obj(0x20, q(vtable()[1]) + bytes(0x18)) if chance(0.85) else 0)]
    # globals: the box mesh, the heap's regions (1 MB each) with their allocators
    g = noise(0x540)
    struct.pack_into('<I', g, 0x490, rng.randrange(3))
    struct.pack_into('<Q', g, 0x500, obj(0x100, noise(0x100)))
    chunks.append((0x71018238F8, q(obj(0x10, q(obj(0x540, g), 0)))))
    chunks.append((0x71018238A0, q(obj(0x10, noise(0x10)))))
    chunks.append((0x7101825398, u(rng.randrange(9))))
    chunks.append((0x710182EFB0, u(rng.randrange(9))))
    chunks.append((0x7101874710, q(0, rng.randrange(1 << 62), rng.randrange(1 << 62)) + u(rng.randrange(1 << 32), 77)))
    alloc = obj(0x20, q(vtable()[1]) + bytes(0x18))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    ret += [(NEWA, i, 0, obj(0x400, bytes([0xEE]) * 0x400)) for i in range(6)]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [NEWA, RESPOOL, GROWPOOL, MAKEQUERY, REBUF, LOOKAT, VIEW, SETSTATES, BEGIN, BIND,
                                             QUERY, GROWRUN, MAKEMAT, LAYOUT, ADDATTR, STRIDE, FINISH, BUILD, ASSIGN]
              for i in range(8) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(8) for r in range(3) if (fn, i, r) not in written]
    STATES.append(({0: obj(0x1000, c), 1: state, 2: obj(0x100, items.ljust(0x100, b'\0')), 3: n, 4: obj(0xD0, planes),
                    5: obj(0x10, q(query(), owner()))}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
