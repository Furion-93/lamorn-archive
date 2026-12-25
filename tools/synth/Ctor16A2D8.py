# Entry states for the gen_ctor draft of 0x710016A2D8 (src/ctor/Ctor16A2D8.cpp), which draws the six faces of a cube
# shadow: x1 the draw context, x2 the pass, x3 the target texture (shared pointer), x4 the layer creator, x5 the light
# (position +0x5C, a projection flag +0x78, its size +0x80, the sphere +0xCC..+0xD8), x6 the state values, x7 a matrix,
# the objects (count, array) on the stack, x8 the result. An object's virtual +0xA8 gives its box. Fn_71000F5A50 (push
# back) is a stub, so the states say what its calls leave in the list: first one call per object the sphere touches,
# then the calls that fill the lists of the faces.
#   tools/synthsnap.py 0x710016A2D8 tools/synth/Ctor16A2D8.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x30=2:0,0xA8=1:0 MP4_EQUIV_ARITY=0x71000F5A50=2:0 \
#     tools/equiv.py 0x710016A2D8 --real --no-step-in --max-insns 40000 --max-calls 900
import random
import struct

A = 0x7700000000
PUSH, LOOK, FACE, PLANES, TARGET, SCOPE, NEW, BOUNDS, REF = (
    0x71000F5A50, 0x71001929A0, 0x710016B6DC, 0x71000ECAA4, 0x71001EA654, 0x71001370E0, 0x710001B840, 0x710016B810,
    0x71000D6AF0)
OTHERS = [0x710013003C, 0x710007BF50, 0x710007A420, 0x710004A314, 0x7100013A74, 0x71001689C4, 0x710008E598, 0x7100130930,
          0x710006DEC0, 0x7100130200]
