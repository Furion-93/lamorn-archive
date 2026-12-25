# Entry states for 0x71003323E4 (src/ctor/Ctor3323E4.cpp): the drawing of one view of a world. x0 the view (colours, own
# targets +0x588..+0x598, +0x5A0.., list of meters +0xF08, effects +0xD10 / +0xD18 / +0xD28), x1 the world (lists of things
# by kind +0x30 / +0x38 and +0xD8 / +0xE0: {u16 kind, -> first of a chain (+0x10 next, +0x2C on)}, camera +0x108, light
# +0x118, objects +0x140..+0x198), x2 the context, x3 / x4 the targets {object, count}, x5 which parts to draw.
#   tools/synthsnap.py 0x71003323E4 tools/synth/Ctor3323E4.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x710004A314=2:0,0x710004A820=2:8,0x710007A420=2:0,0x710007BF50=2:0,0x710008E060=1:1,0x710008E598=2:0,0x71000CA814=3:0,0x71000CAF20=7:0,0x710011C840=2:0,0x710013003C=2:0,0x7100130588=4:0,0x7100130930=1:0,0x7100130F0C=2:1,0x7100132070=0:0,0x7100134850=3:0,0x7100134DDC=3:0,0x7100135F98=6:0,0x71001D61BC=3:0,0x71001D6644=8:0,0x71001D6A54=1:0,0x71001D701C=1:0,0x71001D76A4=4:0,0x71001EA654=7:0,0x71001F7A70=4:0,0x71001FBD80=2:0,0x71001FBE10=1:0,0x71001FE90C=1:3,0x71003E4B14=6:0,0x71003E4C40=7:1,0x710073CA80=1:0,0x710096AAD0=0:0,0x7100998470=1:0,0x71009C0550=1:0,0x7100A225C4=2:0,0x7100B83020=2:0,0x7100C08CAC=1:1,0x7100D30D84=2:0,0x7100D31528=1:0,0x7100D31790=4:0,0x7100D31888=2:0,0x7100DA0E84=1:0,0x7100DAB3D4=2:0,0x7100DB6090=4:0,0x7101378DB0=4:0,0x7101378F44=5:0
#   MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x7100052684=0x114 tools/equiv.py 0x71003323E4 --real --no-step-in
#   --max-insns 300000 --max-calls 6000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, q, quiet, w  # noqa: E402

A = 0x7700000000
# behind the methods: functions with known arguments, every one a stub
DROP, VIEW28, YES, VOID1 = 0x7100002A38, 0x71000033F0, 0x7100004C48, 0x7100004C5C
VIEW20, PLACE, FINDRES = 0x710000297C, 0x7100003E00, 0x7100004BE0
VOID3, TEST3 = 0x7100015B50, 0x7100015D80
VOID4, TEST4 = 0x710020F42C, 0x71007E9150
VOID5 = 0x7100195890
LAYER, PUSH, GET = 0x7100130200, 0x7100AEE2C0, 0x710007A864
CURRENT, PASS, KEEP = 0x710013003C, 0x7100130F0C, 0x7100130588
LAMP, LAMP2, NEWVIEW = 0x7100B87280, 0x7100933530, 0x7100134850
# direct callees that leave {object, count} in the memory they get in x8
REFS = (0x7100132070, 0x71001D61BC, 0x71001D6A54, 0x71001D701C, 0x71001EA654, 0x710096AAD0, 0x7100A225C4, 0x7100B821D0,
        0x71001DA530, 0x7100D5B118)
POSTS = 0x71002414D0                              # {count, {asset, weight}[4]}
COLOUR, MATRIX, RAND, MADE = 0x710073CA80, 0x71001FE90C, 0x7100DA0E84, 0x71001FBE10
STATES = []
rng = random.Random(0x3323E4)


def most(p=0.9):
    return rng.random() < p


def some(n, s=2.0):
    return f(*[rng.uniform(-s, s) for _ in range(n)])


def ints(n):
    return w(*[rng.getrandbits(32) for _ in range(n)])


