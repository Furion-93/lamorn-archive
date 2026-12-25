# Entry states for Fn_7100795034, hand-made: the camera that keeps a place in sight. x0 is the camera (timers, springs,
# the way round an obstacle), x1 the world, x2 is only handed on, x3 the result that also names the target. The level's
# parameters name more things by key, which are there or not, and every mode of the camera is chosen:
#   tools/synthsnap.py 0x7100795034 tools/synth/Ctor795034.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor795034.cpp
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import TABLE, TYPE_FNS  # noqa: E402

A = 0x7700000000
MAIN, EYES, SCAN, WIDE, LOCK = 0x7AA90231, 0x49AD3E69, 0x21C57D2B, 0x5148C30E, 0x4B348F82
FOCUS, SIGHT = 0xF29B0018, 0xBA0B192C                  # what the stand-ins below answer
TYPES = dict(TYPE_FNS)
TYPES[EYES], TYPES[SIGHT] = 0x71010037A8, 0x71012A6C80
NATIVE = ','.join('0x%X' % TYPES[t] for t in (MAIN, EYES, SCAN, WIDE, LOCK, SIGHT))
# stand-ins for virtual calls: the place of the target, what the eyes see, the springs, a shape, a counted thing
(WHERE, SEEN, VALUE, TOWARDS, STEP, SHAPE, GONE, KIND) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x7100839D50, 0x71008B5428, 0x71009296C0)
(HAS, HIT, PLACE20E, APPROACH, KILL, TAKE, AROUND, SIDE, ANGLE, EULER, TURN, DELTA, CURVE, GETA, GETB, SHOT, HASH, AIM, WAY,
 AWAY, MORE, ZOOM, LERP, MATRIX, PROJECT, REJECT, LIMITED, SCALE) = CALLEES = (
    0x71000591E0, 0x71000592D0, 0x710020E140, 0x71005ACAE0, 0x710079A3F8, 0x710079A4A0, 0x71007A1F9C, 0x71007A2500,
    0x7100D4D170, 0x71011EF894, 0x71001F3570, 0x71006D9768, 0x7100018C20, 0x71012084E0, 0x7101208700, 0x7100D5B8DC,
    0x7100043BB0, 0x71013258DC, 0x71007A1A48, 0x71007A202C, 0x71007A28DC, 0x71000F1190, 0x710060A850, 0x71001F3140,
    0x71001B2110, 0x7100347B9C, 0x71001EDDCC, 0x71006D97D8)
