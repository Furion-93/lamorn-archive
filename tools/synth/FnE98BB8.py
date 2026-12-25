# Entry states for InitE98BB8 (0x7100E98BB8), hand-made: x0 the controller (config +0x10 with the steer flag,
# hold time / avoid limit / hold value / dead zone, steer +0x20, drive +0x30, obstacle +0x38 active or not or
# none, avoider +0x40 or none, heading +0x48, hold +0x4C, settled +0x50), x1 the world, x2 the entity (x axis,
# position, alt flag), x3 the input (handle, goal or not, position), s0 dt, s2 the goal z. Every callee and
# vtable slot is a stub (distinct stubs per slot; float results per call): the mover (or none), its state, the
# tracked target / waypoint / velocity, the length checks, angles, curves, sinf / cosf, the avoider.
#   tools/synthsnap.py 0x7100E98BB8 tools/synth/FnE98BB8.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100E98BB8 --real --no-step-in --no-build
import random
import struct

FIND, LONG, NORM, ANGOF, ANGB, LEN, EVAL, CSET = (0x71004AE288, 0x7100A87950, 0x71002C0158, 0x7100E98A64,
                                                   0x710031711C, 0x7100651600, 0x7100018B48, 0x7100664BB0)
KEY, TRACK, WAYP, WHEAD, AVOID, FIN = 0x71005DD790, 0x7100E8CF98, 0x7100E8CE3C, 0x7100FBFAD4, 0x7100E95B10, 0x7100E98AA8
M_UPD, M_XF, M_ST, M_VEL = 0x710078FCAC, 0x71000D7EA0, 0x710012075C, 0x7100129708
S_STEP, S_SET, S_HEAD = 0x7100F014D4, 0x7100F5B1E0, 0x710118966C
D_STEP, D_AHEAD, D_AGAINST = 0x7100F9030C, 0x7100FDB188, 0x7101032ED4


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xE98BB8)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets = [], []

    def vt(slots, n):
        a = alloc(8 * n)
        q = [0] * n
        for off, f in slots.items():
            q[off // 8] = f
        chunks.append((a, struct.pack('<%dQ' % n, *q)))
        return a

    def obj(vtab, size=0x20, extra=b''):
        a = alloc(size)
        chunks.append((a, struct.pack('<Q', vtab) + extra + bytes(size - 8 - len(extra))))
        return a

    st = alloc(0x120)
    chunks.append((st, bytes(0x54) + struct.pack('<f4xf', rnd.uniform(-5, 5), rnd.uniform(-5, 5)) + bytes(0xFC - 0x60) +
                   struct.pack('<ff4xf4xf', *[rnd.uniform(0, 3) for _ in range(4)])))
    mvt = vt({0x88: M_UPD, 0xA8: M_XF, 0xC8: M_ST, 0x128: M_VEL}, 0x26)
    mover = obj(mvt)
    rets.append((FIND, 0, 0, mover if r(0.9) else 0))
    rets.append((M_ST, 0, 0, st))
    for reg in (32, 33, 34):
        rets.append((M_UPD, 0, reg, fb(rnd.uniform(-9, 9))))
    mx = alloc(0x30)
    chunks.append((mx, struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)])))
    rets.append((M_XF, 0, 0, mx))
    for reg in (32, 33, 34):
        rets.append((M_VEL, 0, reg, fb(rnd.choice([0.0, 0.0, rnd.uniform(-3, 3)]))))
    svt = vt({0x20: S_STEP, 0x38: S_SET, 0x50: S_HEAD}, 12)
    steer = obj(svt)
    dvt = vt({0x20: D_STEP, 0x30: D_AHEAD, 0x60: D_AGAINST}, 14)
    drive = obj(dvt)
    for i in range(6):
        rets.append((S_HEAD, i, 32, fb(rnd.choice([0.0, 1e-7, -20.0, 30.0, -0.05, 0.05]))))
    rets.append((S_STEP, 0, 32, fb(rnd.choice([0.0, 0.05, -0.05, 1.0]))))
    rets.append((D_STEP, 0, 32, fb(rnd.choice([0.0, -1.0, 0.5, 2.0]))))
    for i in range(4):
        rets.append((LONG, i, 0, rnd.choice([0, 1, 1])))
        rets.append((ANGB, i, 32, fb(rnd.choice([0.0, 1e-7, 0.3, 1.2, 2.5]))))
        rets.append((ANGOF, i, 32, fb(rnd.uniform(0, 6.2))))
        rets.append((EVAL, i, 32, fb(rnd.uniform(-2, 3))))
        rets.append((CSET, i, 0, rnd.randrange(2)))
        rets.append(('sinf', i, 32, fb(rnd.uniform(-1, 1))))
        rets.append(('cosf', i, 32, fb(rnd.uniform(-1, 1))))
    rets.append((LEN, 0, 32, fb(rnd.uniform(0, 10))))
    rets.append((WHEAD, 0, 32, fb(rnd.uniform(-7, 7))))
    rets.append((AVOID, 0, 0, rnd.choice([0, 1, 1])))
    rets.append((KEY, 0, 0, 0x55))
    kind = rnd.choice(['tgt', 'wp', 'none', 'none'])
    if kind == 'tgt':
        xf = alloc(0x50)
        chunks.append((xf, bytes(0x3C) + struct.pack('<f4xf', rnd.uniform(-9, 9), rnd.uniform(-9, 9))))
        body = alloc(0x40)
        chunks.append((body, bytes(0x38) + struct.pack('<Q', xf)))
        lim = alloc(0x20)
        chunks.append((lim, bytes(0xC) + struct.pack('<ff', -1.0, rnd.choice([0.5, 2.0]))))
        tg = alloc(0x40)
        chunks.append((tg, bytes(0x20) + struct.pack('<Q8xQ', body, lim)))
        rets.append((TRACK, 0, 0, tg))
    else:
        rets.append((TRACK, 0, 0, 0))
        if kind == 'wp':
            lim = alloc(0x20)
            chunks.append((lim, bytes(0xC) + struct.pack('<ff', 0.0, rnd.choice([0.5, 2.0]))))
            w = alloc(0x40)
            chunks.append((w, bytes(0x30) + struct.pack('<Q', lim)))
            rets.append((WAYP, 0, 0, w))
        else:
            rets.append((WAYP, 0, 0, 0))
    cfg = alloc(0x170)
    c = bytearray(0x170)
    struct.pack_into('<ffff', c, 0x158, rnd.choice([0.5, 2.0]), rnd.uniform(0, 3), rnd.uniform(-1, 1), rnd.choice([1.0, 90.0]))
    c[0x168] = 1 if r(0.4) else 0
    chunks.append((cfg, bytes(c)))
    ob = alloc(0x30)
    chunks.append((ob, bytes(0x18) + struct.pack('<f4xfB', rnd.uniform(-9, 9), rnd.uniform(-9, 9), rnd.randrange(2))))
    s = bytearray(0x58)
    struct.pack_into('<Q', s, 0x10, cfg)
    struct.pack_into('<Q8xQQQ', s, 0x20, steer, drive, ob if r(0.7) else 0, alloc(0x10) if r(0.7) else 0)
    struct.pack_into('<ffB', s, 0x48, rnd.uniform(0, 6), rnd.choice([0.0, 0.0, 0.3, 5.0]), rnd.randrange(2))
    self = alloc(0x58)
    chunks.append((self, bytes(s)))
    world = alloc(0x10)
    chunks.append((base + 0x800000 + 0x6F0298, struct.pack('<Q', 0x7712345000)))
    ex = alloc(0x50)
    chunks.append((ex, bytes(8) + struct.pack('<f', rnd.choice([0.0, 0.7])) + bytes(0x1C) + struct.pack('<f', rnd.choice([0.0, -0.7])) +
                   bytes(0x10) + struct.pack('<f4xf', rnd.uniform(-9, 9), rnd.uniform(-9, 9))))
    ent = alloc(0x200)
    chunks.append((ent, bytes(0x38) + struct.pack('<Q', ex) + bytes(0x1FA - 0x40) + bytes([rnd.randrange(2)])))
    inp = alloc(0x80)
    b = bytearray(0x80)
    struct.pack_into('<I', b, 0, 0x1234)
    struct.pack_into('<f4xfB', b, 0x28, rnd.uniform(-9, 9), rnd.uniform(-9, 9), rnd.randrange(2))
    struct.pack_into('<f', b, 0x54, rnd.uniform(-9, 9))
    struct.pack_into('<f', b, 0x74, rnd.uniform(-9, 9))
    chunks.append((inp, bytes(b)))
    STATES.append(({0: self, 1: base + 0x800000, 2: ent, 3: inp}, chunks, {'ret': rets},
                   {0: fb(rnd.choice([0.016, 0.033, 1.0])), 1: fb(0.25), 2: fb(rnd.uniform(-9, 9))}))
