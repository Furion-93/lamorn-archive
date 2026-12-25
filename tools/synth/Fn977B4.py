# Entry states for Fn_71000977B4 (ground probe of an actor), hand-made: x0 the probe settings (step / depth
# minimums and scales, the walkable normal), x2 the actor (id, positions as doubles near or right above the
# reference point, the transform source, filter and query argument), s0 the speed (positive or not), x8 the
# result. The transform (a random rotation), the shape maker, both sweeps (results 0 / 1 / 2 with 0-4
# contact pairs whose other side is the first or the second, walkable or not, of the ground / excluded
# types, materials in or outside the mask, contact points above or below; the distance), the last check, the
# contact takeover and the appends are stubs; the ground / excluded types and the mask are set.
#   tools/synthsnap.py 0x71000977B4 tools/synth/Fn977B4.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x71000989B0=0x30,0x7100184AF0=0x30 tools/equiv.py 0x71000977B4 --real --no-step-in --no-build --max-insns 60000
import math
import random
import struct

GET, SHAPE, SWEEP, CHECK = 0x710006221C, 0x71000989B0, 0x710008A320, 0x7100184AF0
TAKE, APPR, APPP, APPT = 0x7100096780, 0x7100039430, 0x7100039660, 0x7100039914
DELETE, OTHER = 0x7100043BB0, 0x71000243F0
GROUND, SKIPA, SKIPB, MASK = 0x71019C343C, 0x71019C3464, 0x71019C3450, 0x710182764C
HITS, DIST = 100, 101       # the sweep's stack arguments: the contacts and the distance


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def f(*xs):
    return b''.join(struct.pack('<f', x) for x in xs)


