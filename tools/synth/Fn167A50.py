# Entry states for Fn_7100167A50 (spot light shadow pass), hand-made: x1 the draw context (two views,
# the command buffer, the clear values, 0-4 depth ranges), x2 the owner of the layer settings, x3 the target
# set (a keyed reference), x4 the layer creator, x5 the light (position, direction, range or none, angle
# from negative to several turns), x6 the parameters (near, the state words), x7 the caster space, [sp]
# the caster list (0-5 casters with boxes, some with a negative extent), x8 the result. LookAt, tanf, the
# frustum builder (0-6 planes, a random mask), the casters' GetBounds, the caster add (it counts), the
# target lookup, the view / state / pass calls, the render layer, the plane set builder, the 4x4 product
# and the sampler lookup are stubs; what they write into the frame is described ('stack').
#   tools/synthsnap.py 0x7100167A50 tools/synth/Fn167A50.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x710008E598=0x28,0x710006DEC0=0x114,0x71001689C4=0x1A0 \
#       tools/equiv.py 0x7100167A50 --real --no-step-in --no-build --max-insns 60000 --max-calls 300
import math
import random
import struct

LOOKAT, FRUSTUM, ADD, TARGET = 0x710012CDEC, 0x71000ECAA4, 0x71000F5A50, 0x71001370E0
BIND, FLUSH, SETPM, SETPV, UPDATE = 0x710013003C, 0x710007BF50, 0x710007A420, 0x710004A314, 0x7100013A74
LAYER, DRAW, SETSTATES, RUN, DLAYER = 0x7100130200, 0x71001689C4, 0x710006DEC0, 0x710008E598, 0x7100130930
NEW, PLANES, MUL44, SAMPLER = 0x710001B840, 0x7100168AF0, 0x71001929A0, 0x71000D6AF0
GETBOUNDS, CLEAR, CMDPASS = 0x7100057E50, 0x710006221C, 0x710003AD6C     # big 1- / 4- / 2-argument functions
DELETE, OTHER = 0x7100043BB0, 0x71000243F0


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def f(*xs):
    return b''.join(struct.pack('<f', x) for x in xs)


def rot(rnd):
    a, b, c = (rnd.uniform(-math.pi, math.pi) for _ in range(3))
    ca, sa, cb, sb, cc, sc = math.cos(a), math.sin(a), math.cos(b), math.sin(b), math.cos(c), math.sin(c)
    rx = [[1, 0, 0], [0, ca, -sa], [0, sa, ca]]
    ry = [[cb, 0, sb], [0, 1, 0], [-sb, 0, cb]]
    rz = [[cc, -sc, 0], [sc, cc, 0], [0, 0, 1]]

    def mul(p, q):
        return [[sum(p[i][k] * q[k][j] for k in range(3)) for j in range(3)] for i in range(3)]
    return mul(mul(rx, ry), rz)


