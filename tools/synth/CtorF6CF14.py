# Entry states for Fn_7100F6CF14 (src/ctor/CtorF6CF14.cpp): a character controller step. The mover at self(x2)+0xF40 gives
# the displacement (vtable +0x20), up to four sweeps (Fn_7100F6E7AC) return contact lists in a 0x19F8-byte result in
# the frame: contacts +8 / +0x48, planes +0x50 / +0x970, points +0x978 / +0xBD8, an optional copy of the same +0xBE8
# (flag +0x19D0), heap pointers +0x40, +0x968, +0xBD0 for lists that outgrew their inline storage. Heap blocks are
# freed through the allocator table at 0x710182C348 (16 entries here, some empty).
#   tools/synthsnap.py 0x7100F6CF14 tools/synth/CtorF6CF14.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=8:0,0x10=2:0,0x18=3:1,0x20=4:1,0x30=2:0 \
#     tools/equiv.py 0x7100F6CF14 --real --no-step-in
import random
import struct

A = 0x7700000000
PREP, GROUND, SWEEP, LINK, COPY1, COPY2, COPY3, COPYOPT, ASSIGN, CLEAR, QUERY, SLIDE, STEP, MOVE, PUSH = (
    0x71000986B0, 0x710033F120, 0x7100F6E7AC, 0x7100096780, 0x7100039430, 0x7100039660, 0x7100039914, 0x710033F8D0,
    0x71008269C4, 0x7100F71520, 0x7100099CE0, 0x7100F70CCC, 0x7100F70F28, 0x7100096A84, 0x7100F6E48C)
