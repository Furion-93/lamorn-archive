# Entry states for StepD2AE70 (0x7100D2AE70), hand-made: modes 0..3, the owner (type 0xBCA078F7) and the
# target (type 0xA1C91362) alive or not, the target's instant flag equal to the kept one or not, delays
# around zero, times before / past the duration, the mover alive or not, the player near or far or
# missing.
#   tools/synthsnap.py 0x7100D2AE70 tools/synth/MoveD2AE70.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100D2AE70 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
TYPE_O = 0x71000FC970
TYPE_T = 0x710011E2D8
CAST = 0x710061E1A4
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xD2AE70)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]
r = lambda: rng.uniform(-20, 20)

for case in range(192):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks, ret = [], []
    used = set()

    def handle():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i, i | (rng.randrange(0x7FFF) << 17)

    def entity(addr, vt, h, alive, size):
        b = bytearray(size)
        struct.pack_into('<QQQI', b, 0, vt, 0, 0, h if alive else h ^ 0x20000)
        b[0x1C] = 2 | (rng.randrange(32) << 3)
        return b

    vto, vtt = misc, misc + 0x40
    chunks += [(vto, q(TYPE_O) * 4), (vtt, q(TYPE_T) * 4)]
    sb = bytearray(f(*[rng.uniform(-5, 5) for _ in range(0x220 // 4)]))
    node = misc + 0x100
    mtx = misc + 0x200
    struct.pack_into('<Q', sb, 0x20, node)
    chunks.append((node, bytes(0x38) + q(mtx)))
    chunks.append((mtx, f(*[r() for _ in range(12)])))
    io, ho = handle()
    it, ht = handle()
    im, hm = handle()
    struct.pack_into('<I', sb, 0xD8, ho if rng.random() < 0.95 else 0xFFFFFFFF)
    struct.pack_into('<I', sb, 0xE4, hm if rng.random() < 0.85 else 0xFFFFFFFF)
    struct.pack_into('<I', sb, 0x104, ht if rng.random() < 0.95 else 0xFFFFFFFF)
    inst_self = rng.choice([0, 1])
    inst_t = inst_self if rng.random() < 0.6 else 1 - inst_self
    sb[0x1F8] = rng.choice([0, 1])
    sb[0x1FA] = inst_self
    struct.pack_into('<ffff', sb, 0x1FC, rng.choice([0.0, 0.01, 0.5, 2.0, -0.3, 1e-7]), rng.choice([1.0, 2.0, 0.5]),
                     rng.choice([0.0, 0.4, 1.5, 3.0]), rng.uniform(0, 9))
    chunks.append((self_, bytes(sb)))
    o = misc + 0x1000
    ob = entity(o, vto, ho, rng.random() < 0.97, 0x2F0)
    struct.pack_into('<Q', ob, 0x2E8, misc + 0x9000)
    chunks.append((o, bytes(ob)))
    chunks.append((world + 0x570160 + io * 16, q(o, 0)))
    ret.append((TYPE_O, 0, 0, 0xBCA078F7))
    t = misc + 0x2000
    tb = entity(t, vtt, ht, rng.random() < 0.95, 0x2A0)
    struct.pack_into('<f', tb, 0x1D0, r())
    struct.pack_into('<f', tb, 0x1E0, r())
    struct.pack_into('<f', tb, 0x1F0, r())
    struct.pack_into('<f', tb, 0x280, rng.choice([1.0, 2.5, 0.0]))
    tb[0x29A] = inst_t
    chunks.append((t, bytes(tb)))
    chunks.append((world + 0x570160 + it * 16, q(t, 0)))
    ret.append((TYPE_T, 0, 0, 0xA1C91362 if rng.random() < 0.95 else 1))
    m = misc + 0x3000
    chunks.append((m, entity(m, vto, hm, rng.random() < 0.9, 0x40)))
    chunks.append((world + 0x570160 + im * 16, q(m, 0)))
    ret.append((CAST, 0, 0, misc + 0x3800))
    pref = misc + 0x4000
    pl = 0 if rng.random() < 0.2 else misc + 0x4100
    chunks.append((world + 0x6F0268, q(pref)))
    chunks.append((pref, bytes(0x20) + q(pl)))
    if pl:
        pm = misc + 0x4200
        chunks.append((pl, bytes(0x38) + q(pm)))
        mx = struct.unpack_from('<f', bytes(f(*[0])), 0)[0]
        near = rng.random() < 0.3
        sx = struct.unpack_from('<f', [c for c in chunks if c[0] == mtx][0][1], 0xC)[0]
        sz = struct.unpack_from('<f', [c for c in chunks if c[0] == mtx][0][1], 0x2C)[0]
        farx = not near and rng.random() < 0.5
        px = sx + (rng.choice([-1, 1]) * rng.uniform(520, 900) if farx else rng.uniform(-300, 300))
        pz = sz + (rng.choice([-1, 1]) * rng.uniform(520, 900) if not near and not farx else rng.uniform(-300, 300))
        pb = bytearray(0x50)
        struct.pack_into('<f', pb, 0x3C, px)
        struct.pack_into('<f', pb, 0x44, pz)
        chunks.append((pm, bytes(pb)))
    mode = rng.choice([0, 1, 1, 1, 1, 1, 2, 3])
    regs = {0: self_, 1: world, 2: mode, 3: misc + 0x9900}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret, 'stack': [(0x7100089E38, 0, 2, 0, 0, 0)]},
                       {0: fb(rng.choice([0.016, 0.1, 0.5]))}))
