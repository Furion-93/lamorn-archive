# Entry states for Init1256E28 (a camera that glides to its place behind the player): x0 the camera (+0x10 its
# settings), x3 the view (+0 the player, type 0x7AA90231 from vtable +0x18), s0 the time step. The player's entity has
# the components 0x21C57D2B (physics body, standing on another one: the camera moves along) and 0x3FFFCCB4 (its state).
# The path (Fn_7100341A94, Fn_710009BEF8), easing curves, trigonometry, the blocking tests (Fn_7100091E70,
# Fn_710080E770) and the heap are stubbed. The growth of the point list (+0x2754..+0x29AC) is never reached: the list
# is made for four points and gets four. Nor is the angle wrap at +0xE74 (and, it seems, its copies): the share is
# clamped to 0..1 before it is scaled to at most half a turn.
#   tools/synthsnap.py 0x7101256E28 tools/synth/Ctor1256E28.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x7100839D50=2:0 \
#     tools/equiv.py 0x7101256E28 --real --no-step-in --max-insns 40000 --native 0x7100FC0EC0,0x7100FCFE10,0x71011FC12C,0x710122CFE4
STATE = 0x71011FC12C
import random
import struct

A = 0x7700000000
POINTS, FREE = 0x7100005000, 0x7100839D50
PLAYER, BODY, OTHER = 0x7100FC0EC0, 0x7100FCFE10, 0x710122CFE4
AIM, MATRIX, NEWARR, TEST, TEST2, PLACE, EVAL, ACOS, ASIN, TANF, EASE1, EASE2, EASE3 = (
    0x7101259868, 0x71001F3570, 0x71000227C0, 0x7100091E70, 0x710080E770, 0x710009BEF8, 0x7100018C20, 0x710138DE20,
    0x710138DE10, 0x710138DE00, 0x7100CA6640, 0x710060ADB0, 0x71011EF5E0)
