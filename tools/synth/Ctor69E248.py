# Entry states for Init69E248 (a camera that follows a target along a curve): x0 the camera, x2 names the target entity
# (vtable +0x68), x3 the view (+0 the rail camera, type 0x7AA90231 from vtable +0x18, its points from +0xC8), s0 the
# time step. The camera's +0x44 / +0x40 name the curve (0xF0240D23). Curve searches, matrix helpers, the blocking test
# (Fn_7100091E70) and the heap are stubbed; the test sometimes leaves heap lists in its result for the caller to free.
#   tools/synthsnap.py 0x710069E248 tools/synth/Ctor69E248.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=1:0,0x7100839D50=2:0 \
#     tools/equiv.py 0x710069E248 --real --no-step-in --max-insns 40000 --native 0x7100FC0EC0,0x7100FF0B78,0x710122CFE4
import random
import struct

A = 0x7700000000
GETID, POINTS, FREE = 0x7100005000, 0x71003731B0, 0x7100839D50
RAIL, CURVE, OTHER = 0x7100FC0EC0, 0x7100FF0B78, 0x710122CFE4
NEAR, NEAR3, F630, FAEC, F5B0, F440, SAFE, SAFE2, PITCH, ANGLES, FOV, LERP, F740, FE24, MATRIX, TANF, TEST = (
    0x710009D860, 0x71001A11A0, 0x710069F630, 0x710069FAEC, 0x710069F5B0, 0x710069F440, 0x710034ACF4, 0x7100438AC4,
    0x7100650BD0, 0x71001F3140, 0x710069F3D0, 0x710060A850, 0x710069F740, 0x710069FE24, 0x71001F3570, 0x710138DE00, 0x7100091E70)