EMPTY = 0x7101825338
STATES = []
rng = random.Random(0x16A2D8)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(120):
    base = A + case * 0x2000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p
    noise = lambda n: bytearray(fl(*[rng.uniform(-9, 9) for _ in range(n // 4)]))

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=24):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    ovt = vtable()[1]
    owner = lambda: obj(0x20, q(ovt) + u(rng.choice([0, 1]) if chance(0.4) else rng.randrange(3, 50)))
    some = lambda p=0.7: obj(0x40, noise(0x40)) if chance(p) else 0
    chunks += [(0x7101822E08, q(EMPTY)), (EMPTY, q(ovt) + u(500, 0))]
    at = [rng.uniform(-20, 20) for _ in range(3)]
    radius = rng.uniform(2, 12)
    n = rng.choice([0, 1, 2, 3, 5])
    items, hits = [], 0
    for i in range(n):
        kind = rng.choice(['near', 'near', 'around', 'far', 'empty', 'any', 'any'])
        if kind == 'around':
            lo, hi = [x - rng.uniform(1, 9) for x in at], [x + rng.uniform(1, 9) for x in at]
        else:
            d = {'near': radius * 0.7, 'far': 60, 'empty': 1, 'any': radius * 2}[kind]
            lo = [x + rng.uniform(-d, d) + (90 if kind == 'far' else 0) for x in at]
            hi = [x + rng.uniform(0.1, 5) for x in lo]
        if kind == 'empty':
            lo, hi = hi, lo
        f, vt = vtable()
        o = obj(0x20, q(vt))
        items.append(o)
        box = obj(0x20, fl(*lo, *hi))
        ret += [(f + 4 * 21, k, 0, box) for k in range(7)]
        dist = sum((a - p) ** 2 if p < a else (p - b) ** 2 if p > b else 0 for p, a, b in zip(at, lo, hi))
        hits += max(b - a for a, b in zip(lo, hi)) >= 0 and (dist == 0 or dist < radius * radius)
    found = obj(0x40, q(*items[:hits]))
    for i in range(hits):
        stack += [(PUSH, i, 0, 0, 4, i + 1), (PUSH, i, 0, 8, 8, found)]
    for i in range(hits, 40):
        stack += [(PUSH, i, 0, 0, 4, rng.randrange(1, 4)), (PUSH, i, 0, 8, 8, some())]
    light = noise(0x100)
    light[0x78] = int(chance(0.6))
    struct.pack_into('<f', light, 0x80, rng.uniform(0.1, 30))
    struct.pack_into('<4f', light, 0xCC, *at, radius)
    values = noise(0x40)
    struct.pack_into('<f', values, 4, rng.uniform(5, 50))
    values[8] = rng.randrange(1, 256)
    ctx = noise(0xE00)
    struct.pack_into('<Q', ctx, 0x978, obj(0x80, noise(0x80)))
    struct.pack_into('<I', ctx, 0xCD4, rng.choice([0, 1, 1]))
    for o in (0x2D9, 0x5A5, 0x2D8, 0x5A4, 0x5A8):
        ctx[o] = rng.randrange(2)
    pas = noise(0x40)
    info = noise(0x140)
    info[0x12C] = rng.randrange(2)
    struct.pack_into('<Q', pas, 0x28, obj(0x140, info))
    tex = obj(0x40, noise(0x40))
    stack += [(LOOK, 0, 8, 4 * k, 4, fb(rng.uniform(-3, 3))) for k in range(16)]
    for i in range(6):
        stack += [(FACE, i, 8, 4 * k, 4, fb(rng.uniform(-3, 3))) for k in range(12)]
        np, ne = rng.choice([0, 1, 3, 6]), rng.randrange(4)
        loose = chance(0.5)
        stack += [(PLANES, i, 8, 0, 4, np), (PLANES, i, 8, 0x64, 4, ne), (PLANES, i, 8, 0xC8, 1, rng.choice([0xFF, 0x3F, 5, 0]))]
        stack += [(PLANES, i, 8, 4 + 16 * p + 4 * k, 4, fb(rng.uniform(-1, 1) if k < 3 else rng.uniform(-90, -30 if loose else 20)))
                  for p in range(np) for k in range(4)]
        stack += [(PLANES, i, 8, 0x68 + 4 * k, 4, rng.randrange(1 << 32)) for k in range(3 * ne)]
        stack += [(TARGET, i, 8, 0, 8, obj(0x40)), (TARGET, i, 8, 8, 8, owner()),
                  (SCOPE, i, 8, 0, 8, obj(0x40, noise(0x40))), (SCOPE, i, 8, 8, 8, owner())]

    k = rng.randrange(4)
    stack += [(BOUNDS, 0, 8, 0, 4, k)] + [(BOUNDS, 0, 8, 4 + 4 * i, 4, rng.randrange(1 << 32)) for i in range(4 * k)]
    target = tex
    stack += [(REF, 0, 8, 0, 8, rng.choice([0, obj(0x40)])), (REF, 0, 8, 8, 8, owner())]
    ret.append((NEW, 0, 0, obj(0x100, b'\xEE' * 0x100)))
    # globals
    chunks.append((0x71018238A0, q(obj(0x10, noise(0x10)))))
    chunks.append((0x710182EFB0, u(rng.randrange(9))))
    chunks.append((0x710182E4F0, q(rng.randrange(1 << 40))))
    chunks.append((0x710182E4C8, bytes([rng.randrange(2)])))
    f = fns[0]
    fns[0] += 0x100
    virt += [f, f + 4]
    chunks.append((0x7101823790, q(obj(0x10, q(f)))))
    chunks.append((0x710182E6B0, q(f + 4)))
    chunks.append((0x710182E608, q(rng.randrange(1 << 62), rng.randrange(1 << 62))))
    chunks.append((0x7101823C30, q(obj(0x40))))
    alloc = obj(0x20, q(vtable()[1]))
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [PUSH, LOOK, FACE, PLANES, TARGET, SCOPE, NEW, BOUNDS, REF, *OTHERS]
              for i in range(40 if fn == PUSH else 14) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(8) for r in (0, 1, 2) if (fn, i, r) not in written]
    STATES.append(({0: 0, 1: obj(0xE00, ctx), 2: obj(0x40, pas), 3: obj(0x10, q(target, owner())), 4: obj(0x1000, noise(0x200)),
                    5: obj(0x100, light), 6: obj(0x40, values), 7: obj(0x80, noise(0x80)), 8: obj(0x10)},
                   chunks, {'ret': ret, 'stack': stack, 'args': [(0, 8, obj(0x10, u(n, n) + q(obj(0x40, q(*items)))))]}))
