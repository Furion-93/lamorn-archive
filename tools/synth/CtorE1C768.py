# Entry states for InitE1C768 (0x7100E1C768), hand-made: an effect goes on by some frames. Its emitters live, end or
# start again, the optional parts of its description are there or not, and the four kinds of children, the box around
# everything, the ring of old results and the state that callees give back have all their cases:
#   tools/synthsnap.py 0x7100E1C768 tools/synth/CtorE1C768.py
#   tools/equiv.py: see the status comment in src/ctor/CtorE1C768.cpp
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls (any function does, MP4_EQUIV_ARITY says which registers count)
(OWNER, VISIBLE, EXPIRED, HAS_BOX, ACTIVE, STOP, RESET, FADE, LATE, UPDATE, PART, SPEED, SPAWN, PLACE, POINT, TRAIL,
 SINGLE, SCALE, STEP, ENABLE, SHOW, WAKE, FREE, HOOK) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060, 0x7100839D50, 0x71008B5428,
    0x71009296C0, 0x71009982A0, 0x71009F38C0, 0x7100A65A30, 0x7100AE4028, 0x7100B8AF18, 0x7100CA4328, 0x7100D4B320,
    0x7100DD6EB4, 0x7100E72604, 0x7100EE0030, 0x7100F43550, 0x7100FC1320, 0x7101030974, 0x71010A6D70, 0x710111B418)
AGE, FILL, RECORD, ADVANCE, MOVE, DRAW, EMIT, TURN, LOOK, FINISH = CALLEES = (
    0x7100DEAB18, 0x7100319B90, 0x710031AF2C, 0x71003190B0, 0x710031A374, 0x71003195A4, 0x7100317B2C, 0x710031C78C,
    0x710012CDEC, 0x71001D33F0)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
dbits = lambda v: struct.unpack('<Q', struct.pack('<d', v))[0]