SAME = 0x7100031A30
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(600):
    rng = random.Random(0x795034 + case)
    base = A + case * 0x1000000
    world = base
    flip = lambda p=0.5: rng.random() < p
    pick = lambda *v: rng.choice(v)
    top = [base + 0x900000]
    chunks, ret, stack = [], [], []
    some = lambda a=-4, b=4: rng.uniform(a, b)
    angle = lambda: rng.uniform(-math.pi, math.pi)

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    def make(size, **fields):
        b = bytearray(fl(*[some() for _ in range(size // 4)]))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    def table(**slots):
        t = [GONE] * 20
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    near = [some(-20, 20) for _ in range(3)]
    here = lambda r=3.0: [v + some(-r, r) for v in near]

    def matrix(at=None):
        yaw, pitch = angle(), some(-1, 1)
        c, s, d, e = math.cos(yaw), math.sin(yaw), math.cos(pitch), math.sin(pitch)
        m = [c, -s * d, s * e, 0, s, c * d, -c * e, 0, 0, e, d, 0]
        if flip(0.1):
            m[1], m[5], m[9] = pick((0.0, 0.0, 0.0), (0.0, 0.0, 1.0), (0.0, 0.0, -1.0))
        for k, v in enumerate(at or here()):
            m[3 + 4 * k] = v
        return fl(*m)

    # --- the things in the world
    slots = {}

    def entity(size, kind, gone=0.0, **fields):
        handle = 0x20000 * rng.randrange(1, 0x400) | len(slots) * 7 + rng.randrange(1, 7)
        fn = KIND if kind == FOCUS else TYPES[kind]
        if flip(gone):
            case_ = rng.randrange(5)
            if case_ == 0:
                return 0xFFFFFFFF
            if case_ == 1:
                slots[handle & 0x1FFFF] = 0            # nothing in its place
                return handle
            if case_ == 2:
                fields['x18'] = w(handle ^ 0x100000)   # another one took its place
            elif case_ == 3:
                fields['x1c'] = bytes([pick(0, 4, 6)])
            else:
                fn = TYPES[LOCK if kind != LOCK else WIDE]
        fields.setdefault('x18', w(handle))
        fields.setdefault('x1c', bytes([2 | rng.getrandbits(5) << 3 | rng.getrandbits(1)]))
        more = {'x88': WHERE if kind == MAIN else SEEN}
        slots[handle & 0x1FFFF] = make(size, x0=q(table(x10=fn, x18=fn, **more)), **fields)
        return handle

    def params(keys_at, pairs, **fields):
        pairs = pairs + [(rng.getrandbits(31), rng.getrandbits(20)) for _ in range(rng.randrange(3))]
        rng.shuffle(pairs)
        fields.update({'xb0': q(alloc(w(*[v for _, v in pairs] + [0]))), 'x%x' % (keys_at - 8): w(len(pairs), 0),
                       'x%x' % keys_at: q(alloc(w(*[k for k, _ in pairs] + [0])))})
        return make(0x100, **fields)

    spot = entity(0x40, LOCK, 0.2, x20=q(make(0x40) if flip(0.9) else 0))
    focus = entity(0x180, FOCUS, 0.2, x178=w(spot if flip(0.9) else 0xFFFFFFFF))
    eyes = entity(0x40, EYES, 0.15, x20=q(params(0xF0, [(FOCUS, focus)] if flip(0.92) else [])))
    target = entity(0x400, MAIN, 0.02, x20=q(params(0xD0, [(EYES, eyes)] if flip(0.85) else [],
                                                    x38=q(alloc(matrix())))))
    hero = lambda: entity(0x400, MAIN, 0.0, x278=fl(some(0.3, 1.4)), x394=fl(some(0.2, 1.5), some(0.2, 1.5)),
                          x38=q(make(0x60, x3c=fl(*here(8.0)))))
    # the part of the scene that the scanner looks at
    part_handle = rng.getrandbits(20) << 11 | rng.randrange(0x40)
    shape = make(0x50, x0=q(table(x20=SHAPE)), x44=w(pick(0, 1)))
    part = make(0x180, x0=w(part_handle if flip(0.92) else 5), x168=q(shape if flip(0.92) else 0),
                x28=struct.pack('<3d', *here(4.0)), x120=struct.pack('<3d', *here(1.0)),
                x40=fl(*[some(-1, 1) for _ in range(4)]))
    parts = alloc(q(0, 0) + b''.join(q(part if flip(0.95) or k == part_handle & 0x7FF else 0) for k in range(0x40)))
    scan = entity(0x180, SCAN, 0.15, x140=w(part_handle if flip(0.92) else 0xFFFFFFFF))
    wide = entity(0x380, WIDE, 0.15, x358=fl(some(0, 2), some(-1, 1)))
    lock = entity(0x300, LOCK, 0.2, x260=fl(some(-9, 9), some(0.1, 3)))
    inner = params(0xF0, [(LOCK, lock)] if flip(0.8) else [])
    level = params(0xF0, [(k, v) for k, v in ((SCAN, scan), (WIDE, wide)) if flip(0.9)],
                   x20=q(inner), x38=q(alloc(matrix(here(8.0)))))
    links = [q(0), q(0)]
    first = hero()
    if flip(0.4):
        links[rng.randrange(2)] = q(make(0x20, x18=w(hero())))
    watch = make(0x198, x8=w(first), x178=fl(some(-0.2, 0.2)), x188=links[0], x190=links[1])
    view = make(0x40, x8=q(watch, make(0xA0, x98=fl(pick(0.0, some(0.5, 2), some(0.5, 2))))))
    has_level = flip(0.95)
    chunks.append((world + 0x6F0268, q(make(0x40, x20=q(level if has_level else 0)), 0, 0, 0, 0, 0, view, 0, 0, 0,
                                       parts if flip(0.95) else 0)))
    for k, e in slots.items():
        chunks.append((world + TABLE + k * 16, q(e, 0)))

    # --- what the level says about the camera
    low, high = sorted((some(-80, 80), some(-80, 80)))
    setup = make(0x320, x8=fl(some(-2, 2), some(-2, 2), pick(0.0, some(1, 12), some(1, 12))),
                 x38=fl(pick(0.0, 1.0), pick(0.0, 1.0, 2.0)), x42=bytes([pick(0, 1, 2)]), x1d8=fl(some(0, 2), some(0, 2)),
                 x1e0=fl(some(0.5, 150), some(0.5, 90)), x1e8=fl(pick(0.0, some(0.1, 3), some(0.1, 3)), high, low),
                 x1f4=fl(some(0, 6), some(0, 6), some(0, 6)), x200=fl(*sorted((some(0, 8), some(0, 8)))),
                 x208=fl(some(0, 6)), x20c=fl(pick(some(0, 30), some(30, 120))))

    # --- the camera
    f = {}

    def put(off, data):
        f['x%x' % off] = data

    for off in (0x28, 0x30, 0x38, 0x40):
        put(off, q(alloc(q(table(x50=VALUE, x30=TOWARDS, x20=STEP)) + bytes(0x20))))
    put(0x10, q(setup))
    put(0x18, pick(fl(some(-1, 1), some(-1, 1)), fl(0.0, 0.0), w(0x7FC00000, 0), w(fbits(0.5), 0x7F800000)))
    put(0x20, bytes([flip(0.75)]))
    put(0x68, fl(*here(2.0)))
    put(0x74, fl(angle(), angle(), some(-1.2, 1.2), some(-1.2, 1.2)))
    put(0x84, fl(some(0, 3)))
    put(0x88, fl(*here(3.0)))
    put(0x94, fl(some(-1, 1), some(-1, 1), some(-1, 1)))
    put(0xA0, bytes([flip()]))
    put(0xA4, fl(some(1, 12), some(0, 4), some(0, 4)))
    put(0xB4, fl(some(-1, 1), some(-1, 1), pick(0.0, 1.0), angle(), angle(), angle()))
    put(0xEC, fl(some(-1, 1)))
    put(0xF0, bytes([flip(0.4)]))
    put(0x100, fl(*(pick((0.0, 0.0, 0.0), [some(-5, 5) for _ in range(3)], [some(-0.1, 0.1) for _ in range(3)]))))
    put(0x118, fl(*(pick((0.0, 0.0, 0.0), [some(-1, 1) for _ in range(3)], [some(-1, 1) for _ in range(3)]))))
    put(0x124, fl(angle()))
    put(0x12C, fl(*pick((0.0, 0.0, 0.0), (0.0, 0.5, 0.0), (0.0, 0.0, 0.7), [some() for _ in range(3)])))
    put(0x138, fl(pick(0.0, some(0, 1.5), some(0, 1)), some(0, 1), some(0, 2)))
    put(0x144, fl(pick(0.0, 1.0, some(0, 1), some(0, 1)), pick(0.0, 1.2, 2.0, some(0, 1.5))))
    put(0x15C, bytes([flip(), pick(0, 1, 2, 2, 1)]))
    put(0x160, fl(some(0, 0.6)))
    put(0x164, bytes([pick(0, 1, 2, 3, 4, 0xFF)]))
    put(0x168, fl(*(pick((-1.0, -1.0, -1.0), [some(0, 5) for _ in range(3)], [some(0, 5) for _ in range(3)],
                         (some(0, 9), -1.0, -1.0)))))
    put(0x174, fl(some(0, 6), some(0, 3), some(0, 3)))
    put(0x180, fl(pick(0.2, some(0.2, 1.2))))
    put(0x184, bytes([flip()]))
    put(0x188, bytes([flip()]))
    put(0x18C, fl(pick(-1.0, 0.0, some(0, 0.4), some(0, 0.4)), *here(1.0)))
    put(0x19C, bytes([pick(0, 1, 2, 3, 4, 0xFF)]))
    put(0x1B8, bytes([pick(0, 0, 1, 1, 1, 2)]))
    put(0x1BC, fl(some(0, 1), some(0, 1)))
    eye = here(6.0)
    put(0x1F0, pick(fl(some(-1, 1), some(-1, 1), some(-1, 1)), fl(0.0, 0.0, 0.0), fl(0.0, 1.0, 0.0), w(0x7F800000, 0, 0)))
    put(0x1FC, fl(*here(2.0)))
    rows = list(struct.unpack('<12f', matrix(eye)))
    put(0x208, fl(*rows))
    put(0x238, fl(some(-2, 2)))
    put(0x23C, bytes([flip(), flip(0.6)]))
    put(0x240, fl(some(), some(), some(), angle(), angle(), angle(), pick(some(1, 10), 0.05, 30.0)))
    put(0x25C, bytes([pick(0, 1, 2, 3)]))
    put(0x260, fl(some(0, 0.6), some(-1, 1), angle()))
    me = make(0x280, **f)
    out = make(0x90, x0=w(target), x24=bytes([flip()]), x34=bytes([flip()]), x78=fl(pick(0.0, some(0, 2)), some(0.3, 1.3)))

    # --- what the callees answer
    vec = lambda fn, calls, r=3.0: [(fn, n, 32 + k, fbits(v)) for n in range(calls) for k, v in enumerate(here(r))]
    ret += vec(WHERE, 2, pick(0.5, 4.0)) + vec(SIDE, 12, 2.0) + vec(MORE, 8, 2.0) + vec(REJECT, 2)
    seen = make(0x90, x0=q(table(x10=TYPES[SIGHT if flip(0.9) else LOCK])),
                x48=pick(fl(some(-1, 1), some(-1, 1), some(-1, 1)), fl(some(-1, 1), some(-1, 1), some(-1, 1)), fl(0.0, 0.0, 0.0),
                         w(0x7F800000, 0, 0)),
                x7c=fl(pick(0.0, 1.0)), x8c=fl(pick(0.0, some(0, 3), some(0, 3))))
    ret += [(SEEN, n, 0, alloc(q(seen if flip(0.95) else 0))) for n in range(2)]
    ret += [(KIND, n, 0, FOCUS) for n in range(6)]
    ret += [(SHAPE, n, 0, pick(8, 8, 8, 3)) for n in range(2)]
    steady = flip(0.4)
    for n in range(24):
        ret += [(HAS, n, 0, rng.getrandbits(8) << 8 | (1 if steady or flip() else 0)), (HIT, n, 0, rng.getrandbits(8) << 1 | flip())]
        ret += [(HASH, n, 0, rng.getrandbits(32)), (VALUE, n, 32, fbits(some(-2, 2))), (APPROACH, n, 32, fbits(some(-3, 3)))]
        ret += [(CURVE, n, 32, fbits(pick(0.0, some(0, 2)))), (LERP, n, 32, fbits(some(0, 1))), (ANGLE, n, 32, fbits(some(0, 2)))]
        ret += [(SAME, n, 0, rng.getrandbits(8) << 1 | flip()), (LIMITED, n, 35, fbits(some(-1, 1)))]
        ret += [(fn, n, 32 + k, fbits(some(-1, 1))) for fn in (AROUND, AIM, PROJECT, LIMITED, EULER) for k in range(3)]
        ret += [(fn, n, 0, rng.getrandbits(16)) for fn in (GETA, GETB)]
    for n in range(8):
        ret.append((ZOOM, n, 0, make(0x40, x20=fl(pick(0.0, 1.0), pick(0.0, 1.0, 2.0)), x2a=bytes([pick(0, 1, 2)]))))
        words = lambda fn, reg, data: stack.extend((fn, n, reg, 4 * k, 4, v) for k, v in enumerate(
            struct.unpack('<%dI' % (len(data) // 4), data)))
        words(PLACE20E, 8, fl(*(here(5.0) if flip(0.9) else (0.0, 0.0, 0.0))) + fl(*[some() for _ in range(6)]) + w(flip(0.85)))
        words(TURN, 8, matrix())
        words(MATRIX, 8, fl(angle(), angle(), angle()))
        words(DELTA, 8, fl(angle(), angle(), angle()))
        way = [some(0, 6) for _ in range(3)]
        words(WAY, 8, w(pick(0, 0, 1, 2, 3, 4, 0xFF)) + fl(*way) + fl(*here(2.0)) + fl(*here(2.0)) + fl(*here(2.0)) + fl(*here(2.0)))
        words(AROUND, 1, w(pick(0, 1, 2, 3, 0xFF)) + fl(*[some(0, 6) for _ in range(15)]))
        words(AWAY, 8, fl(*here(2.0)) + fl(some(), some()) + fl(*here(2.0)) + fl(*[some(0, 5) for _ in range(4)]))
        words(SHOT, 1, fl(*here(2.0)))
        ref = alloc(q(table(x8=GONE)) + w(pick(0, 1, 1, 2, 5)) + bytes(0x10))
        stack.append((TAKE, n, 0, 0, 8, alloc(bytes(0x20)) if flip(0.7) else 0))
        stack.append((TAKE, n, 0, 8, 8, ref))
    have = {e[:3] for e in stack}
    stack += [(fn, n, r, 0, 0, 0) for fn in STANDINS + CALLEES + (SAME,) for n in range(24) for r in range(9)
              if (fn, n, r) not in have]
    dt = pick(1.0 / 60, 1.0 / 30, 1.0 / 30, 0.1, 0.0)
    STATES.append(({0: me, 1: world, 2: alloc(bytes(0x40)), 3: out}, chunks, {'ret': ret, 'stack': stack}, {0: fbits(dt)}))

if __name__ == '__main__':
    print(NATIVE)
