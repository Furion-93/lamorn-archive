# Entry states for Fn_71012A5AA4 (spawner spot pick), hand-made: x0 the spawner (owner with position and seed,
# params: distances, rise, radius, spread, delay, flat / avoid flags; region handle; old spot flag), x1 the world
# (player or none, entity table, region registry, record table or none). The kind-0x15 buckets (0-3 buckets,
# some empty, 0-4 entities each with flags, position near or far) come from a stub; tag checks, accept, the
# casts, region id / box / contains, reachability, the probe and the blocked check are stubs with per-call
# results; the RNG, the vector math, the iterator, the pushes (into buffers the grow / reserve stubs hand out)
# and the entity lookup run natively.
#   tools/synthsnap.py 0x71012A5AA4 tools/synth/Fn12A5AA4.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE=12 MP4_EQUIV_POINTEE_AT=0x71001EC44C=4,0x7100698CC0=4,0x7100B92B40=4,\
#       0x7100279170=4 tools/equiv.py 0x71012A5AA4 --real --no-step-in --no-build \
#       --native 0x71005D1974,0x7100A7D544,0x7100482E10,0x710034ACF4,0x710040C238,0x7100637794,0x71001E1950,\
#                0x710031DF70,0x71012A6870,0x71012A682C,0x71003821FC,0x71012A62E0
import math
import random
import struct

BUCKETS, HASTAGS, OWNTAGS, ACCEPT, GROW, RESERVE = (0x710068F7E0, 0x710068F7F4, 0x710068F850, 0x71012A61F0,
                                                     0x7100382260, 0x71012A624C)
CAST, CASTREG, ROT, REGION, FIND, CONTAINS = (0x7100F56B34, 0x71006BE93C, 0x71001EC44C, 0x7100198C00,
                                               0x7100698CC0, 0x7100199098)
