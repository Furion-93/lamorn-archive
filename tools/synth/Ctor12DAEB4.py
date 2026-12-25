# Entry states for Init12DAEB4: self names two objects by id (+0x18 type 0x351763D9, +0x1C type 0x7240E1B9; both
# must be in the world's table, without them the original reads through null, so no generated input gets in). The
# second object lists points (+0x1C8 indices into the 0x30 matrices at +0x1B8, names at +0x1A8). A third object
# comes from the world (+0x6F0268 ring, type 0x3BBBE401, a6 bit 0 set) or from the entity's component list
# (+0xE8/+0xF0/+0xB0, type 0xAFD50F72). Each point within the radius (+0x30 -> +0x4C) is tried against the volumes
# in a3 (Fn_710055B210, stubbed: yes or no) and added to the list a5 (Fn_71012DB34C).
#   tools/synthsnap.py 0x71012DAEB4 tools/synth/Ctor12DAEB4.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71012DAEB4 --real --no-step-in \
#     --native 0x71012DC734,0x7100F52440,0x7100F2B294,0x7100FD511C,0x710122CFE4
import random
import struct

A = 0x7700000000
INSIDE = 0x710055B210
T1, T2, T3, T4, OTHER = 0x71012DC734, 0x7100F52440, 0x7100F2B294, 0x7100FD511C, 0x710122CFE4
TABLE, RING = 0x570160, 0x6F0268
NONE = 0xFFFFFFFF
STATES = []

for case in range(160):
    rnd = random.Random(12 + case)
    world, objs = A, A + 0x14000000
    chunks, count = [], [0]

    def new():
        count[0] += 1
        return objs + count[0] * 0x10000

    def q(v):
        return struct.pack('<Q', v)

    def i(v):
        return struct.pack('<I', v & NONE)

    def put(at, *fields):       # (offset, bytes) pairs of one block
        for off, b in fields:
            chunks.append((at + off, b))

    slot = rnd.randrange(16, 0x1F000)

    def entity(n, type_fn, how='ok'):
        """an object in the world's table; how: ok, empty slot, stale id, dead (state bits), wrong type"""
        gid = slot + n | (n + 1) << 17
        at, vt = new(), new()
        if how == 'empty':
            put(world + TABLE + (slot + n) * 16, (0, q(0)))
            return gid, at
        put(world + TABLE + (slot + n) * 16, (0, q(at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)),
            (0x1C, bytes([6 if how == 'dead' else rnd.choice([2, 3])])))
        put(vt, (0x10, q(OTHER if how == 'type' else type_fn)))
        return gid, at

    def vec(scale):
        return [rnd.uniform(-scale, scale) for _ in range(3)]

    id1, o1 = entity(0, T1)
    id2, o2 = entity(1, T2)
    how = rnd.choice(['ok', 'ok', 'ok', 'ok', 'empty', 'stale', 'dead', 'type', 'none'])
    flag = case & 1
    id3, o3 = entity(2, T3 if flag else T4, 'ok' if how == 'none' else how)
    if how == 'none':
        id3 = NONE

    self_, a2, a3, a4, lst = new(), new(), new(), new(), new()
    put(self_, (0x18, i(id1)), (0x1C, i(id2)))
    d1, d2, own, cfg = new(), new(), new(), new()
    put(o1, (0x30, q(d1)), (0x81, bytes([rnd.randrange(256)])))
    put(d1, (0x4C, struct.pack('<f', rnd.choice([0.0, -1.0, 8.0, 12.0, 20.0]))))
    put(a2, (0x38, q(d2)))
    put(d2, (0x3C, struct.pack('<3f', *vec(4))))

    points = rnd.choice([0, 1, 2, 4, 6])
    used = rnd.choice([points, points, max(points - 1, 0)])     # an index past the end: no name, the default matrix
    order, names, mats = new(), new(), new()
    put(o2, (0x20, q(own)), (0x30, q(cfg)), (0x190, i(used)), (0x1A8, q(names)), (0x1B8, q(mats)), (0x1C0, i(points)),
        (0x1C8, q(order)))
    put(cfg, (0x5C, struct.pack('<f', rnd.uniform(0, 9))))
    idx = list(range(points))
    rnd.shuffle(idx)
    if points:
        put(order, (0, struct.pack('<%dH' % points, *idx)))
        put(names, (0, struct.pack('<%dI' % points, *[rnd.randrange(1 << 32) for _ in idx])))
        put(mats, (0, b''.join(struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)]) for _ in idx)))

    # the entity's component types and ids
    comps, types, ids = rnd.choice([0, 1, 3, 5]), new(), new()
    put(own, (0x18, i(rnd.randrange(1 << 32))), (0xB0, q(ids)), (0xE8, i(comps)), (0xF0, q(types)))
    if comps:
        t = [rnd.randrange(1 << 31) for _ in range(comps)]
        g = [NONE] * comps
        if rnd.random() < 0.85:
            k = rnd.randrange(comps)
            t[k], g[k] = 0xAFD50F72, id3
        put(types, (0, struct.pack('<%dI' % comps, *t)))
        put(ids, (0, struct.pack('<%dI' % comps, *g)))
    put(o3, (0x38, i(rnd.randrange(1 << 32))), (0x30, q(new())))
    put(objs + count[0] * 0x10000, (0x24, i(rnd.randrange(1 << 32))))

    # the world's ring: buffer, capacity, back offset, count
    ring, buf = new(), new()
    cap = rnd.randrange(2, 9)
    back = rnd.choice([1, 2, cap, cap + 3])
    put(world + RING, (0, q(ring)))
    put(ring, (0x78, q(buf)), (0x80, q(cap)), (0x90, i(back)), (0x94, i(rnd.choice([0, 1, 3, 3, 3]))))
    put(buf, (0, struct.pack('<%dI' % (cap + 1), *[id3] * (cap + 1))))

    # volumes, some slots empty
    vols, varr = rnd.choice([0, 1, 2, 4]), new()
    put(a3, (0, i(vols)), (0x30, q(varr)))
    if vols:
        put(varr, (0, b''.join(struct.pack('<QQ', 0 if rnd.random() < 0.25 else new(), 0) for _ in range(vols))))

    heap = rnd.random() < 0.5
    put(lst, (0, i(rnd.choice([0, 3, 12, 15, 16]))), (4, bytes([heap])), (0x314, i(rnd.choice([1, 4, 16, 40]))))
    ret = [(INSIDE, n, 0, rnd.choice([0, 0, 1])) for n in range(points * vols)]
    STATES.append(({0: self_, 1: world, 2: a2, 3: a3, 4: a4, 5: lst, 6: flag | rnd.randrange(1 << 7) << 1}, chunks,
                   {'ret': ret}))
