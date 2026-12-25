# Entry states for Fn_7100B077AC (src/ctor/CtorB077AC.cpp): shortens the path of a follower. self+0x160 counts the points of
# a ring of twelve vec3 at self+0x164 (first +0x1F8, end +0x200); Fn_7100D2FD70 answers whether a sphere hits something
# between two points. The kept points go into new arrays (doubling at overflow), which are then straightened and written
# back. An array can only overflow when the count in self falls during a hit test, so some tests lower it.
#   tools/synthsnap.py 0x7100B077AC tools/synth/CtorB077AC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_ARITY=0x30=2:0 tools/equiv.py 0x7100B077AC --real --no-step-in \
#     --max-insns 40000 --max-calls 400
import random
import struct

A = 0x7700000000
INIT, BOX, HIT, NEW, RESET1, RESET2, ADD, DONE = (
    0x710017316C, 0x71001E1E60, 0x7100D2FD70, 0x71000227C0, 0x7100342374, 0x71003421CC, 0x71003425CC, 0x71003427AC)
STUBS = [INIT, BOX, HIT, NEW, RESET1, RESET2, ADD, DONE, 'tanf', 'acosf']
STATES = []
rng = random.Random(0xB077AC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(400):
    base = A + case * 0x2000000
    chunks, ret, stack, mem = [], [], [], []
    top, heap = [base + 0x10000], base + 0x1000000     # the heap: 1 MB per allocator table entry

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    chance = lambda p: rng.random() < p
    fn = base + 0xF00000        # addresses of the virtual functions (never executed)
    allocs = [obj(0x40, q(obj(0x80, q(*[fn + 0x1000 * k + 0x100 * i for i in range(16)])))) for k in range(2)]
    chunks.append((0x710182C348, q(heap, 0, obj(0x80, q(*[allocs[0] if chance(0.7) else 0 for _ in range(16)])))))
    chunks.append((0x710182C368, q(allocs[1] if case % 3 else 0)))
    # the path: steps along a line, with bends
    flat, spread = chance(0.5), rng.choice([0.0, 0.5, 3.0])
    d = [rng.uniform(-4, 4), rng.uniform(-4, 4), 0.0 if flat else rng.uniform(-4, 4)]
    if chance(0.15):
        d = [0.0, 0.0, rng.uniform(1, 4)]     # straight up: no sideways direction
    p = [rng.uniform(-9, 9) for _ in range(3)]
    pos = list(p)
    pts = []
    for i in range(12):
        if not chance(0.08):
            p = [p[k] + d[k] + (rng.uniform(-spread, spread) if k < 2 or not flat else 0.0) for k in range(3)]
        if chance(0.1):
            d = [-d[0], d[1], d[2]]
        pts.append(list(p))
    if chance(0.08):
        pts[rng.randrange(12)][rng.randrange(3)] = rng.choice([float('inf'), float('nan')])
    if chance(0.1):
        pts[0] = [1e5, 0.0, 0.0]                         # far: the first points are dropped
    n = rng.choice([0, 1, 2, 3, 4, 5, 6, 8, 12])
    first = rng.randrange(12)
    s = bytearray(0x300)
    for i in range(12):
        struct.pack_into('<3f', s, 0x164 + 12 * ((first + i) % 12), *pts[i])
    self_ = obj(0x300)
    struct.pack_into('<QQQ', s, 0x20, 0x11110000, 0, 0x22220000)
    struct.pack_into('<i', s, 0x160, n)
    struct.pack_into('<QQ', s, 0x1F8, self_ + 0x164 + 12 * first, self_ + 0x164 + 12 * ((first + n) % 12))
    chunks[-1] = (self_, bytes(s))
    world = base + 0x400000
    cam = obj(0x100, bytes(0x98) + fl(rng.choice([0.5, 1.0, 1.7])) + bytes(0x64))
    chunks.append((world + 0x6F0298, q(obj(0x20, q(0, 0, cam)), 0, 0, 0, 0x33330000 if chance(0.8) else 0)))
    if chunks[-1][1][32:40] == bytes(8):
        mem.append((INIT, 0, None, world + 0x6F02B8, 8, 0x33330000))
    player = obj(0x40, bytes(0x38) + q(obj(0x80, bytes(0x3C) + fl(*pos) + bytes(0x38))))
    near = rng.choice([0.0, 0.1, 0.1, 0.4])
    view = obj(0x100, bytes(0x78) + fl(1.2, near) + bytes(0x80))
    ret.append(('tanf', 0, 32, fb(rng.choice([0.0, 0.6, 1.1]))))
    blocked = rng.choice([0.1, 0.3, 0.5, 0.9])
    for i in range(80):
        ret.append((HIT, i, 0, int(chance(blocked))))
        ret.append((ADD, i, 0, 0))
        ret.append(('acosf', i, 32, fb(rng.choice([0.0, 0.2, 0.6, 1.5, 3.0]))))
    for i in range(16):
        ret.append((NEW, i, 0, heap + 0x100000 * (i % 16) + 0x40))
        chunks.append((heap + 0x100000 * i + 0x40, bytes(0x400)))
    if n and case % 4 == 0:     # the count falls while the path is tested, then comes back
        i = rng.randrange(1, 4)
        mem.append((HIT, i, None, self_ + 0x160, 4, rng.choice([0, 1, 2])))
        if chance(0.5):
            mem.append((HIT, i + 1, None, self_ + 0x160, 4, n))
    virt = [fn + 0x600, fn + 0x1600]
    stack += [(t, i, r, 0, 0, 0) for t in STUBS + virt for i in range(80 if t in (HIT, ADD, 'acosf') else 16)
              for r in range(9)]
    STATES.append(({0: self_, 1: world, 2: player, 3: view}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
