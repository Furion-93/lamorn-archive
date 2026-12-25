# Entry states for Fn_710004B274 (0x710004B274), hand-made: one model is drawn in one pass. Every kind of material, the
# passes, the shifted depth range, the volumes of the scene that the model touches, the parts of the key and what the
# shaders answer (ready, a spare one, none) have all their results:
#   tools/synthsnap.py 0x710004B274 tools/synth/Ctor4B274.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor4B274.cpp
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls (any function does, MP4_EQUIV_ARITY says which registers count)
(DESTROY, BOUNDS, LATE, LATE2, READY, GET, DRAW, DRAW2, SPARE, CACHE, END) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x7100CA4328, 0x7100839D50, 0x71008B5428,
    0x71009296C0, 0x7100AE4028, 0x71009F38C0)
(FIND, DRAWN, LANG, PARTS, SETVIEW, OCCLUDE, MATRIX, SIMPLE, SHADER, OCCLUDE2, PLACE, OLD, VIEWPROJ, TOUCH, KEYS, NEWER,
 VIEW, APPLY, STATES_) = CALLEES = (
    0x710000E460, 0x710000F510, 0x7100015BC8, 0x710001E270, 0x710007A420, 0x71001F5280, 0x71001FE90C, 0x710037C4C4,
    0x710037D514, 0x7100B83120, 0x7100DDC790, 0x7100E26FF0, 0x71001DA530, 0x7100915098, 0x7100DDBFF8, 0x71000E5DA0,
    0x71000239C4, 0x7100052684, 0x710006DEC0)