ARENA = 0x710182C348
NONE = 0xFFFFFFFF
INF, NAN = float('inf'), float('nan')
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(800):
    rnd = random.Random(12560 + case)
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

    def flag(p):
        return bytes([int(rnd.random() < p)])

    def frame():
        # 3x4 matrix; now and then a column (a direction or the position) is zero or not finite
        m = [rnd.uniform(-3, 3) for _ in range(12)]
        how, col = rnd.random(), rnd.randrange(4)
        if how < 0.12:
            m[col + 4 * rnd.randrange(3)] = rnd.choice([INF, NAN])
        elif how < 0.2:
            for r in range(3):
                m[col + 4 * r] = 0.0
        elif how < 0.3:
            m[col] = m[col + 8] = 0.0
        return m

    slot = rnd.randrange(16, 0x1F000)

    def entity(n, how, *fns):
        gid, at, vt = slot + n | (n + 1) << 17, new(), new()
        put(world + 0x570160 + (slot + n) * 16, (0, q(0 if how == 'empty' else at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)), (0x1C, bytes([6 if how == 'dead' else 2])))
        for off, fn in fns:
            put(vt, (off, q(OTHER if how == 'type' and off < 0x20 else fn)))
        return (NONE if how == 'none' else gid), at

    bad = ['empty', 'stale', 'dead', 'type', 'none']
    idp, player = entity(0, rnd.choice(['ok'] * 40 + bad), (0x18, PLAYER), (0xC8, POINTS))
    idb, bodyc = entity(1, rnd.choice(['ok'] * 20 + bad), (0x10, BODY))
    ids, state = entity(2, rnd.choice(['ok'] * 20 + bad), (0x10, STATE))
    ide, effect = entity(3, rnd.choice(['ok'] * 10 + ['empty', 'stale', 'dead', 'none', 'none']))
    ent, types, gids, pmtx, pts = (new() for _ in range(5))
    put(player, (0x20, q(ent)))
    place = frame()
    put(pmtx, (0, f(*place)))
    put(pts, (0x30, fl(3, 0.2)))
    ret.append((POINTS, 0, 0, pts))
    t = [rnd.randrange(1 << 29) for _ in range(rnd.choice([0, 1, 3]))]
    g = [NONE] * len(t)
    for want, gid, sure in ((0x21C57D2B, idb, 0.93), (0x3FFFCCB4, ids, 0.93)):
        if rnd.random() < sure:
            k = rnd.randrange(len(t) + 1)
            t.insert(k, want)
            g.insert(k, gid)
    put(ent, (0x38, q(pmtx)), (0xB0, q(gids)), (0xE8, i(len(t))), (0xF0, q(types)))
    if t:
        put(types, (0, struct.pack('<%dI' % len(t), *t)))
        put(gids, (0, struct.pack('<%dI' % len(t), *g)))
    put(state, (0x594, i(rnd.randrange(8)), ), (0x598, i(rnd.choice([NONE, 0, 1, 2, 3, 4, 5, 5, 6, 7]))))
    put(effect, (0x394, fl(1, 200)))

    phys = new()
    first = rnd.randrange(0x700)

    def body(n, how):
        h, at = first + n | rnd.randrange(1, 1 << 15) << 11, new()
        put(phys + 0x10 + (first + n) * 8, (0, q(0 if how == 'empty' else at)))
        put(at, (0, i(h + 0x800 if how == 'stale' else h)))
        return (NONE if how == 'none' else h), at

    b1, at1 = body(0, rnd.choice(['ok'] * 12 + ['empty', 'stale', 'none']))
    b2, _ = body(1, rnd.choice(['ok'] * 12 + ['empty', 'stale', 'none']))
    put(bodyc, (0x140, i(b1)))
    put(at1, (0x138, i(b2)))
    a, b = new(), new()
    put(world + 0x6F0298, (0, q(a)), (0x20, q(0 if rnd.random() < 0.06 else phys)))
    put(a, (0x10, q(b)))
    put(b, (0x98, f(rnd.uniform(0.5, 2))))

    tune, view = new(), new()
    dur = rnd.choice([0.0, 1.0, 1.0, 2.0, 2.0])
    put(tune, (0x30, fl(8)), (0x50, f(rnd.choice([0.0, 0.5, 2.0]), rnd.choice([0.0, 1.0, 3.0]))), (0x5A, bytes([rnd.choice([0, 1, 2, 2, 3])])),
        (0xE0, f(dur, rnd.uniform(0, 2), rnd.uniform(0, 2))), (0xEC, i(rnd.choice([0, 1, 1]))), (0xF0, f(rnd.choice([0.0, 0.4, 1.0, 1.0, -6.0]))),
        (0xF4, i(rnd.choice([0, 1, 2, 3, 4, 5, 6]))), (0xF8, f(rnd.choice([0.0, 0.5, 1.0, 1.5]))), (0x100, f(rnd.choice([0.0, 20.0, 90.0, 400.0]))),
        (0x104, f(rnd.choice([0.0, 0.5, 1.0]))), (0x108, f(rnd.uniform(-2, 2))), (0x10D, flag(0.5)), (0x10E, flag(0.5)), (0x10F, flag(0.5)),
        (0x111, flag(0.8)), (0x113, flag(0.6)), (0x116, flag(0.4)))
    spot = frame()
    if rnd.random() < 0.12:
        for r in range(3):
            spot[3 + 4 * r] = place[3 + 4 * r]
    put(view, (0, i(idp)), (0x48, f(*(place if rnd.random() < 0.06 else frame()))), (0x78, f(rnd.uniform(20, 120), rnd.uniform(0.5, 3))))
    put(cam, (0x10, q(tune, new())), (0x28, q(new())), (0x40, f(*spot)), (0x70, fl(12)), (0xA4, f(rnd.choice([0.0, 0.3, 0.9, 1.0, 2.5, -4.0, -15.0]), rnd.choice([0.0, 0.5, 1.0]))),
        (0xAC, i(rnd.randrange(8))), (0xB0, f(rnd.choice([0.0, 0.5, 1.0]), rnd.uniform(0, 2), rnd.uniform(0, 2))), (0xC0, bytes(0xA8)),
        (0x168, f(rnd.uniform(0, 9), rnd.choice([0.0, 1.0, 1.0, 2.0]))), (0x1A0, i(ide)), (0x1A4, fl(1, 200)), (0x1A8, flag(0.5)), (0x1AC, i(rnd.randrange(3))),
        (0x1B0, fl(7)), (0x1CC, flag(0.4)), (0x1D0, fl(2, 3)), (0x1D8, flag(0.3)))

    wide = rnd.choice([0.1, 3.0, 3.0])
    for n in range(8):
        floats(ACOS, n, rnd.uniform(0, wide))
        floats(ASIN, n, rnd.uniform(-1.6, 1.6))
        floats(TANF, n, rnd.choice([0.0, 0.5, 1.2]))
        floats(EVAL, n, rnd.uniform(-2, 2))
        for e in (EASE1, EASE2, EASE3):
            floats(e, n, rnd.uniform(0, 1))
    out = [rnd.uniform(-9, 9) for _ in range(3)]
    if rnd.random() < 0.15:
        out = [spot[3], spot[7], spot[11]]
    floats(PLACE, 0, *out)
    ret += [(TEST, 0, 0, rnd.choice([0, 0x100, 1]))]
    for n in range(2):
        mem += [(AIM, n, 8, 4 * k, 4, fb(v)) for k, v in enumerate(frame())]
    mem += [(MATRIX, 0, 8, 4 * k, 4, fb(v)) for k, v in enumerate(frame())]
    mem += [(TEST2, 0, 8, 4 * k, 4, fb(rnd.uniform(-9, 9)) if k else rnd.randrange(2)) for k in range(0x40)]

    heap, hvt, pages, block = new(), new(), new(), new()
    put(heap, (0, q(hvt)))
    put(hvt, (0x30, q(FREE)))
    put(pages, (0, q(rnd.choice([0, heap]))))
    chunks += [(ARENA, q(block & ~0xFFFFF)), (ARENA + 0x10, q(pages)), (ARENA + 0x20, q(rnd.choice([0, heap, heap])))]
    ret += [(NEWARR, 0, 0, block)]
    for off in (0xBCC, 0x964, 0x3C):
        if rnd.random() < 0.4:
            mem.append((TEST, 0, 7, off, 8, block))
    chunks.append((0x7101826D70, i(rnd.randrange(2))))
    STATES.append(({0: cam, 1: world, 2: new(), 3: view}, chunks, {'ret': ret, 'mem': mem}, {0: fb(rnd.choice([0.0, 0.016, 0.033, 0.2, 1.0]))}))
