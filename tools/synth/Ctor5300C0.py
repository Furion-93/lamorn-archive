# Entry states for 0x71005300C0 (src/ctor/Ctor5300C0.cpp): the constructor of a set of collision shapes x0 (lists of
# 0x30 bytes linked +0x40.. +0x12A0, kind w6 +0x1578, two owners +0x1580 / +0x1588) in the world x1 (broad phase
# +0x6F02B8, made when 0) for the id x2 {.. +0x90 -> +0xC}, with the group list x3, x4 {count, shapes +8}, on the stack
# the flag +0x70, the bytes x25 and x26 (a name to hash), four words and the filter. Every shape {object +0x10, id +0x18}
# is read by a function of its id's low bits (0x7101826E50) and has a kind (object vtable +0x10): 0 sphere, 1 box,
# 2 oriented box, 3 and 4 capsules / hulls, 5 a mesh. For each owner there is one fixture of it (0x7100F1CD30).
#   tools/synthsnap.py 0x71005300C0 tools/synth/Ctor5300C0.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x710017316C=1:0,0x71001960E0=2:0,0x710033BB38=2:0,0x71003B0A90=2:0,0x71004ED810=2:0,0x71004ED950=3:0,0x7100B5C648=2:0,0x7100F1CD30=8:0,0x7100B5DA84=3:0
#   tools/equiv.py 0x71005300C0 --real --no-step-in --max-insns 100000 --max-calls 800
import math
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, q, quiet, w  # noqa: E402

A = 0x7700000000
DELETE, KIND = 0x7100002A38, 0x71000033F0           # (functions with one argument, all stubs)
ROOM, BODY, GROUP, GROW, ADD, FIXTURE, INSERT, RELEASE, WORLD = (
    0x7100B5C648, 0x7101027B38, 0x7100FC3188, 0x710033BB38, 0x71003B0A90, 0x7100F1CD30, 0x7100B5DA84, 0x710052EE94, 0x710017316C)
SCALED, HOLD, PLAIN, BOUNDS, ASSET, REF, UNREF = (0x71004ED950, 0x71004ED6F0, 0x71004ED810, 0x71001960E0, 0x7100058990,
                                                  0x7100047F30, 0x7100019F00)
READ = (0x7100E5FF5C, 0x7100E60294, 0x7100E6036C, 0x7100E603FC)
STATES = []
rng = random.Random(0x5300C0)


def most(p=0.9):
    return rng.random() < p