STATES = []
rnd = random.Random(0x167A50)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, st, mems = [], [], [], []
    # the view calls change the views (so restoring them is seen)
    for n in range(2):
        for cal in (SETPM, SETPV, UPDATE):
            for off in (0x10, 0x100, 0x240, 0x270, 0x2A0, 0x2BC, 0x2C0, 0x2C4, 0x2C8):
                mems.append((cal, n, 0, off, 4, rnd.getrandbits(32)))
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
        chunks.append((o, struct.pack('<Qi4x', ovt, cnt if cnt is not None else rnd.choice([1000, 1000, 1000, 1]))))
        return o
    chunks.append((0x7101825338, struct.pack('<Qi4x', ovt, rnd.choice([1000, 1000, 0]))))
    v = alloc(0x10)
    chunks.append((v, struct.pack('<Q', CLEAR)))
    chunks.append((0x7101823790, struct.pack('<Q', v)))
    v = alloc(0x10)
    chunks.append((v, struct.pack('<Q', alloc(0x40))))
    chunks.append((0x7101823C30, struct.pack('<Q', v)))
    chunks.append((0x710182E6B0, struct.pack('<Q', CMDPASS)))
    chunks.append((0x710182E4C8, bytes([rnd.choice([0, 1])])))
    key = [rnd.getrandbits(64), rnd.getrandbits(64)]
    chunks.append((0x710182E608, struct.pack('<QQ', *key)))

    # context
    ctx = alloc(0x1000)
    cb = bytearray(0xD00)
    for k in range(0xD00):
        cb[k] = rnd.getrandbits(8)
    struct.pack_into('<Q', cb, 0x978, alloc(0x40))
    struct.pack_into('<fI', cb, 0xBC0, rnd.uniform(0, 1), rnd.getrandbits(8))
    nr = rnd.choice([0, 1, 2, 4])
    struct.pack_into('<I', cb, 0xCD4, nr)
    chunks.append((ctx, bytes(cb)))

    settings = alloc(0x140)
    chunks.append((settings, bytes(rnd.getrandbits(8) for _ in range(0x130))))
    own = alloc(0x30)
    chunks.append((own, bytes(0x28) + struct.pack('<Q', settings)))
    tex = alloc(0x20)
    chunks.append((tex, bytes(rnd.getrandbits(8) for _ in range(0x20))))
    sref = alloc(0x10)
    chunks.append((sref, struct.pack('<QQ', tex, owner())))
    creator = alloc(0x200)
    chunks.append((creator, bytes(0x180) + struct.pack('<Q', alloc(0x800))))

    light = alloc(0x100)
    lb = bytearray(0xB0)
    pos = [rnd.uniform(-10, 10) for _ in range(3)]
    d = [rnd.gauss(0, 1) for _ in range(3)]
    struct.pack_into('<6f', lb, 0x5C, *pos, *d)
    lb[0x78] = rnd.choice([0, 1])
    struct.pack_into('<f', lb, 0x80, rnd.choice([rnd.uniform(0, 30), 0.01, -1.0]))
    struct.pack_into('<f', lb, 0xA8, rnd.choice([rnd.uniform(0.1, 1.5), rnd.uniform(-4, 0), rnd.uniform(3, 20)]))
    chunks.append((light, bytes(lb)))
    params = alloc(0x20)
    chunks.append((params, struct.pack('<If', 0, rnd.uniform(0.05, 2)) + bytes([rnd.getrandbits(8)]) + bytes(3) +
                   struct.pack('<4I', *(rnd.getrandbits(32) for _ in range(4)))))
    xf = alloc(0x60)
    chunks.append((xf, bytes(0x18) + f(*(rnd.uniform(-3, 3) for _ in range(12))) + bytes(rnd.getrandbits(8) for _ in range(0x10))))

    # casters
    bvt = alloc(0xB0)
    chunks.append((bvt, struct.pack('<22Q', *([OTHER] * 21 + [GETBOUNDS]))))
    nc = rnd.choice([0, 1, 2, 3, 5])
    casters = []
    for k in range(nc):
        c = alloc(0x10)
        chunks.append((c, struct.pack('<Q', bvt)))
        casters.append(c)
        box = alloc(0x20)
        lo = [rnd.uniform(-5, 5) for _ in range(3)]
        ext = [rnd.choice([rnd.uniform(0, 3), rnd.uniform(0, 3), -0.5, 0.0]) for _ in range(3)]
        chunks.append((box, f(*lo, *(lo[i] + ext[i] for i in range(3)))))
        rets.append((GETBOUNDS, k, 0, box))
    lst = alloc(0x10)
    arr = alloc(8 * max(nc, 1))
    chunks.append((arr, struct.pack('<%dQ' % max(nc, 1), *(casters or [0]))))
    chunks.append((lst, struct.pack('<i4xQ', nc, arr)))
    for k in range(nc):
        st.append((ADD, k, 0, 0, 4, k + 1))
    if nc and r(0.3):
        st.append((ADD, nc - 1, 0, 8, 8, base + 0x200000))

    # LookAt, tanf, the frustum
    R = rot(rnd)
    look = [R[i][j] for i in range(3) for j in range(3)]
    lm = [R[0][0], R[0][1], R[0][2], pos[0], R[1][0], R[1][1], R[1][2], pos[1], R[2][0], R[2][1], R[2][2], pos[2]]
    for k in range(12):
        st.append((LOOKAT, 0, 8, 4 * k, 4, fb(lm[k])))
    f32 = lambda x: struct.unpack('<f', struct.pack('<f', x))[0]
    st.append((LOOKAT, 0, 1, 0, 4, fb(f32(f32(pos[0]) + f32(d[0])))))
    st.append((FRUSTUM, 0, 0, 0, 4, fb(lm[0])))
    st.append((FRUSTUM, 0, 1, 0, 4, 0))
    for k in range(3):
        rets.append(('tanf', k, 32, fb(rnd.choice([rnd.uniform(0.05, 3), -0.5]))))
    np_ = rnd.choice([0, 1, 4, 6, 6])
    nco = rnd.choice([0, 3, 8])
    for k in range(np_):
        nrm = [rnd.gauss(0, 1) for _ in range(3)]
        st.append((FRUSTUM, 0, 8, 4 + 16 * k, 16, int.from_bytes(f(*nrm, rnd.uniform(-3, 3)), 'little')))
    st.append((FRUSTUM, 0, 8, 0, 4, np_))
    for k in range(nco):
        st.append((FRUSTUM, 0, 8, 0x68 + 12 * k, 12, int.from_bytes(f(*(rnd.uniform(-9, 9) for _ in range(3))), 'little')))
    st.append((FRUSTUM, 0, 8, 0x64, 4, nco))
    st.append((FRUSTUM, 0, 8, 0xC8, 1, rnd.getrandbits(8)))

    # the pass
    st.append((TARGET, 0, 8, 0, 8, tex if r(0.9) else alloc(0x20)))
    st.append((TARGET, 0, 8, 8, 8, owner()))
    st.append((SETPM, 0, 1, 0x3C, 4, 0))
    st.append((SETPM, 1, 1, 0x3C, 4, 0))
    st.append((SETPV, 0, 1, 0, 4, fb(lm[0])))
    st.append((SETPV, 1, 1, 0, 4, fb(lm[0])))
    st += [(LAYER, 0, 0, 0, 0x450, rnd.getrandbits(8 * 0x450)), (LAYER, 0, 2, 0, 4, fb(lm[0])), (LAYER, 0, 5, 0, 4, np_), (LAYER, 0, 6, 0x18, 4, 0),
           (LAYER, 0, 7, 0, 4, fb(1.0)), (DRAW, 0, 1, 0x10, 4, 0), (DRAW, 0, 3, 0, 8, 0), (SETSTATES, 0, 1, 0, 4, 0x5402),
           (RUN, 0, 1, 0x20, 8, 0), (DLAYER, 0, 0, 0, 8, 0)]
    sh = alloc(0x100)
    rets.append((NEW, 0, 0, sh))
    npl = rnd.choice([0, 1, 4])
    st.append((PLANES, 0, 8, 0, 4, npl))
    for k in range(npl):
        st.append((PLANES, 0, 8, 4 + 16 * k, 16, int.from_bytes(f(*(rnd.uniform(-2, 2) for _ in range(4))), 'little')))
    st.append((PLANES, 0, 0, 0, 8, key[0]))
    st.append((PLANES, 0, 3, 0, 4, np_))
    for k in range(16):
        st.append((MUL44, 0, 8, 4 * k, 4, fb(rnd.uniform(-2, 2))))
    st.append((MUL44, 0, 0, 0x3C, 4, fb(1.0)))
    st.append((MUL44, 0, 1, 0x3C, 4, 0))
    st.append((SAMPLER, 0, 8, 0, 8, alloc(0x20) if r(0.8) else 0))
    st.append((SAMPLER, 0, 8, 8, 8, owner()))

    out = alloc(0x10)
    STATES.append(({0: alloc(0x10), 1: ctx, 2: own, 3: sref, 4: creator, 5: light, 6: params, 7: xf, 8: out},
                   chunks, {'ret': rets, 'stack': st, 'mem': mems, 'args': [(0, 8, lst)]}))