KINDS = [0, 1, 2, 3, 4, 3, 1, 0, 2, 3, 4, 1, 3, 5]
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
h = lambda *v: struct.pack('<%dH' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(504):
    rng = random.Random(0x4B274 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    floats = lambda n, r=4: fl(*[rng.uniform(-r, r) for _ in range(n)])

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

    byte = lambda p: bytes([int(flip(p))])
    counted = lambda: alloc(q(table(x8=DESTROY)) + w(rng.choice([0, 1, 1, 2, 3]), 7))
    last = flip(0.93)           # nearly always there: what the draw needs
    need = lambda: flip(0.985)
    kind = KINDS[case % len(KINDS)]
    draw = rng.choice([0, 0, 1, 1, 1, 2])
    wide = kind in (1, 2, 3, 4)

    key_vt = table(x10=READY, x20=GET)

    def key(special=0.3):
        # an object with its part of the key: {vtable, two masks, flags, what}; bit 47 of the second: it has the block
        a, b = rng.getrandbits(64), rng.getrandbits(64) & ~(1 << 47) & (rng.getrandbits(64) | 0x2800001)
        return alloc(q(key_vt, a, b | (flip(special) << 47)) + w(rng.getrandbits(32), rng.getrandbits(32)))

    some = lambda p, special=0.3: key(special) if flip(p) else 0

    # --- the material, the geometry
    flags = rng.getrandbits(16)
    if draw == 1 and flip(0.95):
        flags |= 0x2000
    if draw == 0 and flip(0.95):
        flags |= 0x1000
    special = flip(0.2)
    material = make(0x40, x0=h(flags), x4=w(kind), x10=q(int(flip(0.7))), x18=q(int(flip(0.25))),
                    x34=w(rng.randrange(4)), x3C=w(rng.choice([1, 2, 3, 4])))
    owner = make(0x388, x6D=bytes([rng.getrandbits(8) | (8 if flip(0.9) else 0)]), xF0=q(material),
                 x380=bytes([rng.choice([0, 1, 2, 3, 4, 5, 6, 7, 200])]))
    parts = rng.choice([0, 1, 2, 3])
    index = alloc(w(*[rng.randrange(max(parts, 1)) for _ in range(4)]))
    pieces = alloc(b''.join(q(rng.getrandbits(40), make(0x30, x28=w(rng.randrange(50)), x2C=byte(0.7)))
                            for _ in range(max(parts, 1))))
    geometry = make(0x2D8, x220=q(pieces), x228=w(parts), x2C8=q(index), x2D4=w(rng.choice([1, 2, 2, 3, 4])))
    shift = rng.choice([0.0, 0.0, -0.0, 0.25, -0.5, 1e-9, -1e-9])
    model = make(0xE8, x28=w(rng.choice([0, 1, 5, 5, 5, 5])), x38=q(geometry), x40=q(make(0x28, x20=q(some(0.7))) if flip(0.8) else 0),
                 x58=floats(4, 1), x74=floats(6), xDC=fl(shift), xE0=bytes([rng.choice([0, 1, 1, 1, 1, 2, 3])]))

    # --- the buffers of simple shapes
    buffer = lambda: make(0xA8, x90=q(rng.getrandbits(40), rng.getrandbits(32)), xA0=w(rng.getrandbits(16)))

    def shape():
        n = rng.choice([0, 1, 2])
        b = bytearray(noise(0xA0))
        struct.pack_into('<I', b, 0, n)
        for k in range(n):
            struct.pack_into('<Q', b, 0x10 + k * 0x28, buffer() if flip(0.85) else 0)
        struct.pack_into('<Q', b, 0x70, buffer())
        return bytes(b)

    shapes = bytearray(noise(0xB00))
    for off in (0, 0x670, 0xA30, 0x990, 0x8F0, 0x850, 0x7B0):
        shapes[off:off + 0x98] = shape()[:0x98]
        shapes[off + 0x98:off + 0xA0] = noise(8)
    chunks.append((0x710182FB28, q(alloc(shapes), alloc(q(table(x20=CACHE))) if flip(0.7) else 0)))
    stream = rng.choice([-1, 0x2000 | 3, 5, 0x800 | 0x2000, 0x1000 | 2])
    if stream != -1:
        slot = 0x710182D6A0 + ((stream >> 13 & 3) * 0x68 + 0xD10 if stream & 0x1800 == 0x800 else (stream & 0x7FF) * 0x68 + 8)
        chunks.append((slot, q(buffer() if flip(0.85) else 0, counted())))
    chunks.append((0x7101822E08, q(counted())))

    # --- globals
    chunks.append((0x71018238A0, q(alloc(noise(16)))))
    chunks.append((0x7101825398, noise(4)))
    count = rng.choice([0, 1, 2])
    chunks.append((0x710182EF8C, w(count) + noise(8) + bytes([rng.getrandbits(8)])))
    chunks.append((0x710182EFA0, noise(20)))

    # --- the pass: the volumes of the scene
    n = rng.choice([0, 1, 2, 4])
    volumes = alloc(b''.join(h(rng.choice([0, 0, 1, 2]), rng.randrange(-3 & 0xFFFF, 0x10000) if flip(0.4) else rng.randrange(4))
                             + floats(6) + noise(4) + q(some(0.7)) + noise(8) for _ in range(n)) or bytes(16))
    lights = alloc(w(rng.getrandbits(32) | (0xFF if flip(0.7) else 0), 0)
                   + b''.join(key_bytes for key_bytes in [q(key_vt, rng.getrandbits(64), rng.getrandbits(64) & ~(1 << 47))
                              + w(rng.getrandbits(32), rng.getrandbits(32)) + bytes(0xC0) for _ in range(4)]))
    scene = make(0x440, x248=w(n), x250=q(volumes), x3A0=q(some(0.8)), x3B4=w(1 if special else rng.choice([0, 2])),
                 x3B8=w(rng.choice([2, 2, 2, 0])), x3E0=floats(1), x400=q(lights if flip(0.75) else 0), x429=byte(0.8))

    # --- the context: two views, the states that are set
    view = rng.randrange(2)
    targets, ports = rng.choice([0, 1, 2]), rng.choice([0, 1, 4])
    context = make(0xB00, xC=bytes([view]), x10=floats(0x598 // 4), x9E8=w(rng.randrange(3), targets),
                   xA50=h(rng.choice([0, 1, 0x101, 0x301])), xA54=w(ports),
                   x9B0=noise(0x38), x9F0=noise(0x60), xA58=noise(0x40), xA98=noise(0x2C))

    # --- the model
    shader = make(0x180, x10=w(rng.getrandbits(32)), x170=w(rng.choice([7, 7, 9])))
    look = make(0x30, x0=q(some(0.7)), x18=q(shader if need() else 0), x20=bytes([1 if need() else 0]),
                x29=bytes([rng.getrandbits(8) | (0x40 if flip(0.6) else 0)]),
                x2A=bytes([rng.choice([0xFF, rng.getrandbits(8)])]), x2C=w(rng.choice([-1, 0, 1, 2, 3])))
    have = (lambda p=0.985: flip(p)) if wide else (lambda p=0.85: flip(p))
    drawer = make(0x510, x4F4=w(rng.choice([0, 1, 2, 3])), x508=bytes([rng.getrandbits(8) | int(flip(0.95))]))
    common = counted()
    me = make(0x2B0, x0=q(table(xA8=BOUNDS, xC8=LATE, xD0=LATE2)), x38=q(owner, model), x48=floats(12),
              x78=q(key() if have() else 0), x90=w(stream), xD0=byte(0.95), xD8=q(0x1234, common), xFC=w(rng.choice([1, 7, 7, 7, 7, 0] if flip(0.3) else [7])),
              x100=q(drawer), x109=bytes([rng.choice([0, 1, 2, 3, 3, 40])]), x128=bytes([rng.getrandbits(8)]),
              x148=bytes([int(have())]), x160=q(look if have() else 0), x168=bytes([int(have())]), x170=shape(),
              x210=byte(0.2), x238=bytes([1 if need() else 0]), x283=byte(0.6),
              x284=bytes([rng.getrandbits(8) & 0x7F | (0x80 if flip(0.35) else 0)]), x2AC=byte(0.4))

    # --- the key that the caller has begun
    n1, n2 = rng.choice([0, 0, 1, 3]), rng.choice([0, 0, 1, 3])
    pairs = [q(rng.getrandbits(64), rng.getrandbits(64) & ~(1 << 47) | (flip(0.3) << 47)) for _ in range(20)]
    begun = alloc(w(rng.choice([-2, 7, 9]), 0) + q(rng.getrandbits(64), rng.getrandbits(64) & ~(1 << 47) | (flip(0.5) << 47))
                  + w(rng.getrandbits(32)) + h(n1, n2) + b''.join(pairs) + q(*[key() for _ in range(20)]))

    # --- what the callees answer
    program = alloc(q(table(x30=SPARE, x48=DRAW, x50=DRAW2, x58=END)))
    for i in range(16):
        ret.append((BOUNDS, i, 0, alloc(floats(6)) if i < 3 else me))
        block = alloc(noise(0x10) + q(0x1234 if flip(0.4) else 0x5678, counted()) + noise(0x30)) if i < 6 else me
        ret.append((GET, i, 0, 0 if i == 0 and flip(0.2) else block))
        ret.append((READY, i, 0, rng.getrandbits(8) << 1 | need()))
        ret += [(fn, i, 0, rng.getrandbits(8) << 1 | flip(p)) for fn, p in (
            (LATE, 0.5), (DRAW, 0.6), (DRAW2, 0.6), (CACHE, 0.7), (TOUCH, 0.6), (OCCLUDE, 0.9), (OCCLUDE2, 0.9))]
        ret.append((LATE2, i, 0, rng.choice([0, 1, 0x100, 0x35])))
        ret.append((LANG, i, 0, rng.randrange(5)))
        ret.append((FIND, i, 0, alloc(q(program)) if i < 3 else me))
    ret.append(('__cxa_guard_acquire', 0, 0, int(flip(0.7))))

    def put(fn, n, reg, *values, at=0):
        stack.extend((fn, n, reg, at + 8 * k, 8, v) for k, v in enumerate(values))

    for fn in (OCCLUDE, OCCLUDE2):
        put(fn, 0, 0, *[rng.getrandbits(40) for _ in range(7)])
        put(fn, 0, 0, counted(), rng.getrandbits(40), counted(), at=0x38)
        stack.append((fn, 0, 0, 0x78, 1, int(flip(0.75))))
    matrix = lambda: struct.unpack('<8Q', floats(16))
    for i in range(3):
        put(MATRIX, i, 8, *matrix())
        put(VIEWPROJ, i, 8, *matrix())
        put(SPARE, i, 8, rng.getrandbits(40), rng.getrandbits(40), rng.getrandbits(40), int(flip(0.8)))
    put(PLACE, 0, 0, context)
    stack.append((PLACE, 0, 0, 0x48, 1, 1))
    put(SHADER, 0, 0, rng.getrandbits(40), program if flip(0.85) else 0)
    have_ = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in STANDINS + CALLEES for i in range(12) for r in range(9) if (fn, i, r) not in have_]
    STATES.append(({0: me, 1: draw, 2: context, 3: scene, 4: begun}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