for case in range(360):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, world, ident, grouplist, shapes, tag, pool, table = [b.alloc() for _ in range(8)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    vt = make()
    put(vt + 8, q(DELETE, KIND))

    def counted(n=None):
        o = make()
        put(o, q(vt) + w(rng.choice([0, 0, 1, 2, 5, -2]) if n is None else n))
        return o

    none = counted(rng.choice([0, 1, 1, 2, 3, 50, -1]))
    put(0x7101822E08, q(none))
    put(self_ + 0x1518, q(counted() if most(0.3) else 0))
    put(world + 0x6F02B8, q(table if most(0.8) else 0))
    mem.append((WORLD, 0, None, world + 0x6F02B8, 8, table))
    info = make()
    put(ident, b''.join(q(make()) for _ in range(20)))
    put(ident + 0x90, q(info))
    put(info, w(*[rng.getrandbits(31) for _ in range(8)]))
    put(tag, q(rng.getrandbits(40), 5))

    # the two owners
    owners = []
    for k in range(2):
        o = make(0x400)
        owners.append(o)
        put(o + 0x18, w(rng.getrandbits(20)))
        n, fixed, room = rng.choice([0, 0, 1, 2, 4, 7]), rng.choice([0, 1]), rng.choice([0, 1, 2, 4, 8, 16])
        put(o + 0x50, w(n) + bytes([fixed]))
        put(o + 0x74, w(room))
        tail = make()
        put(o + 0x88, q(*rng.choice([(0, 0, 0), (tail, tail, 1), (tail, tail, 5), (0, tail, 2)])))
        p, p2 = make(), make()
        put(o + 0x20, q(p))
        put(p + 0x38, q(p2))
        put(p2 + 0x3C, f(*[rng.uniform(-9, 9) for _ in range(3)]))
    ret += [(BODY, 0, 0, owners[0] if most(0.85) else 0), (GROUP, 0, 0, owners[1] if most(0.85) else 0)]

    n = rng.choice([0, 1, 1, 2, 3, 4, 6])
    # the sorted entries {id, .. 0x28 bytes}
    k = rng.choice([0, 1, 2, 3, 5, 8])
    ids = sorted(rng.getrandbits(8) for _ in range(k))
    a = make(0x200)
    put(a, b''.join(w(x, *[rng.getrandbits(31) for _ in range(9)]) for x in ids))
    mem += [(ROOM, 0, None, self_, 4, k), (ROOM, 0, None, self_ + 8, 8, a if k else 0)]
    if not k and n and most():
        mem.append((INSERT, 0, None, self_, 4, 1))
        mem.append((INSERT, 0, None, self_ + 8, 8, a))

    row = []
    meshes = 0
    for i in range(n):
        if not most(0.95):
            row.append(0)
            continue
        e, s = make(), make(0x200)
        row.append(e)
        put(e, w(rng.choice([1, 2, 3])))
        put(e + 0x10, q(s) + w(rng.randrange(4) + 32 * rng.getrandbits(16)))
        put(s, q(vt))
        kind = rng.choice([0, 1, 2, 2, 3, 4, 5, 5]) if most(0.96) else 6
        ret.append((KIND, len([x for x in row if x]) - 1, 0, kind))
        put(s + 8, f(*[rng.uniform(-8, 8) for _ in range(30)]))
        if kind == 2:                            # a rotation and a place in three rows, half the size
            y, p, r = [rng.uniform(-3, 3) for _ in range(3)]
            if rng.random() < 0.3:
                p = math.pi / 2                  # straight up: the first column is almost gone
            cy, sy, cp, sp, cr, sr = math.cos(y), math.sin(y), math.cos(p), math.sin(p), math.cos(r), math.sin(r)
            m = [[cy * cp, cy * sp * sr - sy * cr, cy * sp * cr + sy * sr], [sy * cp, sy * sp * sr + cy * cr, sy * sp * cr - cy * sr],
                 [-sp, cp * sr, cp * cr]]
            if rng.random() < 0.15:
                m[0][0] = m[1][0] = 0.0
            put(s + 8, b''.join(f(*c, rng.uniform(-50, 50)) for c in m))
        if kind == 5:
            ref, at = make(), make()
            size = [-1.0] * 3 if rng.random() < 0.4 else [-1.0 if rng.random() < 0.4 else rng.uniform(0.5, 2) for _ in range(3)]
            put(s + 0x38, f(*size))
            put(s + 0x60, q(ref if most(0.9) else ref))
            put(ref + 0x38, q(at if most(0.9) else 0))
            put(at, q(make() if most(0.9) else 0))
            put(s + 0x68, q(rng.getrandbits(40)) + bytes([1 if most() else 0]))
            g = make()
            put(g, q(rng.getrandbits(40), make()))
            ret.append((ASSET, meshes, 0, g))
            # (a mesh uses one of the two ways: number them by what comes)
            for t, off in ((HOLD, 0), (PLAIN, 0)):
                stack.append((t, meshes, 8, off, 8, counted() if most(0.8) else 0))
            stack += [(SCALED, meshes, 8, 0, 8, make()), (SCALED, meshes, 8, 8, 8, counted())]
            meshes += 1
    put(shapes, q(len(row)) + q(make()))
    arr = make()
    put(shapes + 8, q(arr))
    put(arr, q(*row, 0))
    for i in range(8):
        ret.append((FIXTURE, i, 0, rng.choice(ids + [0, 300, rng.getrandbits(8)])))
        stack += [(BOUNDS, i, 8, 4 * j, 4, int.from_bytes(f(rng.uniform(-9, 9)), 'little')) for j in range(6)]
    ret += [(0x710001B840, i, 0, make(0x180)) for i in range(40)]
    name, text, flag, filt = make(), make(), make(), make()
    put(name, q(text))
    put(text, rng.choice([b'', b'a', b'Trigger', b'col_body_01']) + b'\0')
    put(flag, bytes([rng.randrange(256)]))
    put(filt, q(rng.getrandbits(60)))
    stack += quiet((0x710001B840, DELETE, KIND, ROOM, BODY, GROUP, GROW, ADD, FIXTURE, INSERT, RELEASE, WORLD, SCALED, HOLD, PLAIN, BOUNDS, ASSET,
                    REF, UNREF) + READ, 32)
    STATES.append(({0: self_, 1: world, 2: ident, 3: grouplist, 4: shapes, 5: rng.choice([0, 1, 1, 2, 3]),
                    6: rng.choice([0, 0, 0, 1, 2]), 7: tag}, b.chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem,
                    'args': [(0, 8, flag), (8, 8, name), (0x10, 1, rng.randrange(2)), (0x18, 4, rng.getrandbits(31)),
                             (0x20, 4, rng.getrandbits(31)), (0x28, 8, filt)]},
                   {0: int.from_bytes(f(rng.uniform(0, 5)), 'little')}))
