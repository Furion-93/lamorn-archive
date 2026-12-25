# Entry states for 0x7100545E90 (src/ctor/Ctor545E90.cpp): makes the emitter (0x590 bytes) for x0, the reference x1 {..
# +0x10 its data} and the flags x2. The data have optional parts (+0x100 a life time, +0x120 the number of segments
# +0x1C4, +0x128 the number of points +0x1BC, +0x130 a third number, each a virtual call that writes its result through
# x3), +0x10 a list to update, four optional lists of children (+0x210, +0x228, +0x240, +0x258: one child per segment,
# each 0x2B8 bytes) or the grids, one per segment. More than 0x20 segments leave the room inside the emitter.
# The emitter clears its own lists first, so the branches that move and free older arrays never run.
#   tools/synthsnap.py 0x7100545E90 tools/synth/Ctor545E90.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor545E90.cpp
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, fbits, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
GAME, NEW, NEWARR, TAGGED = 0x71000FB750, 0x710001B840, 0x71000227C0, 0x71000223E4
BASE, REF, GET, UNREF, GONE = 0x71002D157C, 0x7100047F30, 0x7100058990, 0x7100019F00, 0x71000FBF14
CHILD, ITEM, HASH, MOVE, ROOM, PUSH, SPILL, SIZE, INIT, SPILL2, RESIZE, ASSET = (
    0x71002D07FC, 0x7100547870, 0x7100547CDC, 0x7100547D3C, 0x7100547DB0, 0x7100547E88, 0x7100547F3C, 0x7100547EFC,
    0x7100548088, 0x7100548160, 0x7100547A6C, 0x7100547CAC)
# stand-ins for the virtual calls
DELETE, LIFE, SEGMENTS, POINTS, THIRD, UPDATE, START, COUNTS, V60, V68, V78, V28, FREE = (
    0x7100002A38, 0x71000033F0, 0x7100004BE0, 0x7100004C04, 0x7100004C48, 0x7100004C5C, 0x7100005000, 0x7100003D98,
    0x710000F3B0, 0x710000F428, 0x710001395C, 0x7100004E0C, 0x7100005298)
OWNER = 0x7100DE6F28                               # the emitter's own virtual +0x20 (its table is fixed)
STATES = []
rng = random.Random(0x545E90)


def most(p=0.9):
    return rng.random() < p


