# Entry states for 0x710004E6E0 (src/ctor/Ctor4E6E0.cpp): the drawing of one transparent / distorting view. x0 the pass
# (parameter objects +0x150..+0x170, buffers +0x1F0 {count, 0x28 bytes each}, targets +0x2C8, source meshes +0x14F0 /
# +0x14F8, boxes +0x1510 / +0x1518, meshes in view +0x1500 / +0x1508, their order +0x1520 / +0x1528), x1 the context, x2
# the view {mode +4, fade +8, rotation +0xC0, rectangle +0x120, ..}, x3 the lists of the scene.
#   tools/synthsnap.py 0x710004E6E0 tools/synth/Ctor4E6E0.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x710000E460=2:0,0x710000F510=7:0,0x7100015BC8=0:0,0x710004A314=2:0,0x710004A820=2:8,0x7100052C54=5:0,0x7100052E78=2:2,0x71000551F0=3:0,0x7100055720=3:0,0x7100057770=2:0,0x710007BF50=2:0,0x7100130930=1:0
#   MP4_EQUIV_POINTEE_AT=0x7100052C54=0x1F8,0x710005590C=0x1F8,0x710005478C=0x1F8,0x7100052684=0x114,0x710006DEC0=0x114
#   tools/equiv.py 0x710004E6E0 --real --no-step-in --max-insns 60000 --max-calls 800
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
HEAPFREE = 0x710007A864
LAYER, RANGES, SORT, APPLY, SETBUFS, BOOL, PROG, LOOKUP, BIND = (
    0x7100130200, 0x7100052E78, 0x7100056C90, 0x7100052684, 0x71000551F0, 0x7100055720, 0x7100052C54, 0x710000E460, 0x710000F510)
NEWARR, NEWTAG, COPY = 0x71000227C0, 0x71000223E4, 0x7100057770
OTHERS = (SORT, APPLY, SETBUFS, BOOL, BIND, COPY, 0x710004A820, 0x710004A314, 0x71000239C4, 0x710007BF50, 0x7100130930,
          0x710005590C, 0x710005478C, 0x7100053774, 0x7100053B90, 0x7100056398, 0x71000541C8, 0x710006DEC0, 0x7100015BC8,
          HEAPFREE)
# behind the pointers of the graphics library and the methods: functions with known arguments, every one a stub
SCISSOR, BARRIER, CLEAR = 0x7100015B50, 0x7100003E00, 0x7100015D80
VALUE, READY, USE, KEY, BUILD = 0x7100004BE0, 0x7100041C5C, 0x71000428C0, 0x710000297C, 0x71000033F0
RELEASE = 0x7100D608A0
STATES = []
rng = random.Random(0x4E6E0)


def most(p=0.9):
    return rng.random() < p


def some(n):
    return f(*[rng.uniform(-4, 4) for _ in range(n)])