REACH, IDENT, PROBE, BLOCKED, ENSURE = 0x71005A7C04, 0x710058CB20, 0x7100B92B40, 0x7100279170, 0x710017316C
DESTROY = 0x710006D678


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x12A5AA4)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rv(lo=-9, hi=9):
        return rnd.uniform(lo, hi)

    chunks, rets, mems = [], [], []
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    nh = [0x6000 + (case & 0xFF) * 0x10]

    def obj_at(p):
        xf = alloc(0x50)
        chunks.append((xf, bytes(0x3C) + struct.pack('<3f', *p)))
        o = alloc(0x98)
        seed = alloc(0x10)
        chunks.append((seed, struct.pack('<I', rnd.getrandbits(32))))
        chunks.append((o, bytes(0x38) + struct.pack('<Q', xf) + bytes(0x50) + struct.pack('<Q', seed)))
        return o

    def entity(o, flags=0xD8, alive=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(0x60)
        chunks.append((e, bytes(0x18) + struct.pack('<IB3xQ8xQ', h, flags, o, alloc(0x40)) + bytes(0x60 - 0x38)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e if alive else 0, 0)))
        return e, h

    P = [rv(), rv(-2, 2), rv()]
    player = obj_at(P) if r(0.95) else 0
    pl = alloc(0x30)
    chunks.append((pl, bytes(0x20) + struct.pack('<Q', player)))
    chunks.append((world + 0x6F0260, struct.pack('<QQ', alloc(0x20), pl)))
    rt = alloc(0x20)
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rt if r(0.8) else 0)))
    mems.append((ENSURE, 0, None, world + 0x6F02B8, 8, rt))
    # params
    prm = alloc(0x80)
    mn = rnd.choice([1.0, 3.0])
    struct_p = struct.pack('<4x5f2f??', mn, mn + rnd.choice([0.0, 4.0]), rnd.choice([0.0, 2.0]), rnd.choice([5.0, 10.0]),
                           rnd.choice([0.0, 0.5, 1.0]), rv(0, 4), rnd.choice([0.0, 1.0]), r(0.4), r(0.6))
    chunks.append((prm, bytes(0x4C) + struct_p))
    radius = struct.unpack('<f', struct_p[16:20])[0]
    owner = obj_at([rv(), rv(), rv()])
    reg_e, reg_h = entity(alloc(0x20))
    s = bytearray(0x98)
    struct.pack_into('<Q8xQ8xI', s, 0x20, owner, prm, reg_h)
    struct.pack_into('<3f?', s, 0x48, rv(), rv(), rv(), r(0.5))
    self = alloc(0x98)
    chunks.append((self, bytes(s)))
    # buckets
    nb = rnd.randint(0, 3)
    bks = alloc(0x10 * max(nb, 1))
    bb = b''
    for i in range(nb):
        if r(0.2):
            bb += struct.pack('<QQ', 0, 0)
            continue
        lst = alloc(0x20)
        head = 0
        for _ in range(rnd.choice([0, 1, 2, 3, 4])):
            q = [P[0] + rv(-radius * 1.3, radius * 1.3), P[1] + rv(-2, 2), P[2] + rv(-radius * 1.3, radius * 1.3)]
            e, h = entity(obj_at(q), flags=rnd.choice([0xD8, 0xD8, 0xD9, 0xD0]), alive=r(0.9))
            chunks.append((e + 0x48, struct.pack('<Q', head)))
            head = e
        chunks.append((lst, bytes(0x10) + struct.pack('<Q', head)))
        bb += struct.pack('<QQ', lst, 0)
    chunks.append((bks, bb or bytes(0x10)))
    bl = alloc(0x10)
    chunks.append((bl, struct.pack('<i4xQ', nb, bks)))
    rets.append((BUCKETS, 0, 0, bl))
    for i in range(32):
        rets.append((HASTAGS, i, 0, rnd.choice([0, 1, 1, 1])))
        rets.append((ACCEPT, i, 0, rnd.choice([0, 1, 1, 1])))
    rets.append((OWNTAGS, 0, 0, alloc(0x10)))
    nbuf, wbuf = alloc(0x100), alloc(0x400)
    for i in range(32):
        mems.append((GROW, i, 0, 4, 4, 48))
        mems.append((GROW, i, 0, 8, 8, nbuf))
    mems.append((RESERVE, 0, 0, 4, 4, 32))
    mems.append((RESERVE, 0, 0, 8, 8, wbuf))
    # casts of the near entities: the entity itself (its +0x20 is the object) or none
    castable = alloc(0x30)
    chunks.append((castable, bytes(0x20) + struct.pack('<Q', obj_at([P[0] + rv(-5, 5), P[1] + rv(-1, 1), P[2] + rv(-5, 5)]))))
    for i in range(32):
        rets.append((CAST, i, 0, castable if r(0.85) else 0))
    # tries
    nav = alloc(0xB0)
    chunks.append((nav, bytes(0xB0)))
    rets.append((CASTREG, 0, 0, nav))
    rets.append((CASTREG, 1, 0, nav))
    rets.append((CASTREG, 2, 0, nav))
    ang = rv(-math.pi, math.pi)
    rot = [math.cos(ang), 0, math.sin(ang), 0, 0, 1, 0, 0, -math.sin(ang), 0, math.cos(ang), 0]
    for i in range(3):
        for k in range(12):
            mems.append((ROT, i, 8, 4 * k, 4, fb(rot[k])))
        rets.append((REGION, i, 0, rnd.randrange(5)))
        mems.append((FIND, i, 8, 0, 8, alloc(0x10)))
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', dvt, rnd.choice([1, 2]))))
        mems.append((FIND, i, 8, 8, 8, o))
        rets.append((CONTAINS, i, 0, rnd.choice([0, 1, 1])))
        rets.append((REACH, i, 0, rnd.choice([4, 0, 1])))
        idv = alloc(0x10)
        chunks.append((idv, struct.pack('<I', rnd.getrandbits(32))))
        rets.append((IDENT, i, 0, idv if r(0.7) else 0))
        mems.append((PROBE, i, 3, 0, 4, rnd.choice([0, 0, 2])))
        rets.append((BLOCKED, i, 0, rnd.choice([0, 1])))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}))
