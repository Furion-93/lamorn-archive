# Entry states for Init1315770 (kin of Init12DAEB4): the object self names (+0x18, type 0x351763D9) has an entity with
# the components 0xC91DB1DC (a curve at +0x188 of length +0x230; without it nothing happens) and 0xAFD50F72; points
# along the curve (Fn_710009BEF8, stubbed) are tried against the volumes in a3 (Fn_710055B210) and added to the list a5.
#   tools/synthsnap.py 0x7101315770 tools/synth/Ctor1315770.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7101315770 --real --no-step-in --max-insns 20000 \
#     --native 0x71012DC734,0x7101316334,0x7100F2B294,0x7100FD511C,0x710122CFE4
T5 = 0x7101316334
import random
import struct

A = 0x7700000000
INSIDE, CURVE = 0x710055B210, 0x710009BEF8
T1, T3, T4, OTHER = 0x71012DC734, 0x7100F2B294, 0x7100FD511C, 0x710122CFE4
TABLE, RING = 0x570160, 0x6F0268
NONE = 0xFFFFFFFF
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(240):
    rnd = random.Random(1315 + case)
    world, objs = A, A + 0x14000000
    chunks, count = [], [0]

    def new():
        count[0] += 1
        return objs + count[0] * 0x10000

    def q(v):
        return struct.pack('<Q', v)

    def i(v):
        return struct.pack('<I', v & NONE)

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    slot = rnd.randrange(16, 0x1F000)

    def entity(n, type_fn, how='ok'):
        gid = slot + n | (n + 1) << 17
        at, vt = new(), new()
        put(world + TABLE + (slot + n) * 16, (0, q(0 if how == 'empty' else at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)),
            (0x1C, bytes([6 if how == 'dead' else rnd.choice([2, 3])])))
        put(vt, (0x10, q(OTHER if how == 'type' else type_fn)))
        return (NONE if how == 'none' else gid), at

    bad = ['empty', 'stale', 'dead', 'type', 'none']
    flag = case & 1
    id1, o1 = entity(0, T1)
    id2, o2 = entity(1, T5, rnd.choice(['ok'] * 40 + bad))
    id3, o3 = entity(2, T3 if flag else T4, rnd.choice(['ok'] * 7 + bad))

    self_, step, a2, a3, a4, lst, d1, d2, d3, own, o3d = (new() for _ in range(11))
    length = rnd.choice([-1.0, 0.0, 3.0, 5.0, 5.0])
    put(self_, (0x18, i(id1)), (8, q(step)))
    put(step, (8, struct.pack('<f', rnd.choice([1.0, 1.5, 4.0]))))
    put(o1, (0x20, q(own)), (0x30, q(d1)), (0x81, bytes([rnd.randrange(256)])))
    put(d1, (0x4C, struct.pack('<f', rnd.choice([0.0, -1.0, 8.0, 12.0, 20.0]))))
    put(a2, (0x38, q(d2)))
    put(d2, (0x3C, struct.pack('<3f', *[rnd.uniform(-4, 4) for _ in range(3)])))
    put(o2, (0x30, q(d3)), (0x230, struct.pack('<f', length)))
    put(d3, (0x620, struct.pack('<f', rnd.uniform(0, 9))))
    put(o3, (0x30, q(o3d)), (0x38, i(rnd.getrandbits(32))))
    put(o3d, (0x24, i(rnd.getrandbits(32))))

    types, ids = new(), new()
    t = [rnd.randrange(1 << 31) for _ in range(rnd.choice([0, 1, 3]))]
    g = [NONE] * len(t)
    for want, gid, sure in ((0xC91DB1DC, id2, 0.96), (0xAFD50F72, id3, 0.85)):
        if rnd.random() < sure:
            k = rnd.randrange(len(t) + 1)
            t.insert(k, want)
            g.insert(k, gid)
    put(own, (0x18, i(rnd.getrandbits(32))), (0xB0, q(ids)), (0xE8, i(len(t))), (0xF0, q(types)))
    if t:
        put(types, (0, struct.pack('<%dI' % len(t), *t)))
        put(ids, (0, struct.pack('<%dI' % len(t), *g)))

    ring, buf = new(), new()
    cap = rnd.randrange(2, 9)
    put(world + RING, (0, q(ring)))
    put(ring, (0x78, q(buf)), (0x80, q(cap)), (0x90, i(rnd.choice([1, 2, cap, cap + 3]))), (0x94, i(rnd.choice([0, 1, 3, 3, 3]))))
    put(buf, (0, struct.pack('<%dI' % (cap + 1), *[id3] * (cap + 1))))

    vols, varr = rnd.choice([0, 1, 2, 4]), new()
    put(a3, (0, i(vols)), (0x30, q(varr)))
    if vols:
        put(varr, (0, b''.join(struct.pack('<QQ', 0 if rnd.random() < 0.25 else new(), 0) for _ in range(vols))))
    put(lst, (0, i(rnd.choice([0, 3, 15, 16]))), (4, bytes([rnd.random() < 0.5])), (0x314, i(rnd.choice([0, 1, 4, 40]))))
    ret = [(INSIDE, n, 0, rnd.choice([0, 0, 1])) for n in range(24)]
    ret += [(CURVE, n, 32 + k, fb(rnd.uniform(-9, 9))) for n in range(8) for k in range(3)]
    STATES.append(({0: self_, 1: world, 2: a2, 3: a3, 4: a4, 5: lst, 6: flag | rnd.randrange(1 << 7) << 1}, chunks, {'ret': ret}))