for case in range(500):
    rng = random.Random(0xE1C768 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    vec = lambda n, r=9.0: fl(*[rng.uniform(-r, r) for _ in range(n)])

    def table(**slots):
        t = [0] * (max(int(k[1:], 16) for k in slots) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    obj = lambda **slots: alloc(q(table(**slots)), 0x20)
    word = lambda v: w(v & 0xFFFFFFFF)
    byte = lambda p: bytes([int(flip(p))])

    # parameters are found by offsets into a buffer of floats (the upper bits of an offset are something else)
    def params(fields, names):
        data = bytearray(vec(0x200))
        out = {}
        for k, name in enumerate(names):
            at = 8 + 12 * k
            value = fields.get(name)
            if value is not None:
                struct.pack_into('<%df' % len(value), data, at * 4, *value)
            out[name] = w(at | rng.getrandbits(8) << 11)
        return alloc(data), out

    unit = flip(0.3)
    quat = (1.0, 0.0, 0.0, 0.0) if unit else tuple(rng.uniform(-1, 1) for _ in range(4))
    if flip(0.15):
        quat = tuple([1.0, 0.0, 0.0, 0.0][:k] + [rng.uniform(-1, 1) for _ in range(4 - k)]
                     for k in [rng.randrange(1, 4)])[0]
    one = flip(0.4)
    scale = (1.0, 1.0, 1.0) if one else tuple(rng.choice([1.0, 1.0, 0.0, 0.5, 2.0, -1.0]) for _ in range(3))
    off = tuple([0.0] * k + [rng.uniform(-5, 5) for _ in range(3 - k)] for k in [rng.choice([0, 1, 2, 3, 3, 3, 3])])[0]
    size = tuple(rng.choice([1.0, 0.0, 0.5, 2.0, -1.0]) for _ in range(3))
    floats, at = params({'xA8': off, 'xAC': quat, 'xB0': scale, 'x40': size},
                        ['x34', 'x38', 'x3C', 'x40', 'xA8', 'xAC', 'xB0', 'xB8', 'xBC', 'xC4'])
    node = make(0x100, x0=q(table(x18=SCALE)), x8=w(rng.choice([1, 1, 0, 2])), **at)

    box = lambda: q(int(flip(0.8))) + vec(3, 5.0) + fl(*[rng.uniform(3, 9) for _ in range(3)])

    def child():
        buf, where = params({}, ['x28', 'x2C', 'x30', 'x34'])
        inner = alloc(noise(0x18) + q(alloc(box())))
        return make(0xD8, x0=q(table(x30=STEP, xA0=ENABLE, xC0=SHOW, xC8=WAKE)), x18=q(make(0x40, **where)), x38=q(buf),
                    xD0=q(inner))

    def children(n):
        return alloc(b''.join(q(rng.getrandbits(64), child()) for _ in range(n)) or bytes(16))

    def item():
        points = rng.choice([0, 1, 2, 3, 5])
        rows = []
        for k in range(points):
            b = bytearray(vec(17))
            if rows and flip(0.3):
                b[0x10:0x1C] = rows[-1][0x10:0x1C]
            rows.append(b)
        lists = []
        for _ in range(rng.choice([0, 0, 1, 2])):
            strips = b''.join(q(n, alloc(vec(3 * max(n, 1)))) for n in [rng.choice([0, 1, 2]) for _ in range(2)])
            n = rng.randrange(3)
            lists.append(q(n, alloc(strips)))
        moved = byte(0.6)
        return make(0xD8, x0=w(points), x8=q(alloc(b''.join(rows) or bytes(0x44))), x10=w(len(lists)),
                    x18=q(alloc(b''.join(lists) or bytes(16))), x20=vec(18), x80=w(rng.randrange(9)),
                    x88=q(alloc(noise(0x20))), x90=w(rng.randrange(9)), x98=q(alloc(noise(0x20))),
                    xA8=q(alloc(noise(0x80))), xB0=noise(0x1C), xCC=byte(0.7), xCD=byte(0.4), xCE=byte(0.4), xCF=moved,
                    xD0=byte(0.5))

    items = rng.choice([1, 2, 3])
    table_at = alloc(b''.join(q(rng.getrandbits(64), item()) for _ in range(items)))
    counts = [rng.choice([0, 1, 2]) for _ in range(4)]
    time = rng.choice([0, 1, 2, 5, 5, 10, 10, -1])
    length = rng.choice([0x1000000, 0, time, time + 1, time + 3, 40, 40, 40]) & 0xFFFFFFFF
    emitters = []
    for _ in range(rng.choice([0, 1, 1, 2, 3])):
        begin = time - rng.randrange(4)
        ids = [rng.randrange(n) if n and flip(0.75) else 0xFFFFFFFF for n in counts]
        emitters.append(w(rng.randrange(items), rng.choice([0, 1, 1, 2, 3, 9]), begin & 0xFFFFFFFF,
                          (begin + rng.choice([0, 4, 10, 10, 0x1000000])) & 0xFFFFFFFF, *ids))

    def parts(p):
        n = rng.choice([0, 1, 2]) if flip(p) else 0
        return make(0x40, x20=q(alloc(b''.join(q(table(x10=PART), 0, 0) for _ in range(max(n, 1))))),
                    x2A=struct.pack('<h', n), x2C=w(rng.randrange(1, 5)))

    maybe = lambda p, **slots: q(obj(**slots)) if flip(p) else q(0)
    place = alloc(q(table(x60=PLACE)) + bytes(2) + struct.pack('<H', rng.choice([0x11C, 0x11C, 0x11C, 3])) + bytes(4))
    rings = rng.choice([0, 0, 1, 2])
    desc = make(0x2A0, x10=q(parts(0.5)), x18=q(parts(0.7)), x68=bytes([rng.choice([2, 4, 4, 1])]),
                xB7=bytes([rng.choice([0x40, 0, 0])]), xC4=w(rng.choice([0x40, 0x80]) | rng.choice([0, 0, 1 << 30])),
                xD8=maybe(0.5, x28=UPDATE), x108=maybe(0.4, x28=SPEED), x118=maybe(0.6, x28=SPAWN),
                x168=maybe(0.6, x60=PLACE), x170=q(place if flip(0.7) else 0), x178=maybe(0.5, x30=POINT),
                x180=maybe(0.5, x30=POINT), x1E8=w(rings),
                x1F0=q(alloc(b''.join(q(obj(x178=TRAIL, x180=SINGLE)) for _ in range(max(rings, 1))))),
                x27C=bytes(rng.randrange(4) for _ in range(3)), x283=byte(0.7), x299=byte(0.4))
    refs = [alloc(q(table(x8=FREE)) + w(rng.choice([1, 2, 3, 0]))) for _ in range(rng.choice([0, 1, 3]))]
    cache = make(0xE0, xA8=w(len(refs)), xB0=q(alloc(b''.join(q(0, r) for r in refs) or bytes(16))), xD4=byte(0.7))
    hook = HOOK
    if flip(0.5):
        hooks = alloc(noise(8) + q(hook, rng.choice([0, 0x10])), 0x40)
    else:
        # a virtual one: the offset of its slot, and one added to twice the distance
        hooks = alloc(q(table(x18=HOOK)) + q(0x18, 1), 0x40)
    flags = rng.getrandbits(5) | (rng.randrange(4) << 5 if flip(0.2) else 0) | (0x80 if flip(0.15) else 0)
    flags |= rng.getrandbits(8) << 8
    state = rng.getrandbits(32)
    if flip(0.6):
        state &= ~0x8000
    vt = table(x20=OWNER, x40=EXPIRED, x48=HAS_BOX, xD8=ACTIVE, x140=STOP, x1A8=RESET, x1B0=FADE, x1C0=LATE)
    me = make(0x560, x0=q(vt), x18=q(node), x2C=word(time), x38=q(floats), xA0=vec(3), xAC=byte(0.7), xB0=vec(3),
              xC0=word(rng.choice([1, 2, 9, 0, 0x80000000])), xC4=word(rng.choice([-1, time - 0x383, time - 0x383, 3])),
              xCC=w(state), xD0=q(hooks), xF0=q(cache), x1A0=q(desc), x1A8=w(length),
              x1B0=q(dbits(time + rng.choice([0.0, 0.25, 0.5, 0.9]))), x1BC=w(rng.randrange(1, 5)),
              x1C0=w(rng.choice([2, 1, 0])), x1C4=w(min(counts) if flip(0.9) else 0), x1D0=vec(2, 3.0),
              x1F8=vec(3), x204=byte(0.4), x214=byte(0.5), x218=vec(3), x224=byte(0.5), x234=byte(0.5),
              x238=w(rng.choice([0, 2, 5])), x278=q(alloc(b'\1' * 8)), x4A0=q(table_at), x4A8=w(len(emitters)),
              x4B0=q(alloc(b''.join(emitters) or bytes(0x20))),
              x4F8=q(alloc(noise(0x100))), x518=w(2), x520=q(alloc(vec(6))), x528=w(rng.randrange(9)),
              x530=q(alloc(b'\xcd' * 0x40)),
              **{'x%X' % (0x4B8 + 0x10 * k): w(n) for k, n in enumerate(counts)},
              **{'x%X' % (0x4C0 + 0x10 * k): q(children(n)) for k, n in enumerate(counts)})

    def put(fn, n, reg, data):
        stack.extend((fn, n, reg, k, 4, struct.unpack_from('<I', data, k)[0]) for k in range(0, len(data), 4))

    # what the owner has at +0x58: something with a flag at +0x61
    flagged = make(0x68, x61=byte(0.5))
    ret.append((OWNER, 0, 0, make(0x60, x0=q(table(x28=VISIBLE)), x58=q(flagged)) if flip(0.8) else 0))
    for i in range(40):
        for fn, p in ((VISIBLE, 0.7), (EXPIRED, 0.5), (HAS_BOX, 0.85), (ACTIVE, 0.5), (SPAWN, 0.6), (SINGLE, 0.5),
                      (LATE, 0.5)):
            ret.append((fn, i, 0, rng.getrandbits(20) << 1 | flip(p)))
        ret.append((AGE, i, 32, fbits(rng.uniform(-3, 3))))
        ret.append((SCALE, i, 32, fbits(rng.uniform(-3, 3))))
        ret += [(TURN, i, 32 + k, fbits(rng.uniform(-1, 1))) for k in range(4)]
        put(SPEED, i, 3, fl(rng.choice([0.0, 0.5, 1.5, -1.0])))
        put(SPAWN, i, 3, fl(rng.choice([0.0, 0.5, 2.5, -1.0])))
        put(PLACE, i, 3, vec(3))
        put(PLACE, i, 4, fl(rng.choice([0.0, 1.0])))
        put(LOOK, i, 8, vec(12, 1.0))
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in STANDINS + CALLEES for i in range(40) for r in range(9)
              if (fn, i, r) not in have]
    step = rng.choice([0.0, 0.3, 0.5, 1.0, 1.0, 1.5, 2.0, 2.7]) / 60
    STATES.append(({0: me, 1: rng.getrandbits(16)}, chunks, {'ret': ret, 'stack': stack}, {0: dbits(step)}))