STUBS = [PREP, GROUND, SWEEP, LINK, COPY1, COPY2, COPY3, COPYOPT, ASSIGN, CLEAR, QUERY, SLIDE, STEP, MOVE, PUSH]
STATES = []
rng = random.Random(0xF6CF14)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(500):
    base = A + case * 0x2000000
    self_, owner, env = base, base + 0x4000, base + 0x5000
    heap = base + 0x1000000     # 1 MB per allocator table entry
    chunks, ret, stack, mem = [], [], [], []
    top = [base + 0x10000]

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    chance = lambda p: rng.random() < p
    num = lambda: rng.choice([0.0, 1.0, -1.0] + [rng.uniform(-3, 3)] * 6)
    fn = base + 0xF00000        # addresses of the virtual functions (never executed)
    mover = obj(0x40, q(obj(0x80, q(*[fn + 0x100 * i for i in range(16)]))) + bytes(0x38))
    bounds = obj(0x40, q(obj(0x80, q(*[fn + 0x2000 + 0x100 * i for i in range(16)]))) + bytes(0x38))
    allocs = [obj(0x40, q(obj(0x80, q(*[fn + 0x4000 + 0x1000 * k + 0x100 * i for i in range(16)]))) + bytes(0x38))
              for k in range(2)]
    table = [allocs[0] if chance(0.7) else 0 for _ in range(16)]
    chunks.append((0x710182C348, q(heap, 0, obj(0x80, q(*table)))))
    chunks.append((0x710182C368, q(allocs[1] if case % 3 else 0)))
    block = lambda p=0.3: heap + 0x100000 * rng.randrange(16) + 0x40 if chance(p) else 0

    s = bytearray(0x1E00)
    f64 = lambda off, v: struct.pack_into('<d', s, off, v)
    f32 = lambda off, v: struct.pack_into('<f', s, off, v)
    for off in range(0, 0x1E00, 4):
        f32(off, num())
    struct.pack_into('<I', s, 0, rng.choice([5, 6]))
    struct.pack_into('<Q', s, 0x168, bounds if chance(0.7) else 0)
    struct.pack_into('<Q', s, 0xDE0, 0x100)
    pos, org = [rng.uniform(-40, 40) for _ in range(3)], [rng.uniform(-9, 9) for _ in range(3)]
    near = chance(0.5)
    for k in range(3):
        f64(0xDF0 + 8 * k, pos[k]), f64(0xEE8 + 8 * k, org[k])
        f64(0xE18 + 8 * k, (pos[k] - org[k]) + org[k] if near else pos[k] + rng.choice([0, 0, 0.5]))
    rot = [num() for _ in range(4)]
    for k in range(4):
        f32(0xE08 + 4 * k, rot[k])
        f32(0xE30 + 4 * k, rot[k] + rng.choice([0, 0, 0, 0, 0, 1.0]))
    vel = [num() if case % 5 else 0.0 for _ in range(3)]
    damp = struct.unpack('<f', b'\xa4\x70\x7d\x3f')[0]
    for k in range(3):
        f32(0xE4C + 4 * k, vel[k])
        f32(0xE40 + 4 * k, vel[k] + rng.choice([0, 0, 0, 1.0]))
        f32(0x1D84 + 4 * k, rng.choice([-1000.0] * 7 + [1000.0]))
        f32(0x1D90 + 4 * k, rng.choice([1000.0] * 7 + [-1000.0]))
    s[0xF11] = rng.randrange(2)
    struct.pack_into('<I', s, 0xF14, rng.choice([0, 1, 1, 2]))
    struct.pack_into('<Q', s, 0xF40, mover)
    struct.pack_into('<I', s, 0xFA0, rng.choice([0, 0, 3]))
    chunks.append((self_, bytes(s)))
    chunks.append((owner, bytes(0x30) + bytes([int(chance(0.6)), int(chance(0.6)), int(chance(0.7)), 0])))
    dt = rng.choice([0.5, 0.5, 1.0, 1.0, 0.0, -0.5])
    chunks.append((env, struct.pack('<ff', dt, rng.choice([dt, 0.25]))))

    def out(target, n, reg, off, size, v):
        stack.append((target, n, reg, off, size, v))

    def entries(n, size):
        return obj(0x200, b''.join(q(rng.randrange(1 << 40)) for _ in range(64)))

    def optional(target, n, reg, off, p=0.4):
        """the second set of lists at the end of a result: its flag and heap pointers"""
        out(target, n, reg, off + 0xDE8, 1, int(chance(p)))
        for o in (0xDD0, 0xB68, 0x240):
            out(target, n, reg, off + o, 8, block())

    # the displacement of each step, the ground planes and the sweeps
    for n in range(8):
        d = [num() for _ in range(3)]
        for k in range(3):
            out(fn + 0x400, n, 8, 4 * k, 4, fb(d[k]))
        cnt = rng.choice([0, 1, 2, 3])
        planes = b''
        for _ in range(cnt):
            up = chance(0.7)
            for side in range(2):
                v = [(1 if up else -1) * d[k] - (pos[k] - org[k]) * (1 if up else -1) for k in range(3)] \
                    if side or chance(0.8) else [num() for _ in range(3)]
                planes += u(rng.choice([5, 6]) if side == 0 else 0, 0) + struct.pack('<3f', *v) + bytes(0x34)
        planes = bytearray(planes + bytes(0x10))
        for k in range(cnt):
            struct.pack_into('<I', planes, 0x90 * k + 0x30, rng.choice([5, 6]))
        for target in (GROUND, QUERY):
            if target == QUERY:
                out(target, n, 8, 0, 4, rng.choice([2, 2, 1, 0]))
            items = rng.choice([0, 1, 2])
            out(target, n, 8, 0x38, 4, items)
            out(target, n, 8, 0x78, 8, entries(items, 8))
            for o in (0xC00, 0x998, 0x70):
                out(target, n, 8, o, 8, block())
        out(GROUND, n, 8, 0x80, 4, cnt)
        out(GROUND, n, 8, 0x9A0, 8, obj(0x200, planes))
        out(GROUND, n, 8, 0x1A08, 1, int(chance(0.6)))
        optional(GROUND, n, 8, 0xC18)
        # a sweep's result
        out(SWEEP, n, 8, 0, 4, fb(rng.choice([dt, dt / 2, dt / 4, 0.0, 0.1])))
        for cnt_off, ptr_off, size in ((8, 0x48, 8), (0x50, 0x970, 0x90), (0x978, 0xBD8, 0xC)):
            items = rng.choice([0, 1, 2])
            out(SWEEP, n, 8, cnt_off, 4, items)
            out(SWEEP, n, 8, ptr_off, 8, entries(items, size))
        for o in (0x40, 0x968, 0xBD0):
            out(SWEEP, n, 8, o, 8, block())
        out(SWEEP, n, 8, 0xBE0, 4, 0x40 + n)
        out(SWEEP, n, 8, 0xBE8, 4, rng.randrange(2))
        optional(SWEEP, n, 8, 0xBE8)
        for k in range(8):
            out(SWEEP, n, 8, 0x19D8 + 4 * k, 4, rng.randrange(1 << 31))
        out(SWEEP, n, 8, 0x19F0, 1, int(chance(0.4)))
        out(SWEEP, n, 8, 0x19F4, 1, int(chance(0.8)))
        # the copies into the best result: heap pointers of lists that grew
        out(COPY1, n, 0, 0x38, 8, block())
        out(COPY2, n, 0, 0x918, 8, block())
        out(COPY3, n, 0, 0x258, 8, block())
        optional(COPYOPT, n, 0, 0)
        optional(ASSIGN, n, 0, 0, 0.8)
        for k in range(6):
            out(STEP, n, 8, 4 * k, 4, rng.randrange(1 << 31))
            out(fn + 0x2200, n, 8, 4 * k, 4, fb(rng.uniform(-9, 9)))
        out(STEP, n, 8, 0x18, 1, rng.randrange(2))
        for k in range(3):
            out(PUSH, n, 8, 4 * k, 4, fb(num()))
        out(PUSH, n, 8, 0xC, 1, rng.randrange(2))
    virt = [fn + 0x100 * i for i in (2, 3, 4, 0x22)] + [fn + 0x4600, fn + 0x5600]
    stack += [(t, n, r, 0, 0, 0) for t in STUBS + virt for n in range(24) for r in range(9)]
    STATES.append(({0: owner, 1: env, 2: self_}, chunks, {'ret': ret, 'stack': stack}))