ARENA = 0x710182C348
NONE = 0xFFFFFFFF
INF, NAN = float('inf'), float('nan')
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(480):
    rnd = random.Random(6900 + case)
    world, cam = A, A + 0x8000000
    chunks, ret, mem, count = [], [], [], [0]

    def new():
        count[0] += 1
        return A + 0x10000000 + count[0] * 0x10000

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    def i(v):
        return struct.pack('<I', v & NONE)

    def f(*v):
        return struct.pack('<%df' % len(v), *v)

    def fl(n, s=9.0):
        return f(*[rnd.uniform(-s, s) for _ in range(n)])

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    def floats(fn, n, *v):
        for k, c in enumerate(v):
            ret.append((fn, n, 32 + k, fb(c)))

    def vec():
        v = [rnd.uniform(-1, 1) for _ in range(3)]
        how = rnd.random()
        if how < 0.15:
            v[rnd.randrange(3)] = rnd.choice([INF, NAN])
        elif how < 0.22:
            v = [0.0] * 3
        return v

    slot = rnd.randrange(16, 0x1F000)

    def entity(n, how, *fns):
        gid, at, vt = slot + n | (n + 1) << 17, new(), new()
        put(world + 0x570160 + (slot + n) * 16, (0, q(0 if how == 'empty' else at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)), (0x1C, bytes([6 if how == 'dead' else 2])))
        for off, fn in fns:
            put(vt, (off, q(OTHER if how == 'type' and off < 0x20 else fn)))
        return (NONE if how == 'none' else gid), at

    bad = ['empty', 'stale', 'dead', 'type', 'none']
    idt, target = entity(0, rnd.choice(['ok'] * 100 + ['empty', 'stale', 'dead', 'none']))
    idr, rail = entity(1, rnd.choice(['ok'] * 16 + bad), (0x18, RAIL), (0xC8, POINTS))
    idc, curve = entity(2, rnd.choice(['ok'] * 24 + bad), (0x10, CURVE))

    obj, ovt, oinfo, view, mtx, pts, tune = (new() for _ in range(7))
    put(obj, (0, q(ovt)), (0x38, q(oinfo)))
    put(ovt, (0x68, q(GETID)))
    put(oinfo, (0x3C, f(*vec())))
    ret.append((GETID, 0, 0, idt))
    here = [rnd.uniform(-9, 9) for _ in range(3)]
    if rnd.random() < 0.05:
        here[rnd.randrange(3)] = INF
    put(target, (0x38, q(mtx)), (0x278, fl(1)), (0x394, fl(1, 200)))
    put(mtx, (0, fl(12)), (0x3C, f(*here)))
    put(pts, (0, fl(6)))
    ret += [(POINTS, n, 0, pts) for n in range(6)]
    put(curve, (0xC0, bytes(0x40)), (0x100, i(rnd.choice([1, 2, 5]))), (0x168, fl(1)), (0x170, i(rnd.choice([3, 1, 0]))))

    first, second = rnd.choice([(idc, NONE), (idc, idc), (idc, idc), (idc, idc), (NONE, idc), (NONE, NONE)])
    put(view, (0, i(idr)), (0x48, fl(12)), (0x78, f(rnd.uniform(20, 120), rnd.uniform(0.5, 3))), (0x84, bytes([rnd.randrange(256)])))
    put(tune, (0, fl(0x100)))
    k = rnd.randrange(5)
    put(cam, (0x10, q(tune)), (0x18, bytes(0x28)), (0x40, i(first)), (0x44, i(second)), (0x48, fl(2)),
        (0x8C, f(rnd.uniform(0, 4))), (0x90, fl(12)), (0xD0, fl(3, 90)), (0xDC, f(rnd.choice([-1.0, 0.0, 0.5, 2.0, 2.0, 5.0]))),
        (0xE0, f(rnd.choice([0.0, 0.3, 1.0, 2.0]))), (0xE4, f(rnd.choice([0.0, 0.2, 0.95, 1.0]))), (0xE8, fl(1)),
        (0xEC, bytes([int(rnd.random() < 0.2)])), (0x118, fl(6)), (0x130, bytes([int(rnd.random() < 0.7)])),
        (0x134, f(*vec())), (0x140, f(*vec())), (0x14C, f(rnd.uniform(0, 1))), (0x158, i(rnd.choice([0, 2, 5, 5]))),
        (0x15C, fl(15)), (0x198, q(cam + 0x15C + 12 * k)), (0x1A0, q(cam + 0x15C + 12 * rnd.randrange(5))))
    if rnd.random() < 0.2:
        put(cam, (0x134, f(*here)), (0x140, f(*here)))

    a, b, c = new(), new(), new()
    put(world + 0x6F0298, (0, q(a)), (0x20, q(0 if rnd.random() < 0.15 else new())), (0x48, q(c)))
    put(a, (0x10, q(b)))
    put(b, (0x98, f(rnd.uniform(0.5, 2))))
    put(c, (4, fl(1)))

    for n in range(2):
        floats(NEAR, n, rnd.uniform(-9, 9))
        floats(NEAR3, n, rnd.uniform(-9, 9))
        floats(F5B0, n, rnd.uniform(0, 5))
        floats(FOV, n, rnd.uniform(0, 60))
        floats(TANF, n, rnd.choice([0.0, 0.5, 1.2]))
        floats(F630, n, rnd.uniform(0, 5))
        floats(LERP, n, rnd.choice([0.0, 0.4, 1.0]))
        floats(PITCH, n, *[rnd.uniform(-90, 90) for _ in range(4)])
        floats(F440, n, *[rnd.uniform(-90, 90) for _ in range(4)])
        floats(SAFE2, n, *[rnd.uniform(-1, 1) for _ in range(4)])
    floats(SAFE, 0, *vec())
    ret += [(FAEC, 0, 0, (rnd.randrange(4) > 0) << 32 | fb(rnd.uniform(0, 5))), (TEST, 0, 0, rnd.choice([0, 0, 1]))]
    for fn, calls, words in ((ANGLES, 3, 3), (F740, 1, 0x40), (FE24, 1, 12), (MATRIX, 1, 12)):
        for n in range(calls):
            mem += [(fn, n, 8, 4 * w, 4, fb(rnd.uniform(-180, 180) if fn == ANGLES else rnd.uniform(-3, 3))) for w in range(words)]

    # lists that the blocking test leaves in its result (a7 is 4 bytes below it), and the heap they go back to
    heap, hvt, pages, block = new(), new(), new(), new()
    put(heap, (0, q(hvt)))
    put(hvt, (0x30, q(FREE)))
    put(pages, (0, q(rnd.choice([0, heap]))))
    chunks += [(ARENA, q(block & ~0xFFFFF)), (ARENA + 0x10, q(pages)), (ARENA + 0x20, q(rnd.choice([0, heap, heap])))]
    for off in (0xBCC, 0x964, 0x3C):
        if rnd.random() < 0.4:
            mem.append((TEST, 0, 7, off, 8, block))
    dt = rnd.choice([0.0] + [0.016, 0.033, -0.02, 1e-9, 0.5] * 8)
    STATES.append(({0: cam, 1: world, 2: obj, 3: view}, chunks, {'ret': ret, 'mem': mem}, {0: fb(dt)}))
