# Entry states for 0x71002862E0 (src/ctor/Ctor2862E0.cpp): a drawn model takes over the settings of a frame. x0 the model
# {parts +0x1E0 / +0x1E8 (0x74 bytes), pieces +0x470 / +0x490, part -> pieces +0x498 / +0x4A0 / +0x4B0, the settings of the
# last frame +0x4C8..+0x58C, the lists it fills +0x958..+0x9C4 and +0x1330..+0x151C}, x1 the renderer, x2 the settings
# {kind +4, four bit sets +0x380.., two more +0x3F8.., window +0x30..+0x15C}.
#   tools/synthsnap.py 0x71002862E0 tools/synth/Ctor2862E0.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x7100057300=3:0,0x7100128CD4=2:0,0x7100159000=2:0,0x7100159618=2:0,0x710015A42C=2:0,0x7100240740=5:0,0x710028A00C=2:0,0x710028A098=2:0,0x710060E330=2:0,0x7100D32160=2:0,0x710132E190=1:0,0x7101380088=3:0,0x7101380114=4:0
#   MP4_EQUIV_POINTEE_AT=0x7100159B34=0x110,0x710015B6D4=0x110,0x710029AE48=0x110
#   tools/equiv.py 0x71002862E0 --real --no-step-in --max-insns 60000 --max-calls 800
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
DELETE, HEAPFREE, CALL = 0x7100002A38, 0x710007A864, 0x710000297C
NEWARR, TAGGED = 0x71000227C0, 0x71000223E4
BEGIN, END, RESERVE, INDEX, SHAPE, STREAM, COPY = (0x7100159B34, 0x710015B6D4, 0x710029ABB0, 0x7100159618, 0x710015A42C,
                                                  0x7100159000, 0x7100128CD4)
BATCH, PUSH, GROW20, GROW18, GROW14, SORTA, SORTB, SORTC, UPLOAD, GETELEM, PUSHA, PUSHB, NOPIECES = (
    0x710137FAA0, 0x7100D32160, 0x710028A00C, 0x710028A098, 0x7100289F58, 0x710060E330, 0x7100766CE0, 0x71013801B0,
    0x7100240740, 0x710132E198, 0x7101380088, 0x7101380114, 0x710132E190)
ASSET, ASSETEND, MATRIX = 0x7100047F30, 0x7100019F00, 0x7100057300
GUARD, NONE = 0x7101A9E4A0, 0x7101A9E494
STATES = []
rng = random.Random(0x2862E0)


def most(p=0.9):
    return rng.random() < p


def some(n, a=-3, c=3):
    return f(*[rng.uniform(a, c) for _ in range(n)])


