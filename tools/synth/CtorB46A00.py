# Entry states for InitB46A00 (src/ctor/CtorB46A00.cpp): draws a screen effect. x0 the draw context (view index +0xC, views
# of 0x2CC bytes at +0x10, target +0x828, state block +0x9B0), x1 an object whose vtable +0x20 returns a texture reference,
# x4 a texture reference, x5 -> the effect (+0xD18 settings, +0xDA0 the material, made here when missing, +0xDA8 bindings).
#   tools/synthsnap.py 0x7100B46A00 tools/synth/CtorB46A00.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x18=2:0,0x20=2:0,0x58=3:0 \
#     MP4_EQUIV_ARITY=0x710013003C=2:0 tools/equiv.py 0x7100B46A00 --real --no-step-in --max-insns 20000 --max-calls 400
import random
import struct

A = 0x7700000000
(SETVIEW, VIEWA, VIEWB, BEGIN, DRAW, VIEWPORT, TARGET, SHARE, BUILDER, UPLOAD, ARGS, SETTEX, HASH, KIND, CLEAR, APPLY,
 SETSTATES) = (
    0x71000239C4, 0x710004A314, 0x710004A820, 0x7100052C54, 0x7100060FA0, 0x710007A420, 0x710013003C, 0x71001392A0,
    0x7100185F04, 0x7100240740, 0x7100289C90, 0x710084AFCC, 0x7100B478C0, 0x7100B4792C, 0x71001861B4,
    0x7100052684, 0x710006DEC0)
STUBS = [SETVIEW, VIEWA, VIEWB, BEGIN, DRAW, VIEWPORT, TARGET, SHARE, BUILDER, UPLOAD, ARGS, SETTEX, HASH, KIND, CLEAR,
         APPLY, SETSTATES]
EMPTY = 0x7101825338
STATES = []
rng = random.Random(0xB46A00)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(160):
    base = A + case * 0x2000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p
    noise = lambda n: bytearray(fl(*[rng.choice([0.0, 1.0] + [rng.uniform(-9, 9)] * 8) for _ in range(n // 4)]))

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def vtable(n=16):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    def counted(low=0.25):
        """an owner: vtable, count (low ones reach 0 and call the vtable's +0x8)"""
        return obj(0x20, q(vtable()[1]) + u(rng.choice([1, 0]) if chance(low) else rng.randrange(5, 60), 0) + bytes(0x10))

    thing = lambda: obj(0x40, noise(0x40))
    chunks.append((EMPTY, q(vtable()[1]) + u(0 if chance(0.2) else 500)))
    tex = thing()           # x4's texture; the slots may hold it already
    made = thing()          # what x1's +0x20 returns

    def material():
        f, vt = vtable()
        m = obj(0x40, q(vt) + noise(0x38))
        slots = [obj(0x40, noise(0x10) + q(rng.choice([tex, made, thing()]), counted()) + noise(0x20)) for _ in range(2)]
        ret.append((f + 4 * 3, 0, 0, slots[0]))
        ret.append((f + 4 * 3, 1, 0, slots[1]))
        ret.append((f + 4 * 4, 0, 0, obj(0x80, noise(0x80)) if chance(0.85) else 0))
        return m

    s = noise(0x180)        # the settings
    mode = case % 4         # 0, 1: the shape with 20 steps; 2: one quad; 3: nothing
    s[0x140], s[0x141], s[0x142] = int(mode == 2), int(mode < 2), int(chance(0.5))
    struct.pack_into('<5f', s, 0x168, *[rng.uniform(-3, 3) for _ in range(5)])
    e = noise(0xE10)        # the effect
    struct.pack_into('<Q', e, 0xD18, obj(0x180, s))
    has = chance(0.6)
    effect = obj(0xE10)
    struct.pack_into('<Q', e, 0xDA0, material() if has else 0)
    n = rng.randrange(4)
    struct.pack_into('<I', e, 0xDA8, n)
    struct.pack_into('<I', e, 0xE00, rng.randrange(1 << 32)) if n < 3 else None
    chunks[:] = [(a, bytes(e) if a == effect else d) for a, d in chunks]

    c = noise(0xB00)        # the draw context
    c[0xC] = rng.randrange(3)
    struct.pack_into('<Q', c, 0x828, thing() if chance(0.5) else 0)
    struct.pack_into('<II', c, 0x9E8, rng.randrange(1 << 32), rng.randrange(3))
    struct.pack_into('<I', c, 0xA54, rng.randrange(4))
    struct.pack_into('<Q', c, 0x978, thing())
    self_ = obj(0xB00, c)

    f1, vt1 = vtable()
    own = counted()
    stack += [(f1 + 4 * 4, 0, 8, 0, 8, made), (f1 + 4 * 4, 0, 8, 8, 8, own)]
    share = counted()
    chunks.append((0x7101831EC0, q(thing() if chance(0.94) else 0, share)))
    chunks.append((0x7101825398, u(rng.randrange(9))))
    chunks.append((0x710182EFA0, q(rng.randrange(1 << 60), rng.randrange(1 << 60)) + u(rng.randrange(9))))
    draw = vtable()[0]
    chunks.append((0x710182E6B0, q(draw)))
    chunks.append((0x7101ACB860, bytes(noise(0x2A30))))

    if not has:
        new = material() if chance(0.85) else 0
        stack.append((SHARE, 0, 8, 0, 8, new))
        old = rng.randrange(4)
        if old == 1:        # a callee filled +0xDA0 meanwhile
            mem.append((HASH, 0, None, effect + 0xDA0, 8, obj(0x40, q(vtable()[1]) + bytes(0x38))))
        elif old == 2 and new:
            mem.append((HASH, 0, None, effect + 0xDA0, 8, new))
    ret.append((HASH, 0, 0, rng.randrange(1 << 32)))
    stack += [(BEGIN, 0, 0, 0, 8, rng.randrange(1 << 32)),
              (BEGIN, 0, 0, 8, 8, obj(0x40, q(vtable()[1]) + bytes(0x38)) if chance(0.8) else 0)]
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in STUBS + virt for i in range(3) for r in range(9) if (fn, i, r) not in written]
    STATES.append(({0: self_, 1: obj(0x20, q(vt1) + bytes(0x18)), 2: 0, 3: 0, 4: obj(0x10, q(tex, counted(0.1))),
                    5: obj(0x10, q(effect, 0))}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
