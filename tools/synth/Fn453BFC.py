# Entry states for Fn_7100453BFC, hand-made: the camera that follows the player. x0 is the camera (springs, short
# histories of angles, the track of places behind the player, timers), x1 the world, x2 the result that also names the
# player. The player's parameters name three more things by key, which are there or not; every loop and every switch of
# the state finds lists of all lengths:
#   tools/synthsnap.py 0x7100453BFC tools/synth/Fn453BFC.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor453BFC.cpp
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import TABLE, TYPE_FNS  # noqa: E402

A = 0x7700000000
MAIN, SELF = 0x7AA90231, 0x3FFFCCB4
VIEW, WATER, LOCK = KEYS = 0xD77368BB, 0x5B85EEB0, 0x4B348F82
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (MAIN, SELF) + KEYS)
# stand-ins for the virtual calls of the three springs
(SPEED, STEP, GOAL, RESET, FREE) = STANDINS = (0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0)
CALLEES = (POINT, NEAREST, STEPF, NEAREST2, GROUND, LENGTH, TANGENT, PATH, HEIGHT, BLEND, GET788BC0, PLACE, GET788EB0, LIMIT, PULL,
           TELL, LOOK, COLLIDE, SHAKE, TURN, MOVE, TOUCH, RESETF, SHIFT, STICK, STICK2, ANCHOR, CURVE, NEWARRAY) = (
    0x710009BEF8, 0x710009D860, 0x71000F248C, 0x71001A11A0, 0x71001BFD34, 0x710020AA48, 0x710032A650, 0x7100341A94,
    0x71003472D0, 0x71004532C8, 0x7100788BC0, 0x7100788CEC, 0x7100788EB0, 0x7100789148, 0x71007894A4,
    0x71007BEC6C, 0x7100811C20, 0x710078A110, 0x7100917B08, 0x7100CD5E84, 0x7100E8EBB0, 0x71011FB484,
    0x7101256A38, 0x7101256B68, 0x7101256C14, 0x7101256C30, 0x71013737BC, 0x7100018C20, 0x71000227C0)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(500):
    rng = random.Random(0x453BFC + case)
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
        return b

    def table(**slots):
        t = [SPEED] * 20
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    def matrix(at=None):
        m = [some(-1, 1) for _ in range(12)]
        if flip(0.15):
            m[1] = m[5] = m[9] = 0.0                   # no direction
        elif flip(0.15):
            m[1], m[5], m[9] = pick((1e-7, 0.0, 1.0), (0.0, 0.0, -1.0), (0.0, 1.0, 0.0), (0.0, -1.0, 0.0))
        for k, v in enumerate(at or (some(), some(), some())):
            m[3 + 4 * k] = v
        return fl(*m)

    # --- the things in the world
    slots = {}

    def entity(size, by18, by10, gone=0.0, **fields):
        handle = 0x10000 * rng.randrange(2, 0x800) << 1 | len(slots) * 7 + rng.randrange(1, 7)
        if flip(gone):
            kind = rng.randrange(5)
            if kind == 0:
                return 0xFFFFFFFF
            if kind == 1:
                slots[handle & 0x1FFFF] = 0            # nothing in its place
                return handle
            if kind == 2:
                fields['x18'] = w(handle ^ 0x100000)   # another one took its place
            elif kind == 3:
                fields['x1c'] = bytes([pick(0, 4, 6)])
            else:
                by10 = by18 = LOCK if by10 != LOCK else VIEW
        fields.setdefault('x18', w(handle))
        fields.setdefault('x1c', bytes([2 | rng.getrandbits(5) << 3 | rng.getrandbits(1)]))
        e = alloc(make(size, x0=q(table(x10=TYPE_FNS[by10], x18=TYPE_FNS[by18])), **fields))
        slots[handle & 0x1FFFF] = e
        return handle

    def params(pairs):
        pairs = pairs + [(rng.getrandbits(31), rng.getrandbits(20)) for _ in range(rng.randrange(3))]
        rng.shuffle(pairs)
        return alloc(make(0x100, xb0=q(alloc(w(*[v for _, v in pairs] + [0]))), xe8=w(len(pairs), 0),
                          xf0=q(alloc(w(*[k for k, _ in pairs] + [0])))))

    near = [some(-20, 20) for _ in range(3)]
    here = lambda r=3.0: [v + some(-r, r) for v in near]
    view = entity(0x800, VIEW, VIEW, 0.2, x328=matrix(), x768=fl(some(-1, 1)), x783=bytes([flip()]))
    water = entity(0xA60, WATER, WATER, 0.2, x250=bytes([flip()]), xa48=fl(pick(0.0, 0.5, 1.0, 2.0, 1e-7)))
    lock = entity(0x100, LOCK, LOCK, 0.2)
    pairs = [(k, v) for k, v in ((VIEW, view), (WATER, water), (LOCK, lock)) if flip(0.92)]

    def player(gone, pairs, **more):
        return entity(0x720, MAIN, SELF, gone, x20=q(params(pairs)), x38=q(alloc(make(0x60, x0=matrix(), x3c=fl(*here())))), x48c=matrix(here()),
                      x10c=fl(*[v for k in range(2) for v in here()]), x4f0=fl(some(0, 2)),
                      x5f3=bytes([flip(0.6)]), x5f4=w(pick(0, 1, 3, 0)), x5f8=w(pick(0, 1, 5)), x5fc=fl(some(0.5, 6)),
                      x648=w(pick(1, 2, 5)), x6b0=fl(some(0, 8)), x6b8=w(pick(0, 1, 3, 3)), x6e8=w(rng.randrange(9)),
                      x6ec=bytes([flip(0.7)]), x6f0=fl(pick(0.0, -1.0, some(0, 2), some(0, 2))), x6f4=fl(some(0, 1.5)),
                      x6f8=bytes([flip()]), x6fc=w(rng.randrange(9)), x700=bytes([flip()]), x70c=bytes([flip(0.8)]), **more)

    me_handle = player(0.0, pairs)
    target = player(0.25, [(SELF, player(0.25, [])) for _ in range(flip(0.85))])
    hero = entity(0x100, MAIN, SELF, 0.0, x38=q(alloc(make(0x60, x0=matrix(), x3c=fl(*here(8.0))))))
    # the world: +0x6F0298 {.., +8 {.., +8 the player it looks at, +0x188 or +0x190 somebody else instead}}
    other = entity(0x100, MAIN, SELF, 0.0, x38=q(alloc(make(0x60, x0=matrix(), x3c=fl(*here(8.0))))))
    links = [q(0), q(0)]
    if flip(0.4):
        links[rng.randrange(2)] = q(alloc(make(0x20, x18=w(other))))
    watch = alloc(make(0x198, x8=w(hero), x188=links[0], x190=links[1]))
    chunks.append((world + 0x6F0298, q(alloc(q(0, watch)))))
    for k, e in slots.items():
        chunks.append((world + TABLE + k * 16, q(e, 0)))

    # --- what the level says about the camera
    def curve(p=0.8):
        n = pick(1, 2, 4) if flip(p) else 0
        return w(n, n) + q(alloc(fl(*[some(0, 6) for _ in range(7 * max(n, 1))])))

    near_, far = sorted((some(1, 9), some(1, 9)))
    setup = alloc(make(0x320, x1f4=fl(some(1, 10)), x240=curve(), x270=curve(), x2a0=curve(), x2e4=fl(far), x304=fl(some(1, 20))))

    # --- the camera
    top[0] = (top[0] + 0xFF) & ~0xFF
    me = top[0]
    top[0] += 0xF00                                    # its parts come behind it

    def ring(first, size, room, begin, end, count):
        """a ring from `begin` to `end`; as many entries as `count`"""
        b = rng.randrange(room)
        e = (b + count) % room
        return {begin: q(me + first + size * b), end: q(me + first + size * e)}

    f = {}

    def put(off, data):
        f[off] = data

    def rings(first, size, room, begin, end, at_count, count):
        for off, data in ring(first, size, room, begin, end, count).items():
            put(off, data)
        put(at_count, w(count))

    full = flip(0.12)
    for at in (0x4C0, 0x528, 0x590):
        rings(at + 4, 8, 10, at + 0x58, at + 0x60, at, 10 if full else pick(0, 1, 3, 9, 5))
    track = pick(0, 1, 2, 3, 8, 20, 39, 40)
    rings(0x6EC, 12, 40, 0x8D0, 0x8D8, 0x6E8, track)
    spots = here(6.0)
    for k in range(40):
        put(0x6EC + 12 * k, fl(*(here(4.0) if flip(0.4) else [v + 0.3 * k * s for v, s in zip(spots, (1, 0.1, -0.6))])))
    put(0xAE4, w(rng.randrange(3)))
    room = rng.randrange(7)
    for k in range(6):
        put(0xAEC + 4 * k, w(rng.randrange(3)))
    b = rng.randrange(1, 7)
    put(0xAE8, w(room))
    put(0xB10, q(me + 0xAEC + 4 * b))                  # the oldest one
    put(0xB08, q(me + 0xAEC + 4 * ((b - room) % 6 or 6)))

    put(0x10, q(setup))
    put(0x28, fl(some(0, 3)))
    put(0x1D8, bytes([rng.getrandbits(1)]))
    for off in (0x248, 0x258, 0x268, 0x278):
        put(off, q(alloc(make(0x20))))
    put(0x2BA, bytes([pick(0, 1, 2, 2)]))
    put(0x2B0, fl(*sorted((some(0.2, 1.0), some(0.2, 2.5)), reverse=flip(0.2))))
    ahead = pick((0.0, 0.0, 0.0), (1e-6, 0.0, 1.0), (0.0, 0.0, 1.0), None, None, None, None)
    put(0x2BC, fl(*(ahead or here(6.0))))
    put(0x2C8, fl(pick(0.0, 0.2, 0.45, 0.5, 0.7, 1.0, some(0, 1))))
    put(0x2CC, fl(angle(), angle()))
    put(0x3BC, fl(near_, some(0, 1)))
    put(0x3EC, w(rng.randrange(9)))
    put(0x3F0, bytes([flip()]))
    put(0x404, fl(some(0, 2)))
    put(0x414, fl(*here(6.0)))
    put(0x420, bytes([flip(0.25)]))
    put(0x448, bytes([flip()]))
    put(0x449, bytes([flip()]))
    put(0x44C, fl(some(0, 2), some(0, 2)))
    put(0x464, fl(some(0, 12)))
    put(0x470, fl(some(0, 3), some(0, 3), some(0, 3), pick(0.0, some(-1, 1)), some(0, 2), pick(0.0, 1e-5, 0.5)))
    put(0x488, w(pick(0, 1, 2)))
    put(0x490, w(pick(0, 0, 1, 2)))
    put(0x4BC, bytes([flip()]))
    # the springs: their speed is +0xC
    for off in (0x628, 0x660, 0x698):
        put(off, q(table(x58=SPEED, x40=GOAL, x20=STEP, x38=RESET)))
    put(0x634, fl(some(), ))
    put(0x66C, fl(some(), ))
    put(0x6A4, fl(some(), ))
    put(0x6D0, fl(some(-2, 2), some(-2, 2), some(-2, 2)))
    put(0x6DC, fl(angle(), angle()))
    put(0x8E0, matrix(here(0.2) if flip(0.4) else here(4.0)))
    put(0x910, fl(*(here(0.4) if flip(0.4) else here(4.0))))
    put(0x91C, fl(some(-1, 1)))
    put(0x920, w(pick(0, 1, 2, 3, 4, 5, 0, 1, 2, 3, 4, 5, 6)))
    put(0x924, fl(angle(), angle(), angle(), angle(), pick(0.0, 0.3, 1.5, 4.0)))
    reach = pick(0.0, 1e-6, 0.5, 2.0, 6.0, 12.0, 40.0)
    put(0x9E0, fl(reach, pick(0.0, reach / 2, reach, reach * 2)))
    put(0xA18, fl(angle(), angle()))
    put(0xA6C, w(pick(0, 1, 5)))
    put(0xA98, w(pick(0, 1, 5)))
    put(0xAE0, bytes([flip()]))
    put(0xB18, fl(some(0, 2), pick(0.0, 0.5, some(0, 2), some(0, 2)), pick(0.0, some(0, 1.2), some(0, 1.2))))
    put(0xB2C, fl(angle(), pick(0.0, reach, some(0, 6)), 0.0, *here(1.0)))
    put(0xB44, fl(angle()))
    put(0xB34, bytes([flip()]))
    put(0xB48, bytes([flip(), flip()]))
    put(0xB4C, fl(pick(0.0, 0.5, 3.0), pick(0.0, 0.4, 1.0)))
    put(0xCBC, fl(pick(0.0, 0.5, 2.0, 9.0)))
    put(0xCC4, w(rng.randrange(9)))
    put(0xCC8, fl(pick(0.0, 0.4, 1.0)))
    put(0xCD5, bytes([pick(0, 1, 2, 3, 4)]))
    put(0xCD8, fl(some(0, 1)))
    put(0xCDC, w(*[rng.randrange(9) for _ in range(3)]))
    put(0xCE8, fl(some(0, 2), pick(0.0, 0.5, 3.0)))
    put(0xDB0, fl(*here(), *here()))
    put(0xDC8, fl(some(0, 9), *here(5.0)))
    put(0xDD8, fl(*here(2.0)))
    put(0xDE4, fl(*here(2.0), pick(0.0, 0.1, 0.5, 2.0)))
    put(0xDF4, bytes([flip(), pick(0, 1, 2, 3)]))
    put(0xDF8, fl(some(0, 1.5), some(0, 1), some(0, 1)))
    put(0xE04, bytes([flip()]))
    put(0xE08, fl(some(0, 6)))
    put(0xE0C, bytes([flip(0.8)]))
    put(0xE10, fl(some(0, 6)))
    put(0xE14, bytes([flip()]))
    put(0xE18, fl(some(0, 6)))
    put(0xE1C, bytes([flip()]))
    put(0xE20, w(target if flip(0.8) else me_handle if flip() else 0xFFFFFFFF))
    data = make(0xE80)
    for off, v in f.items():
        data[off:off + len(v)] = v
    chunks.append((me, bytes(data)))

    out = alloc(make(0x90, x0=w(me_handle), x24=bytes([flip()]), x34=bytes([flip()]), x48=matrix(here(5.0))))

    # --- the rest of the memory
    heap = alloc(q(alloc(q(*[FREE] * 8))))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap if flip() else 0] * 128)), 0, heap if flip(0.7) else 0)))
    chunks.append((0x7101826D70, w(flip())))
    chunks.append((0x7101826F24, fl(pick(0.01, 0.5, 1.0 / 30))))

    # --- what the callees answer
    place = lambda fn, calls, r=3.0: [(fn, n, 32 + k, fbits(v)) for n in range(calls) for k, v in enumerate(here(r))]
    ret += place(POINT, 16, pick(1.0, 6.0)) + place(GROUND, 2) + place(ANCHOR, 2, 6.0) + place(LIMIT, 2)
    ret += place(BLEND, 2) + place(GET788EB0, 2) + place(PLACE, 2)
    for n in range(16):
        ret += [(NEAREST, n, 32, fbits(some(0, 6))), (NEAREST2, n, 32, fbits(some(0, 6))), (LENGTH, n, 32, fbits(some(0.2, 12)))]
        ret += [(fn, n, 32 + k, fbits(some(-1, 1))) for fn in (STICK, STICK2, MOVE, TURN, SHIFT, SHAKE, HEIGHT, CURVE) for k in range(3)]
        ret += [(SPEED, n, 32, fbits(some(0, 1))), (STEP, n, 32, fbits(some(-3, 3)))]
        ret += [(NEWARRAY, n, 0, alloc(fl(*[0.5] * 24)))]
        ret += [(GET788BC0, n, 0, rng.getrandbits(8) << 1 | flip())]
        stack += [(PATH, n, 1, 8, 8, 0 if flip(0.6) else ret[-2][3])]
        for k in range(3):
            stack += [(TANGENT, n, 1, 4 * k, 4, fbits(here()[k])), (TANGENT, n, 2, 4 * k, 4, fbits(some(-1, 1)))]
        for fn in (COLLIDE, LOOK):
            stack += [(fn, n, 8, 4 * k, 4, v) for k, v in enumerate(struct.unpack('<12I', matrix(here(6.0))))]
    have = {e[:3] for e in stack}
    stack += [(fn, n, r, 0, 0, 0) for fn in STANDINS + CALLEES for n in range(24) for r in range(9) if (fn, n, r) not in have]
    dt = pick(1.0 / 60, 1.0 / 30, 1.0 / 30, 0.1, 0.0, 1e-6)
    STATES.append(({0: me, 1: world, 2: out}, chunks, {'ret': ret, 'stack': stack}, {0: fbits(dt)}))

if __name__ == '__main__':
    print(NATIVE)