for case in range(600):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, new, pool, ctx = [b.alloc() for _ in range(4)]
    heaps(b, rng, HEAPFREE, A, 0x1000)
    ret, stack = [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    # the guard of the empty range
    put(GUARD, bytes([int(most(0.7))]))
    put(NONE, w(0, rng.choice([0, 0, 2])))

    # the four bit sets of the parts, the one of the pieces; the model has the same ones or others
    same = rng.random() < 0.55
    parts = rng.choice([0, 2, 4, 6, 10, 40]) if most(0.8) else 1
    words = 2
    kind = rng.choice([0, 1, 1, 2, 3, 3, 4])
    dens = [rng.choice([0.5, 0.9]), rng.choice([0.3, 0.8]), rng.choice([0.0, 0.4]), rng.choice([0.0, 0.4]), 0.8]

    def bits(p):
        return sum(1 << i for i in range(32) if rng.random() < p)

    for i, (there, here) in enumerate(((0x380, 0x4D8), (0x398, 0x4F0), (0x3B0, 0x508), (0x3C8, 0x520), (0x3F8, 0x538))):
        n = words if i < 4 else 4
        if i and rng.random() < 0.04 or parts == 0 and rng.random() < 0.3:
            n = 0
        data = [bits(dens[i]) for _ in range(8)]
        size = rng.choice([64, 64, 64, 20])
        src, dst = make(), make()
        put(src, w(*data))
        put(new + there, w(size, 0, n, n) + q(src))
        mine, size2, n2 = list(data), size, n
        if not same or rng.random() < 0.06:
            what = rng.randrange(4)
            if what == 0:
                size2 += 1
            elif what == 1:
                n2 = rng.choice([0, 1])
            else:
                mine[rng.randrange(max(n, 1))] ^= 1 << rng.randrange(32)
        put(dst, w(*mine))
        none = n2 == 0 and rng.random() < 0.5
        put(self_ + here, w(size2, 0, n2, 0 if none else rng.choice([n2, n2, 4])) + q(0 if none else dst))
    put(new + 4, w(kind))
    lod = [rng.choice([1, 2, 3, 0xFFFFFFFF]) for _ in range(3)]
    put(new + 0x460, w(*lod) + w(rng.randrange(8)))
    put(self_ + 0x4C8, w(*[v if same or most(0.7) else v + 1 for v in lod]))
    a = rng.choice([-1.0, 0.0, 0.5, 1.0, 2.0])
    c = rng.choice([0.0, 0.5, 1.0, 0.5, -1.0, 2.0])
    put(new + 8, f(a, c))
    put(self_ + 0x564, f(a if same or most(0.7) else a + 1, c if same or most(0.5) else c + 1))

    # the window {.., x, y pairs}, the view angles, the turn
    put(new + 0x2C, w(rng.choice([4, 16])) + some(32, -1, 1))
    put(new + 0xB0, f(0, 0) + some(2, 1, 4))
    near = rng.choice([0.0, 1.0, 1.0, 0.7, -0.7, 2.0, 1.5]) if most(0.95) else 1e-7
    wide = rng.choice([40.0, 55.0, 70.0])
    put(new + 0xD0, f(near, wide) + some(3))
    quat = [rng.gauss(0, 1) for _ in range(4)]
    nrm = math.sqrt(sum(x * x for x in quat))
    quat = [x / nrm for x in quat]
    bias = rng.choice([1.0, 0.5, -20.0, 0.0])
    put(new + 0xE4, f(*quat) + f(bias))
    put(new + 0x108, some(2, 0.2, 2) + w(0) + f(rng.choice([1.0, 0.7])) + w(0, rng.choice([900, 720, 450])))
    rect = [0.0, 0.0, rng.choice([1280.0, 640.0]), rng.choice([720.0, 900.0])]
    put(new + 0x120, f(*rect))
    put(new + 0x130, f(*[rng.choice([0.0, 1.0, rng.uniform(0, 1)]) for _ in range(6)]) + q(rng.getrandbits(50)) + some(2))
    put(new + 0x15C, some(30, 0, 1))
    put(new + 0x420, w(rng.choice([0, 1, 3])))
    turn = w(rng.choice([1, 2]))
    put(new + 0x410, turn)
    put(self_ + 0x550, turn if same or most(0.5) else w(3))
    old = list(rect)
    if rng.random() < 0.5:
        old[rng.randrange(4)] += 1
    put(self_ + 0x554, f(*old))
    again = [near, wide]
    if rng.random() < 0.5:
        again[rng.randrange(2)] += 1
    put(self_ + 0x570, f(again[0], bias if rng.random() < 0.5 else 3.0, again[1]))
    put(self_ + 0x56C, f(1.0))
    before = list(quat)
    if rng.random() < 0.6:
        before[rng.randrange(4)] += 1
    put(self_ + 0x580, f(*before))
    glow = rng.uniform(0, 1)
    put(new + 0x140, f(glow))
    put(self_ + 0x57C, f(glow if most(0.6) else 5.0))

    # the model
    for off in (0x68, 0xD8, 0x148):
        put(self_ + off, w(rng.choice([4, 6])))
    put(self_ + 0x150, q(*[rng.getrandbits(44) for _ in range(4)]))
    part, piece, small, keys, vals = make(0x1400), make(0x1000), make(0x400), make(), make()
    put(self_ + 0x1E0, w(parts, 0) + q(part))
    nk = rng.choice([0, 1, 3, 6, 6])
    order = sorted(rng.sample(range(8), nk))
    for i in range(40):
        put(part + 0x74 * i, w(rng.choice(order) if order and most(0.8) else rng.randrange(9)) + some(6)
            + struct.pack('<22H', *[rng.getrandbits(16) for _ in range(22)]) + struct.pack('<20H', *[rng.getrandbits(16) for _ in range(20)]))
    put(self_ + 0x468, w(rng.randrange(8), 0) + q(piece) + w(rng.randrange(8)))
    for i in range(16):
        put(piece + 0x40 * i, some(16))
        put(small + 0x14 * i, some(5))
    put(self_ + 0x490, q(small) + w(nk, 0) + q(keys))
    put(self_ + 0x4B0, q(vals if most(0.93) else 0))
    put(keys, w(*order, 99))
    for i in range(6):
        put(vals + 0x24 * i, w(i) + w(rng.randrange(8), rng.choice([0, 1, 2, 3]), rng.randrange(8), rng.choice([0, 1, 2]),
                                   rng.randrange(8), rng.choice([0, 1, 2]), 0, 0))
    put(self_ + 0x4C0, w(rng.choice([0, 1, 1, 2, 3]), rng.choice([0, 1, 2])))
    # the lists {count, room, data}: the ones of the parts, the sorted pieces, the pieces, the rest
    for off, room in [(0x958, 40), (0x968, 8), (0x978, 8), (0x988, 8), (0x998, 8), (0x9A8, 8), (0x9B8, 8)]:
        full = rng.random() < 0.3
        cap = rng.choice([0, 1, 2]) if full else room
        put(self_ + off, w(0, cap) + q(make(0x400) if cap else 0))
    for i in range(0x1C):
        full = rng.random() < 0.35
        put(self_ + 0x1330 + 0x10 * i, w(0, rng.choice([0, 1, 2]) if full else 64) + q(make(0x600) if not full or rng.random() < 0.7 else 0))
    count = rng.choice([0, 1, 3])
    bat = make(0x1000)
    put(self_ + 0x14F0, w(count, 8) + q(bat))
    for i in range(3):
        put(bat + 0x370 * i + 0x338, some(8) + q(rng.choice([lod[0], lod[1], 7]) if lod[0] < 9 else (1 << 64) - 1))
    put(self_ + 0x1510, w(0, rng.choice([0, 1, 64])) + q(make(0x900)))

    # what is drawn from the window: the shapes {count, {methods, ..} 0x28 each, +0x60 there?}, the stream {.., owner, +0x28 there?}
    vt = make()
    put(vt, q(DELETE, CALL))
    put(self_ + 0x628, w(rng.choice([0, 1, 2])))
    put(self_ + 0x630, q(vt))
    put(self_ + 0x658, q(vt))
    put(self_ + 0x688, bytes([rng.getrandbits(1)]))

    def owner():
        o = make()
        put(o, q(vt) + w(rng.choice([1, 2, 3])))
        return o

    have = make()
    put(self_ + 0x690, q(vt, have, owner(), 5) + w(6))
    put(self_ + 0x6B8, bytes([int(rng.random() < 0.6)]))
    put(self_ + 0x720, bytes([int(most(0.8))]))
    for i in range(25):
        res = make()
        put(res + 0x14, w(rng.choice([256, 1024]), rng.choice([64, 512])))
        put(self_ + 0x9C8 + 0x38 * i, q(make(), make(), res) + bytes([int(rng.random() < 0.5)]))
    put(self_ + 0xF50, q(res) + bytes([int(rng.random() < 0.6)]))

    # the answers
    ret += [('__cxa_guard_acquire', n, 0, rng.getrandbits(1)) for n in range(16)]
    ret += [(NEWARR, n, 0, make(0x200)) for n in range(48)] + [(TAGGED, n, 0, make(0x400)) for n in range(16)]
    ret += [(GETELEM, n, 0, make()) for n in range(8)]
    for n in range(17):
        if rng.random() < 0.3:
            stack.append((BEGIN, n, 0, 4, 4, rng.choice([0x21, 0x31, 0x1F])))
        if rng.random() < 0.2:
            stack.append((BEGIN, n, 0, 0x5C, 1, rng.getrandbits(1)))
    if rng.random() < 0.7:
        room = rng.choice([2, 2, 0x36])
        stack += [(BEGIN, 15, 0, 0xF0, 4, rng.choice([0, 2])), (BEGIN, 15, 0, 0xF4, 4, room), (BEGIN, 15, 0, 0xF8, 8, make())]
    if rng.random() < 0.6:
        stack.append((BEGIN, 3, 0, 0x10, 8, make()))
    stack += [(SHAPE, 0, 8, 0, 4, rng.choice([0, 1, 2])), (SHAPE, 0, 8, 8, 8, vt), (SHAPE, 0, 8, 0x30, 8, vt),
              (SHAPE, 0, 8, 0x60, 1, int(most(0.75)))]
    stack += [(STREAM, 0, 8, 0, 8, vt), (STREAM, 0, 8, 8, 8, have if rng.random() < 0.25 else make()), (STREAM, 0, 8, 0x10, 8, owner()),
              (STREAM, 0, 8, 0x18, 8, 0x77), (STREAM, 0, 8, 0x20, 4, 0x78), (STREAM, 0, 8, 0x28, 1, int(most(0.75)))]
    for t, regs, n in ((BEGIN, range(1, 9), 17), (SHAPE, range(8), 2), (STREAM, range(8), 2), (BATCH, range(9), 48)):
        stack += [(t, i, r, 0, 0, 0) for i in range(n) for r in regs]
    stack += quiet((END, RESERVE, INDEX, COPY), 56)
    stack += quiet((PUSH, GROW20, GROW18, GROW14, SORTA, SORTB, SORTC, UPLOAD, GETELEM, PUSHA, PUSHB, NOPIECES, ASSET, ASSETEND,
                    MATRIX, DELETE, CALL, HEAPFREE, NEWARR, TAGGED, '__cxa_guard_acquire', '__cxa_guard_release'), 48)
    STATES.append(({0: self_, 1: ctx, 2: new}, b.chunks, {'ret': ret, 'stack': stack}, {}))