for case in range(480):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    parent, ref, flags, emitter, data, pool = [b.alloc() for _ in range(6)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    heaps(b, rng, FREE, pool)
    many = rng.random() < 0.06
    segments = rng.choice([33, 34, 36]) if many else rng.choice([1, 1, 2, 2, 3, 4, 0, -1])
    points = rng.choice([1, 2, 3, 5, 0, -4])

    def virtual(*slots):
        o, vt = make(), make(0x200)
        put(o, q(vt))
        for off, fn in slots:
            put(vt + off, q(fn))
        return o

    # the data
    put(ref, q(0, 0, data))
    vt = make(0x200)
    put(data, q(vt))
    put(vt + 0x60, q(V60, V68, 0, V78))
    for fn in (V60, V68, V78):
        ret.append((fn, 0, 0, rng.choice([0, 0, 1])))
    put(data + 0x288, f(rng.choice([0.0, -1.0, 2.5])))
    put(data + 0x28C, w(rng.choice([0, 0, rng.getrandbits(31)])))
    put(data + 0x6C, w(rng.getrandbits(31)))
    put(data + 0x100, q(virtual((0x20, LIFE)) if most(0.85) else 0))
    put(data + 0x120, q(virtual((0x20, SEGMENTS)) if segments != 1 or most(0.5) else 0))
    put(data + 0x128, q(virtual((0x20, POINTS)) if most(0.85) else 0, virtual((0x20, THIRD)) if most(0.6) else 0))
    life = rng.choice([0, 1, 60, 0x1000000, 0x2000000])
    stack.append((POINTS, 0, 3, 0, 4, points))       # (a local variable; the others go into the emitter)
    mem += [(LIFE, 0, 3, 0, 4, life), (SEGMENTS, 0, 3, 0, 4, segments), (THIRD, 0, 3, 0, 4, rng.choice([0, 2, 7]))]
    row = make()
    n = rng.choice([0, 0, 1, 2, 3])
    put(data + 0x10, q(row))
    put(row + 0x28, w(n)[:2])
    arr = make()
    put(row + 0x18, q(arr))
    uvt = make()
    put(uvt + 0x10, q(UPDATE))
    for i in range(n):
        put(arr + 0x18 * i, q(uvt))
    widths = make()
    put(data + 0x18, q(widths))
    put(widths + 0x2C, w(rng.choice([1, 3, 0])))
    has_2a0 = most(0.5)
    per = make()
    put(per + 0x2C, w(rng.choice([1, 2, 0])))
    put(data + 0x2A0, q(per if has_2a0 else 0))
    lists = [0 if many else int(rng.random() < 0.4) for _ in range(4)]
    for off, on in zip((0x210, 0x228, 0x240, 0x258), lists):
        put(data + off, bytes([on]))
    for off in (0x200, 0x218, 0x230, 0x248):
        r = make()
        put(data + off, q(r))
        put(r + 0xC, w(rng.getrandbits(32)))
    put(data + 0x178, q(rng.choice([0, 0, 0, 1]), rng.choice([0, 0, 0, 1])))
    put(data + 0x18B, bytes([rng.choice([0x3F, 0x3F, 0xBF, 0x40])]))
    put(data + 0x297, bytes([rng.choice([0, 0, 1])]))
    put(data + 0x29C, bytes([rng.choice([0, 1])]))
    k = rng.choice([0, 1, 3, 4])
    arr = make()
    put(data + 0x1E8, q(k, arr))
    put(arr, q(*[virtual((0x180, COUNTS)) for _ in range(k)], 0))
    ret += [(COUNTS, i, 0, rng.choice([0, 1, 0x100, 0x103])) for i in range(4)]

    # the emitter as its base class leaves it
    outer, inner = make(), make()
    put(emitter + 0x18, q(outer))
    put(outer + 0x18, q(inner if most(0.8) else 0))
    put(inner + 0x2C, w(rng.choice([0, 1])))
    put(emitter + 0x20, w(rng.getrandbits(31), rng.getrandbits(31), rng.getrandbits(31), rng.choice([0, 30, 600])))
    count = make()
    put(emitter + 0x38, q(rng.getrandbits(60)))
    put(emitter + 0x48, q(count if most(0.85) else 0))
    put(count + 0x30, w(rng.choice([0, 1, 5, -1])))
    put(emitter + 0xA0, f(1.5, -2.0, rng.uniform(-9, 9)) + bytes([rng.choice([0, 1])]))
    put(emitter + 0xBC, bytes([rng.randrange(255)]))
    put(emitter + 0xCC, w(rng.getrandbits(32)))
    old = make()
    put(old, q(old + 0x40))
    put(old + 0x48, q(DELETE))
    put(emitter + 0xD0, q(old if most(0.6) else 0))
    put(emitter + 0x558, w(rng.getrandbits(32)))

    # the calls
    ret += [(GAME, 0, 0, emitter)]
    ret += [(GAME, i, 0, virtual((8, DELETE), (0xA0, START))) for i in range(1, 24)]
    ret += [(NEWARR, i, 0, make(0x400)) for i in range(48)]
    ret += [(NEW, i, 0, make()) for i in range(40)]
    ret += [(TAGGED, 0, 0, make(0x800))]
    if not most(0.12):
        ret.append((GAME, 1, 0, old))               # the same object again
    for i in range(24):
        g = make()
        put(g, q(rng.getrandbits(40), make()))
        ret.append((GET, i, 0, g))
        ret.append((HASH, i, 0, rng.getrandbits(32)))
    owner = virtual((0x28, V28))
    put(owner + 0x58, q(rng.getrandbits(40)))
    ret += [(OWNER, 0, 0, owner if most(0.75) else 0), (V28, 0, 0, rng.choice([0, 1, 3]))]
    # the third list is filled by its helpers
    kids = make(0x200)
    put(kids, b''.join(q(1, virtual((8, DELETE), (0xA0, START))) for _ in range(8)))
    mem.append((ROOM, 0, None, emitter + 0x4E0, 8, kids))
    for i in range(8):
        mem.append((MOVE, i, None, emitter + 0x4D8, 4, i + 1))
        stack.append((MOVE, i, 1, 0, 1, rng.choice([0, 0, 1])))
    # the grids outside of the emitter
    far = make(0x400)
    put(far, b''.join(q(1, make()) for _ in range(40)))
    mem.append((SPILL, 0, None, emitter + 0x498, 8, far))
    mem.append((SPILL2, 0, None, emitter + 0x270, 8, make()))
    put(flags, w(rng.getrandbits(16))[:2])
    stack += quiet((GAME, NEW, NEWARR, TAGGED, BASE, REF, GET, UNREF, GONE, CHILD, ITEM, HASH, MOVE, ROOM, PUSH, SPILL, SIZE, INIT,
                    SPILL2, RESIZE, ASSET, DELETE, LIFE, SEGMENTS, POINTS, THIRD, UPDATE, START, COUNTS, V60, V68, V78, V28,
                    FREE, OWNER), 48)
    STATES.append(({0: parent, 1: ref, 2: flags}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