for case in range(600):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, ctx, view, lists, pool, gfx = [b.alloc() for _ in range(6)]
    heaps(b, rng, HEAPFREE, A, 0x1000)
    ret, stack = [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    def ints(n):
        return w(*[rng.getrandbits(32) for _ in range(n)])

    def counted():
        o = make()
        put(o, q(0) + w(rng.choice([1, 2, 3, 9])))
        return o

    def buffer():
        o = make()
        put(o + 0x90, q(0x7900000000 + rng.getrandbits(20) * 16, rng.getrandbits(20)) + w(rng.getrandbits(16)))
        return o

    pvt = make()
    put(pvt + 0x30, q(VALUE))

    def param():
        o = make()
        put(o, q(pvt, rng.getrandbits(60), rng.getrandbits(60)) + w(rng.getrandbits(32), rng.getrandbits(8)))
        return o

    def blob(at):                                 # {-, buffer +8, count +0x10, offset +0x18, size +0x20}
        put(at + 8, q(buffer(), counted(), rng.getrandbits(12)) + w(rng.getrandbits(16)))

    # the pointers of the graphics library
    for k, (slot, fn) in enumerate(((0x7101823798, SCISSOR), (0x7101823830, BARRIER), (0x7101823790, CLEAR))):
        put(slot, q(gfx + 0x20 * k))
        put(gfx + 0x20 * k, q(fn))
    white = make()
    put(0x71018238A0, q(white))
    put(white, q(rng.getrandbits(60), rng.getrandbits(60)))
    put(0x7101825398, ints(1))
    put(0x710182EFB0, ints(1))
    put(0x710182E4C8, bytes([rng.getrandbits(1)]))
    guard = rng.choice([0, 1, 1])
    put(0x710182EF98, bytes([guard]))
    put(0x710182EF8C, w(rng.choice([0, 1, 2]), 5, 6))
    for n in range(4):
        ret.append(('__cxa_guard_acquire', n, 0, int(most(0.8))))

    # the view
    mode = rng.choice([0, 1, 1, 1, 1, 3, 3, 2])
    fade = rng.choice([rng.uniform(0, 1), rng.uniform(0, 1), 0.0, 1.0, -0.5, 1.5]) if mode in (1, 3) else rng.uniform(0, 1)
    ang, ax = rng.uniform(0, 6), [rng.uniform(-1, 1) for _ in range(3)]
    n = math.sqrt(sum(x * x for x in ax))
    put(view, w(0, mode) + f(fade))
    put(view + 0x20, some(3))
    put(view + 0xC0, f(*[x / n * math.sin(ang) for x in ax], math.cos(ang)))
    put(view + 0xD8, some(3))
    x0, y0 = rng.uniform(0, 100), rng.uniform(0, 100)
    put(view + 0x120, f(x0, y0, x0 + rng.uniform(10, 1900), y0 + rng.uniform(10, 1000), rng.uniform(0, 3)))
    put(view + 0x158, f(rng.uniform(0, 1)))
    put(view + 0x19C, some(4))

    # the context
    put(ctx + 0xC, bytes([rng.randrange(3)]))
    dev = make(0x200)
    put(ctx + 0x978, q(dev))
    put(ctx + 0x988, q(rng.choice([0, dev + 0x100])))
    put(dev + 0x10C, q(rng.getrandbits(60), rng.getrandbits(60)))
    other = make()
    put(other + 0xC, q(rng.getrandbits(60), rng.getrandbits(60)))
    put(ctx + 0x828, q(other if rng.random() < 0.5 else 0))
    if rng.random() < 0.95:
        put(ctx + 0x988, q(dev + 0x100))
    put(ctx + 0x9B0, ints(14) + w(rng.getrandbits(8), rng.choice([0, 1, 2])) + ints(24) + w(rng.getrandbits(16), rng.choice([0, 1, 4]))
        + ints(16) + ints(11))
    put(ctx + 0xAC4, w(rng.getrandbits(8)))
    put(ctx + 0xBC0, f(1.0) + w(rng.getrandbits(8)))
    put(ctx + 0xCB8, w(rng.getrandbits(8)))
    put(ctx + 0xCD4, w(rng.choice([0, 1, 2, 4])) + ints(8))

    # the objects with the parameters of the shaders
    for o in (0x150, 0x158, 0x160, 0x168, 0x170):
        put(self_ + o, q(param()))
    if rng.random() < 0.2:
        put(self_ + 0x168, q(0))
    for n in range(48):
        ret.append((VALUE, n, 0, make() if most(0.85) else 0))
    put(self_ + 0x978, ints(10))

    # the buffers with the vertices and the four targets
    put(self_ + 0x250, bytes([int(most(0.85))]))
    put(self_ + 0x248, ints(1))
    put(self_ + 0x1F0, w(rng.choice([0, 1, 2, 2])))
    for i in range(2):
        blob(self_ + 0x1F8 + 0x28 * i)
    which = rng.randrange(4)
    put(self_ + 0x4C4, w(which))
    for i in range(4):
        e = self_ + 0x2C8 + 0x68 * i
        blob(e + 8)
        blob(e + 0x38)
        put(e + 0x30, bytes([int(most(0.8))]))
        put(e + 0x60, bytes([int(most(0.8))]))
    blob(self_ + 0x260)
    put(self_ + 0x288, bytes([int(most(0.8))]))
    blob(self_ + 0x290)
    put(self_ + 0x2B8, bytes([int(most(0.8))]))
    ret.append((BOOL, 0, 0, int(most(0.85))))

    # the light rays of the pass: an object for a set of parameters, perhaps another instead
    put(self_ + 0x14C0, w(rng.choice([0, 1, 5]), 0) + q(make()))
    drawer, dvt, dref = make(), make(), make()
    put(dref, q(drawer))
    put(drawer, q(dvt))
    put(dvt + 0x30, q(KEY, 0, READY, 0, 0, USE))
    repl, rvt = make(), make()
    put(repl, q(rvt))
    put(rvt + 0x20, q(BUILD))
    put(0x710182FB30, q(repl if most(0.7) else 0))
    for n in range(6):
        ret += [(LOOKUP, n, 0, dref), (READY, n, 0, int(rng.random() < 0.6)), (BUILD, n, 0, int(most(0.7)))]
        stack.append((KEY, n, 8, 0x18, 1, int(most(0.8))))

    # the layer: its list of values (first ones from the front, last ones from the back, of 20 in all)
    binds = make(0x200)
    front, back = rng.choice([(0, 0), (1, 0), (2, 1), (0, 2), (3, 2)])
    put(binds, w(rng.choice([0xFFFFFFFE, rng.getrandbits(16)]), 0) + q(rng.getrandbits(60), rng.getrandbits(60))
        + w(rng.getrandbits(32)) + struct.pack('<HH', front, back) + ints(120))
    stack += [(LAYER, 0, 0, 0x18, 8, binds if most(0.85) else 0), (LAYER, 0, 0, 0x3B4, 4, rng.randrange(8)),
              (LAYER, 0, 0, 0x3B8, 4, rng.randrange(8))]
    nr, nv = rng.choice([0, 1, 4, 6]), rng.choice([0, 1, 5, 8])
    stack += [(RANGES, 0, 8, 0, 4, nr), (RANGES, 0, 8, 0x64, 4, nv), (RANGES, 0, 8, 0xC8, 1, rng.getrandbits(1))]
    stack += [(RANGES, 0, 8, 4 + 4 * i, 4, fbits(rng.uniform(-4, 4))) for i in range(4 * nr)]
    stack += [(RANGES, 0, 8, 0x68 + 4 * i, 4, fbits(rng.uniform(-4, 4))) for i in range(3 * nv)]

    # the meshes and the boxes whose order is wanted
    nsrc, nbox = rng.choice([0, 1, 2, 3, 3]), rng.choice([0, 1, 2, 3, 4])
    src, boxes = make(0x1000), make()
    if nsrc:                                      # a mesh without its buffer reads a local that was never set
        for i in range(4):
            put(self_ + 0x2C8 + 0x68 * i + 0x30, b'\1')
            put(self_ + 0x2C8 + 0x68 * i + 0x60, b'\1')
        put(self_ + 0x288, b'\1')
        put(self_ + 0x2B8, b'\1')
    put(self_ + 0x14F0, w(nsrc, 0) + q(src))
    put(self_ + 0x1510, w(nbox, 0) + q(boxes))
    for i in range(nsrc):
        e = src + 0x370 * i
        put(e, w(rng.choice([4, 4, 4, 0]), rng.getrandbits(8)) + ints(4) + bytes([rng.getrandbits(1), 0, 0, 0]))
        put(e + 0x18, w(rng.getrandbits(16), 0) + q(rng.getrandbits(60), rng.getrandbits(60)) + w(rng.getrandbits(32)))
        put(e + 0x34, struct.pack('<HH', rng.choice([0, 1, 2, 4, 5, 7]), rng.choice([0, 0, 0, 1, 2])))
        put(e + 0x38, ints(120))
        bits = rng.choice([0, 0xFFFF, rng.getrandbits(16), rng.getrandbits(16)])
        put(e + 0x218, w(bits) + bytes([rng.getrandbits(1), rng.getrandbits(1), 0, 0]) + ints(13) + w(rng.choice([0, 1, 2])) + ints(24))
        put(e + 0x2B8, w(rng.getrandbits(16), rng.choice([0, 1, 4])) + ints(16) + ints(11))
        put(e + 0x32C, bytes([rng.getrandbits(1), rng.getrandbits(1), 0, 0]) + q(param()) + ints(4) + some(4))
        put(e + 0x358, q(rng.choice([i, i, 0])) + w(rng.choice([0, 1, 2])))
        put(e + 0x364, ints(3))
    for i in range(nbox):
        lo = [rng.uniform(-9, 9) for _ in range(3)]
        put(boxes + 0x20 * i, w(rng.choice([i, i, 0, 1]), 0) + f(*lo, *[v + rng.uniform(0, 5) for v in lo]))

    def array(at, want, size):                    # {count, capacity, data}: large enough already or to be replaced
        data = make(size)
        cap = rng.choice([0, want, want + 2, max(want - 1, 0)])
        put(at, w(rng.choice([0, 0, 3]), cap) + q(0 if not cap else data))

    array(self_ + 0x1500, nsrc, 0x2000)
    array(self_ + 0x1520, nbox, 0x100)
    for n in range(4):
        ret += [(NEWARR, n, 0, make()), (NEWTAG, n, 0, make(0x6000))]

    # a list that grows copies its meshes by a call: leave one of the meshes there
    recs = [bytearray(0x370) for _ in range(nsrc)]
    for at, data in b.chunks:
        i, o = divmod(at - src, 0x370)
        if 0 <= i < nsrc:
            recs[i][o:o + len(data)] = data
    assert all(len(r) == 0x370 for r in recs)
    mem = []
    if recs:
        mem += [(COPY, n, 0, 0, 0x370, int.from_bytes(recs[n % nsrc], 'little')) for n in range(30)]

    # the program for a mesh {key, object}
    for n in range(24):
        o, vt = make(), make()
        put(o, q(vt))
        put(vt + 0x58, q(USE))
        stack += [(PROG, n, 0, 0, 8, rng.getrandbits(60)), (PROG, n, 0, 8, 8, o if most() else 0)]
        stack += [(PROG, n, r, 0, 0, 0) for r in range(1, 9)]
    stack += [(t, n, r, 0, 0, 0) for t, rs in ((LAYER, range(1, 9)), (RANGES, range(8)), (KEY, range(8))) for n in range(4) for r in rs]
    stack += quiet(OTHERS + (SCISSOR, BARRIER, CLEAR, VALUE, READY, USE, BUILD, RELEASE, LOOKUP, NEWARR, NEWTAG), 32)
    STATES.append(({0: self_, 1: ctx, 2: view, 3: lists}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