for case in range(400):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    view, world, ctx, pool = [b.alloc() for _ in range(4)]
    used = [pool]
    ret, stack = [], []

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    def obj(slots, size=0x100):
        o, vt = make(size), make()
        put(o, q(vt))
        for off, fn in slots.items():
            put(vt + off, q(fn))
        return o

    def counted(n=None):
        o = obj({8: DROP})
        put(o + 8, w(n or rng.choice([1, 2, 3, 9])))
        return o

    def target():                                 # {-, rectangle +0xC, size +0x14 / +0x18, texture +0x38, ..}
        o = obj({8: DROP, 0x20: VIEW20, 0x28: VIEW28, 0x10: VOID3})
        x, y = rng.randrange(0, 64), rng.randrange(0, 64)
        put(o + 8, w(rng.choice([1, 2, 5]), x, y, x + rng.choice([64, 640, 1280, 1920]), y + rng.choice([36, 360, 720, 1080])))
        put(o + 0x1C, ints(1) + w(rng.randrange(8)) + bytes([rng.getrandbits(1), rng.getrandbits(1), 0, 0]) + ints(1))
        put(o + 0x38, q(rng.getrandbits(40)))
        return o

    # globals
    for g in (0x7101823D98, 0x7101823DA0, 0x7101823D80, 0x7101823C18, 0x7101823AD8):
        put(g, q(make()))
    stats = make(0x1000)                          # {-, count +0xC, {four words, how often +0x10}[] +0x10, place of each +0x550}
    put(0x7101823D98, q(stats))
    nstat = rng.choice([0, 1, 2, 4])
    put(stats + 0xC, w(nstat))
    for i in range(nstat):
        put(stats + 0x10 + 0x14 * i, ints(4) + w(rng.choice([0, 1, 7])))
        put(stats + 0x550 + i, bytes([i]))
    null = counted(1000)
    put(0x7101822E08, q(null))
    put(0x7101825338, q(null))
    put(0x7101825340, w(1000))
    empty = make(0x200)
    put(0x71018238A0, q(empty))
    put(empty, q(rng.getrandbits(60), rng.getrandbits(60)))
    fnp = make()
    put(fnp, q(TEST4))
    put(0x7101823790, q(fnp))
    put(0x710182E718, q(TEST4))
    put(0x710182E6B0, q(FINDRES))
    put(0x710182E9C0, q(VOID5))
    put(0x7101825398, ints(1))
    put(0x710182EFB0, ints(1))
    put(0x710182E4C8, bytes([rng.getrandbits(1)]))
    put(0x7101831E84, bytes([int(most())]))
    last = [target() for _ in range(2)]
    put(0x7101ACE2D0, q(rng.choice(last + [0]), counted()))
    for g in (0x7101823D68,):                     # an asset that may be loaded already
        o, a, t = make(), make(), obj({0x10: YES})
        put(g, q(o))
        put(o + 0x10, q(a) + bytes([int(most(0.8))]))
        loaded = make()
        put(a, q(t, loaded if most(0.6) else 0) + bytes([rng.getrandbits(1)]))
        put(a + 0x18, q(rng.choice([0, 0, make()])) + bytes([rng.getrandbits(1)]))
        put(a + 0x2B, bytes([rng.getrandbits(1)]))
        put(loaded + 0x38, q(loaded + 0x80 if most(0.6) else 0))
        put(loaded + 0x80, q(loaded))
    cache = make(0x200)
    put(0x710182FB28, q(cache))
    for off in (0x40, 0x120):
        put(cache + off, q(target(), counted()))
    heap = obj({0x30: FINDRES})
    put(0x710182C348, q(A, 0, heap + 0x80))
    put(0x710182C368, q(heap))

    # the context
    put(ctx + 0xC, bytes([rng.randrange(3)]))
    dev = make(0x200)
    put(ctx + 0x978, q(dev))
    put(ctx + 0x828, q(target()))
    put(ctx + 0x830, ints(1))
    put(ctx + 0x838, w(rng.choice([0, 1, 2])))
    put(ctx + 0x9B0, ints(14) + w(rng.getrandbits(8), rng.choice([0, 1, 2])) + ints(24) + w(rng.getrandbits(16), rng.choice([0, 1, 4]))
        + ints(16) + ints(11))
    put(ctx + 0xBC0, f(1.0) + w(rng.getrandbits(8)))
    put(ctx + 0xCB8, w(rng.getrandbits(8)))
    put(ctx + 0xCD4, w(rng.choice([0, 1, 1, 2, 4])) + ints(8))

    # the world: camera, light, objects
    cam, light = make(0x200), make(0x200)
    put(world + 0x108, q(cam))
    put(world + 0x118, q(light))
    put(cam + 0x18, some(24))
    put(light + 0x24, some(1) + some(3) + some(1) + some(3) + some(1) + some(1) + f(rng.choice([0.0, 1.0, rng.uniform(-9, 9), 1e-9])))
    put(light + 0x6C, some(8))
    put(world + 0x140, q(obj({0x18: VOID4})))
    put(world + 0x160, q(obj({0x70: FINDRES, 0x40: PLACE})))
    ids = make()
    nid = rng.choice([0, 1, 2, 3])
    put(world + 0x148, q(ids))
    put(ids, w(nid, 0) + q(ids + 0x20))
    table = make(0x200)
    put(world + 0xB8, w(8, 0) + q(table))
    for i in range(nid):
        k = rng.choice([i, i, i, 9])
        h = rng.getrandbits(8) << 16 | k
        put(ids + 0x20 + 4 * i, w(h))
        if k < 8:
            e = make()
            put(table + 16 * k, q(e if most() else 0))
            put(e + 0x28, w(h if most() else 1, rng.getrandbits(2) | rng.getrandbits(1) << 8))
            put(e + 0x70, q(make() if most(0.6) else 0))
    for off in (0x168, 0x170):                    # the lists of two kinds of lamps
        l = make()
        put(world + off, q(l))
        n = rng.choice([0, 1, 2, 3])
        put(l, q(0))
        put(l, q(0, 0) + w(n, 0) + q(l + 0x40))
        vt = make()
        put(l, q(vt))
        put(vt + 0x28, q(VOID4))
        for i in range(n):
            e = make()
            put(l + 0x40 + 8 * i, q(e if most() else 0))
            put(e + 0x2C, bytes([int(most(0.6))]))
            put(e + 0x38, q(make() if most(0.6) else 0))
    count, res = make(0x800), make(0x1000)
    put(world + 0x178, q(count))
    put(world + 0x180, q(res))
    put(world + 0x190, struct.pack('<d', rng.uniform(0, 100)))
    put(world + 0x198, q(obj({0x28: VOID3, 0x30: VOID3, 0x38: VOID3})))
    put(world + 0x1A0, q(make() if most(0.7) else 0))
    fog = b.alloc()
    put(world + 0xB0, q(fog))
    neutral = rng.random() < 0.3
    put(fog, w(int(not neutral)) + ints(7))
    put(fog + 0x5C, f(0, 0, 0, 1) if neutral else some(4))
    put(fog + 0x1086, bytes([int(most(0.5)), 0, rng.getrandbits(1), rng.getrandbits(1)]))
    put(fog + 0x10A8, f(*[0.0] * 16) if neutral or rng.random() < 0.3 else some(16))

    def chain(kinds, at):                         # {kind, -> {first thing}}
        ks = [k for k in kinds if rng.random() < 0.7]
        rng.shuffle(ks)
        arr = make(0x200)
        put(at, w(len(ks), 0) + q(arr))
        for i, k in enumerate(ks):
            head, prev = make(), None
            put(arr + 16 * i, struct.pack('<HHI', k, 0, 0) + q(head))
            put(head, q(0))
            for _ in range(rng.choice([0, 1, 1, 2, 3])):
                o = obj({0x88: VOID5, 0x90: VOID5, 0x68: VOID5})
                put(o + 0x10, q(0))
                put(prev + 0x10 if prev else head, q(o))
                put(o + 0x2C, bytes([int(most(0.7)), rng.randrange(0, 160)]))
                put(o + 0x34, bytes([rng.getrandbits(1), rng.getrandbits(1), 0, 0]) + some(3))
                put(o + 0x44, f(rng.choice([0.0, rng.uniform(0, 2)])))
                put(o + 0x50, bytes([rng.getrandbits(1)]))
                prev = o

    chain((0, 3, 4, 5, 6, 7, 0xC, 0xE, 0xF, 0x11, 0x12), world + 0x30)
    chain((1, 2, 2, 7, 0xB, 0xE, 0x12, 0x13), world + 0xD8)

    # the view
    put(view + 0x48, q(obj({0x10: VOID3, 0x28: VIEW28, 0x20: VIEW20})))
    for off in (0x588, 0x590):                    # targets of earlier frames
        n, l = rng.choice([0, 1, 2]), make()
        put(view + off, q(l if most(0.8) else 0))
        put(l + 8, q(target(), counted()) + w(n, 0))
        for i in range(4):
            put(l + 0x20 + 16 * i, q(target(), counted()))
    put(view + 0x598, q(make()))
    put(view + 0x5A0, q(rng.choice([0, make()])))
    put(view + 0x5A8, q(make()))
    maker, found = obj({0x20: FINDRES}), make()
    put(view + 0x5B0, q(maker, counted()))
    put(found, q(0, 0, target(), counted(), target(), counted()))
    put(view + 0x570, q(target(), counted()))
    put(view + 0x2F8, q(make()))
    for off in (0x618, 0x890):
        put(view + off, q(target() if most(0.6) else 0))
    put(view + 0x320, q(target() if most(0.6) else 0, counted()))
    put(view + 0x5F0, bytes([rng.getrandbits(8)]))
    ring = obj({0x10: VOID3, 0x20: VIEW20})
    put(view + 0xAF8, q(ring, counted()))
    put(view + 0xB08, q(make(), make()))
    put(view + 0x5C0, struct.pack('<HH', 0, 0) + w(0))
    put(view + 0x2D4, w(rng.getrandbits(8)) + some(1))
    put(view + 0x2F0, some(1))
    for off, n in ((0xCA0, 2), (0xCB0, 3)):
        l = make()
        put(view + off, q(l if most(0.6) else 0))
        for i in range(n):
            put(l + 16 * i, w(rng.randrange(4), 0) + q(make()))
    put(view + 0xC04, some(1))
    put(view + 0xC0C, some(6))
    put(view + 0xC24, some(4))
    put(view + 0xC7C, w(rng.getrandbits(3)) + f(rng.uniform(0, 2), rng.uniform(0, 2)) + bytes([rng.getrandbits(1), rng.getrandbits(1)]))
    put(view + 0xC98, struct.pack('<H', rng.randrange(0, 0x140)))
    put(view + 0xD10, q(obj({0x10: TEST3, 0x18: VOID4, 0x20: VOID5}) if most(0.8) else 0))
    fx, grade = make(0x400), make(0x1000)
    put(view + 0xD18, q(fx if most(0.8) else 0))
    put(view + 0xD28, q(grade if most(0.8) else 0))
    put(fx + 0x13C, bytes([rng.choice([0, 1, 2, 2])]))
    put(fx + 0x140, bytes([rng.getrandbits(2), rng.getrandbits(2)]))
    put(fx + 0x17C, f(*[rng.choice([0.0, rng.uniform(0, 1)]) for _ in range(5)]))
    put(fx + 0x180, bytes([rng.getrandbits(1)]))
    put(fx + 0x190, f(0.5, 0.5) + bytes([rng.getrandbits(1)]))
    put(fx + 0x1B8, w(rng.randrange(4)))
    for i in range(2):
        put(grade + 0x250 * i + 0x218, ints(1))
    put(view + 0xF18, f(rng.uniform(0, 1), rng.uniform(-1, 2)))
    put(view + 0xD48, w(rng.randrange(4), rng.randrange(4)))
    nm, meters = rng.choice([0, 1, 2, 3]), make(0x2000)
    put(view + 0xF00, q(rng.randrange(8)) + w(nm, 4) + q(meters))
    for i in range(4):
        m = meters + 0x590 * i
        put(m, w(rng.choice([0, 1, 2])))
        put(m + 0x4F0, q(rng.randrange(8)) + w(rng.getrandbits(8)))
        put(m + 0x57C, some(4))
        put(m + 0x58C, bytes([rng.getrandbits(1)]))

    # what the calls leave: the stack of targets, the layers' lists, objects with their counts
    scenes = [(target(), counted(50)) for _ in range(8)]
    refs = [make(), make()]
    for r, s in zip(refs, scenes):
        put(r, q(*s))
    for n in range(8):
        stack += [(PUSH, n, 0, 0, 4, min(n + 4, 8)), (PUSH, n, 0, 4, 1, 0), (PUSH, n, 0, 8, 4, min(n + 4, 8))]
        stack += [(NEWVIEW, n, 2, 0, 8, target()), (NEWVIEW, n, 2, 8, 8, counted())]
        stack += [(PUSH, n, 0, 0x10 + 16 * i + 8 * j, 8, scenes[i][j]) for i in range(min(n + 4, 8)) for j in range(2)]
    for n in range(16):
        nl, l = rng.choice([0, 0, 1, 2]), make(0x200)
        for i in range(2):
            put(l + 0x30 * i, q(obj({0x68: VOID5})))
        stack += [(LAYER, n, 0, at, 4, nl) for at in (0x110, 0x150)] + [(LAYER, n, 0, at, 8, l) for at in (0x118, 0x158)]
        stack += [(LAYER, n, 0, at, 8, v()) for at in (0x340, 0x360, 0x370, 0x380, 0x3A0) for at, v in ((at, target), (at + 8, counted))]
        binds = make(0x200)                       # values bound for the layer: first ones from the front, last ones from the back
        put(binds, w(rng.choice([0xFFFFFFFE, rng.getrandbits(16)]), 0) + q(rng.getrandbits(60), rng.getrandbits(60))
            + w(rng.getrandbits(32)) + struct.pack('<HH', *rng.choice([(0, 0), (1, 0), (2, 1), (0, 2), (3, 2)])) + ints(120))
        stack.append((LAYER, n, 0, 0x18, 8, binds if most() else 0))
        stack += [(LAYER, n, 0, 0x250, 8, l + 0x100),
                  (LAYER, n, 0, 0x3B4, 4, rng.choice([0, 1, 2])), (LAYER, n, 0, 0x3B8, 4, rng.randrange(4)),
                  (LAYER, n, 0, 0x408, 8, make()), (LAYER, n, 0, 0x429, 1, rng.getrandbits(1)), (LAYER, n, 0, 0x450, 1, 1)]
        stack += [(COLOUR, n, 8, 4 * i, 4, fbits(rng.uniform(0, 1))) for i in range(4)]
        stack += [(MATRIX, n, 8, 4 * i, 4, fbits(rng.uniform(-1, 1))) for i in range(16)]
    for fn in REFS + (VIEW20, VIEW28):
        for n in range(24):
            t, c = target(), counted()
            stack += [(fn, n, 8, 0, 8, t), (fn, n, 8, 8, 8, c)]
            stack += [(fn, n, 8, 0x10 + 8 * i, 8, 0) for i in range(6)]
    for n in range(4):
        k = rng.choice([0, 1, 2, 4])
        stack.append((POSTS, n, 8, 0, 4, k))
        for i in range(k):
            stack += [(POSTS, n, 8, 8 + 16 * i, 8, make()), (POSTS, n, 8, 16 + 16 * i, 4, fbits(rng.uniform(0, 1)))]
    own = make()                                  # two objects on the stack get their methods from the call that sets them up
    put(own, q(VOID1, DROP))
    stack += [(fn, 0, r, off, 8, own) for fn, r in ((LAMP, 0), (LAMP2, 2)) for off in (0, 0x38)]
    for n in range(8):
        ret += [(PLACE, n, 32 + k, fbits(rng.uniform(-1, 1))) for k in range(3)]
        ret += [(YES, n, 0, int(most(0.6))), (TEST3, n, 0, rng.getrandbits(1)), (TEST4, n, 0, rng.getrandbits(1)),
                (FINDRES, n, 0, found), (MADE, n, 0, make()), (RAND, n, 32, fbits(rng.uniform(0, 1)))]
    # a target that is made current enters itself in the context
    mem = [(fn, n, None, ctx + 0x828, 8, target()) for fn in (VOID3, CURRENT) for n in range(24)]
    # two more objects on the stack: two targets with their counts, and a place to put a value back to
    stack += [(PASS, 0, 0, at, 8, v()) for at in (0x10, 0x48) for at, v in ((at, target), (at + 8, counted))]
    stack += [(KEEP, 0, 0, 0x50, 8, make()), (KEEP, 0, 0, 0x58, 8, rng.getrandbits(40)), (KEEP, 0, 0, 0x68, 8, obj({8: DROP}) if most() else 0)]
    stack += [(fn, 0, r, 0xF8, 8, obj({8: DROP}) if most() else 0) for fn, r in ((LAMP, 0), (LAMP2, 2))]
    stack += quiet((DROP, VIEW28, YES, VOID1, VIEW20, PLACE, FINDRES, VOID3, TEST3, VOID4, TEST4, VOID5, LAYER, PUSH, GET,
                    COLOUR, MATRIX, RAND, MADE, LAMP, LAMP2, NEWVIEW, POSTS, CURRENT, PASS, KEEP) + REFS, 24)
    parts = rng.choice([0xFFFF, 0xFFFF, 0xFF, 6, 1, 0, rng.getrandbits(16), rng.getrandbits(16)])
    STATES.append(({0: view, 1: world, 2: ctx, 3: refs[1], 4: refs[0], 5: parts}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