def f32(x):
    return struct.unpack('<f', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x977B4)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, st = [], [], []
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([DELETE] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, alloc(0x80))))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', OTHER, DELETE, OTHER, OTHER)))

    def owner(cnt=None):
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', ovt, cnt if cnt is not None else rnd.choice([1000, 1000, 1]))))
        return o
    chunks.append((0x7101825338, struct.pack('<Qi4x', ovt, rnd.choice([1000, 1000, 0]))))
    types = [rnd.getrandbits(32) for _ in range(3)]
    chunks.append((GROUND, struct.pack('<I', types[0])))
    chunks.append((SKIPA, struct.pack('<I', types[1])))
    chunks.append((SKIPB, struct.pack('<I', types[2])))
    chunks.append((MASK, struct.pack('<I', rnd.choice([0x10, 0x30, 0]))))

    self_ = alloc(0x20)
    chunks.append((self_, bytes(8) + f(rnd.uniform(0.1, 0.5), rnd.uniform(0.1, 0.5), rnd.uniform(0, 2),
                                       rnd.uniform(0, 2)) + bytes(4) + f(rnd.uniform(0.3, 0.9))))

    # the actor
    actor = alloc(0x1C00)
    ab = bytearray(0x1B90)
    aid = rnd.getrandbits(32)
    struct.pack_into('<I', ab, 0, aid)
    xvt = alloc(0x30)
    chunks.append((xvt, struct.pack('<5Q', OTHER, OTHER, OTHER, OTHER, GET)))
    xs = alloc(0x10)
    chunks.append((xs, struct.pack('<Q', xvt)))
    pos = [rnd.uniform(-20, 20) for _ in range(3)]
    org = [rnd.uniform(-5, 5) for _ in range(3)]
    ref = [pos[k] - org[k] for k in range(3)]
    if r(0.2):
        rp = [f32(pos[0] - org[0]), ref[1] + rnd.uniform(-1, 1), f32(pos[2] - org[2])]
    else:
        rp = [ref[0] + rnd.uniform(-2, 2), ref[1] + rnd.uniform(-1, 1), ref[2] + rnd.uniform(-2, 2)]
    struct.pack_into('<3d', ab, 0xDF0, *pos)
    struct.pack_into('<3d', ab, 0xEE8, *org)
    struct.pack_into('<Q', ab, 0xF30, alloc(0x10))
    struct.pack_into('<Q', ab, 0xF40, xs)
    struct.pack_into('<Q', ab, 0xF60, alloc(0x10))
    chunks.append((actor, bytes(ab)))

    # the transform: position near the reference, a random rotation
    q = [rnd.gauss(0, 1) for _ in range(4)]
    ln = math.sqrt(sum(x * x for x in q))
    q = [x / ln for x in q]
    tf = rp + q + [rnd.uniform(-1, 1) for _ in range(6)]
    for k in range(13):
        st.append((GET, 0, 8, 4 * k, 4, fb(tf[k])))

    # the sweeps
    for n in range(2):
        st.append((SHAPE, n, 0, 0, 8, alloc(0x20) if r(0.8) else 0))
        st.append((SHAPE, n, 0, 8, 8, owner()))
        st.append((SHAPE, n, 3, 0xC, 4, fb(f32(tf[0]))))
        st.append((SWEEP, n, 4, 0, 4, fb(1.0)))
        rets.append((SWEEP, n, 0, rnd.choice([0, 1, 2, 2, 2])))
        st.append((SWEEP, n, DIST, 0, 4, fb(rnd.uniform(0, 3))))
        npairs = rnd.choice([0, 1, 2, 4])
        npts = rnd.choice([1, 3])
        st.append((SWEEP, n, HITS, 0x48, 4, npairs))
        st.append((SWEEP, n, HITS, 0x970, 4, npts))
        if r(0.15):
            for off in (0x38, 0x48 + 0x918, 0x970 + 0x258):
                st.append((SWEEP, n, HITS, off, 8, alloc(0x100)))
        nrefs = rnd.choice([0, 1, 3])
        st.append((SWEEP, n, HITS, 0, 4, nrefs))
        for k in range(nrefs):
            st.append((SWEEP, n, HITS, 0xC + 8 * k, 8, rnd.getrandbits(64)))
        for k in range(npts):
            st.append((SWEEP, n, HITS, 0x970 + 0xC + 12 * k, 12,
                       int.from_bytes(f(rnd.uniform(-2, 2), rp[1] - ref[1] + rnd.uniform(-1, 1) + ref[1],
                                        rnd.uniform(-2, 2)), 'little')))
        for k in range(npairs):
            pb = bytearray(0x90)
            mine = rnd.choice([0, 1])
            for side in range(2):
                o = 0x48 * side
                struct.pack_into('<h', pb, o + 4, rnd.randrange(npts))
                nrm = [rnd.uniform(-1, 1) for _ in range(3)]
                struct.pack_into('<3f', pb, o + 8, *nrm)
                struct.pack_into('<I', pb, o + 0x1C, rnd.choice(types + [rnd.getrandbits(32)] * 3))
                struct.pack_into('<I', pb, o + 0x28, rnd.choice([0, 0x10, 0x20, 0x40]))
                struct.pack_into('<I', pb, o + 0x30, aid if side == mine and r(0.9) else rnd.getrandbits(32))
                struct.pack_into('<3f', pb, o + 0x38, *(rnd.uniform(-1, 1) for _ in range(3)))
                pb[o + 0x44] = rnd.choice([0, 1])
            st.append((SWEEP, n, HITS, 0x54 + 0x90 * k, 0x90, int.from_bytes(bytes(pb), 'little')))
    for n in range(2):
        st.append((CHECK, n, 4, 0xC, 4, fb(f32(tf[0]))))
        rets.append((CHECK, n, 0, rnd.choice([0, 1])))
    for k in range(4):
        st.append((TAKE, k, 0, 0xBD8, 4, 0))
        st.append((TAKE, k, 1, 0, 1, 0))
        st.append((TAKE, k, 2, 0, 4, k + 1))
        if r(0.1):
            st.append((TAKE, k, 2, 0x38, 8, alloc(0x100)))
    for cal in (APPR, APPP, APPT):
        st.append((cal, 0, 2, 0, 1, 0))
        st.append((cal, 0, 3, 0, 1, 0))

    out = alloc(0xD00)
    STATES.append(({0: self_, 1: alloc(0x40), 2: actor, 8: out}, chunks, {'ret': rets, 'stack': st},
                   {0: fb(rnd.choice([rnd.uniform(0.1, 5), 0.0, -1.0]))}))
