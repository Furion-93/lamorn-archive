# Entry states for Fn_71004D1DAC (src/ctor/Ctor4D1DAC.cpp): the (re)start of an attachment component x0 in the world
# x1. It drops its delegates (+0x48, +0x88, +0xC8, +0x148, +0x448) and effects (+0x108 count, +0x110), then looks at
# its links (+0x10: count +0x50, 0x30-byte entries +0x58 {key, .., handle +0x14, .., flag +0x28}) and its settings
# (+0x30: name +0x18, mode 0..6 at +0x60, flags +0x80/+0x83), finds the target by the stubbed searches (handles into
# the world table), searches the FNV hash of the name among the bone names of the target's model, takes the
# matrices over, subscribes to the target and builds the effects again (the ids Fn_71000AA230 leaves and those of
# +0x288/+0x290).
#   tools/synthsnap.py 0x71004D1DAC tools/synth/Ctor4D1DAC.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x710008307C=4:0,0x71001C2404=2:0 tools/equiv.py 0x71004D1DAC --real
#     --no-step-in --max-insns 60000 --max-calls 800
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402

A = 0x7700000000
FREE, TYPE_A, TYPE_M, MODEL, DROP = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58
KEY_SELF, KEY_LINK, KEY_MODEL, T_ACTOR = 0x13CB2CBB, 0x42AB73F3, 0xDF31EC16, 0x749749F1
WALK, LINKED, PARAM, RESOLVE, IDS, READY, MAT, INV = (0x7100085A70, 0x71000A6F8C, 0x710008307C, 0x7100062890, 0x71000AA230,
                                                      0x71004D366C, 0x71000A73D0, 0x71000BFA54)
NEW, ZNAM, OWNER, SINGLE = 0x710001B840, 0x71000227C0, 0x71004D3818, 0x71005869A8
OTHER = (0x710138EDC0, 0x71004D35FC, 0x71001C2404, 0x71004D34C4, 0x71005A0588, 0x71004D3860, 0x710092DB64, 0x7100B211C4)
NONE = 0xFFFFFFFF
STATES = []
rng = random.Random(0x4D1DAC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)
flt = lambda n: struct.pack('<%df' % n, *[rng.uniform(-4, 4) for _ in range(n)])


def fnv(s):
    h = 0x811C9DC5
    for c in s:
        h = ((h ^ c) * 0x1000193) & 0xFFFFFFFF
    return h


for case in range(300):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    put = b.put
    ret, stack, mem = [], [], []
    self_, vt, vt_type, vt_model, vt_drop, heap = [b.alloc() for _ in range(6)]
    put(vt, q(*[FREE] * 0x20))
    put(vt_type, q(0, 0, TYPE_A, 0))
    put(vt_model, q(0, 0, TYPE_M, 0))
    put(vt_drop, q(0, DROP))
    # the heaps: every table entry names one, or the fallback
    put(0x710182C348, q(A, 0, heap))
    put(0x710182C368, q(rng.choice([0, heap + 0x8000])))
    put(heap, q(*[rng.choice([0, heap + 0x8000, heap + 0x8000]) for _ in range(0x2000 // 8)]))
    put(heap + 0x8000, q(vt))

    def obj(table=None):
        a = b.alloc()
        put(a, q(vt if table is None else table))
        return a

    def matrix():
        a = b.alloc()
        put(a, flt(12))
        return a

    def model():
        """what the model's vtable +0x90 returns leads to the bone names (hashes) and their ids"""
        a = b.alloc()
        mvt = b.alloc()
        put(a, q(mvt))
        put(mvt + 0x90, q(MODEL))
        return a

    name = rng.choice([b'', b'root', b'Skl_Root', b'hand_L'])
    bones = [fnv(x) for x in (b'root', b'hand_L', b'spine', b'Skl_Root', b'')]
    rng.shuffle(bones)
    bones = bones[:rng.choice([0, 2, 4, 5, 5])]
    m1, m2, m3, m4, m5 = [b.alloc() for _ in range(5)]
    put(m1 + 8, q(m2))
    put(m2 + 0x18, q(m3))
    put(m3 + 0x18, q(m4))
    put(m4 + 8, q(m5))
    put(m4 + 0x10, w(*[rng.choice([NONE, 1, 2, 7]) for _ in range(8)]))
    put(m5, struct.pack('<HHI', len(bones), 0, 0) + w(*bones, 0))

    # entities of the world; a handle that leads nowhere, to another generation or to a wrong state is among them
    handles, ents = [], []
    for k in range(6):
        h = 0x2000000 * (1 + k) + 0x100 + 0x10 * k + case % 7
        e = b.alloc()
        kind = rng.random()
        put(e, q(vt_model if k == 5 else vt_type))
        put(e + 0x18, w(h if kind < 0.93 else h + 0x20000))
        put(e + 0x1C, bytes([rng.choice([2, 2, 2, 2, 3, 2 | 0xD8]) if kind < 0.97 else 4]))
        c = b.alloc()
        put(e + 0x20, q(c if rng.random() < 0.9 else 0))
        put(e + 0x38, q(matrix()))
        for x in (e, c):
            put(x + 0x138, flt(12))
        put(c + 0x38, q(matrix()))
        put(c + 0x8C, struct.pack('<H', rng.choice([1, 1, 1, 0])))
        put(c + 0x1B8, w(rng.choice([5, 5, 6])) + struct.pack('<H', rng.choice([3, 3, 4])))
        put(e + 0x148, q(model() if rng.random() < 0.8 else 0))
        # as the object of a resolved handle: models, parameters (key -> handle), listeners
        put(e + 0xF8, w(rng.choice([0, 1])))
        mp = b.alloc()
        put(e + 0x120, q(mp))
        put(mp, q(model() if rng.random() < 0.7 else 0))
        keys, vals = b.alloc(), b.alloc()
        ks = rng.sample([KEY_MODEL, KEY_MODEL, 0x1111, 0x2222], rng.choice([0, 1, 2, 3]))
        put(e + 0xC8, w(len(ks)))
        put(e + 0xD0, q(keys))
        put(e + 0xB0, q(vals))
        put(keys, w(*ks, 0))
        put(vals, w(*[0xC000150 + case % 7 if rng.random() < 0.85 else NONE for _ in ks], 0))
        put(e + 0x178, q(0 if rng.random() < 0.5 else b.alloc(), 0 if rng.random() < 0.5 else b.alloc(), rng.randrange(5)))
        put(world + TABLE + (h & 0x1FFFF) * 16, q(e if rng.random() < 0.95 else 0, 0))
        handles.append(h)
        ents.append(e)
    handle = lambda p=0.8: rng.choice(handles) if rng.random() < p else NONE

    # the component
    for off in (0x48, 0x88, 0xC8, 0x448):
        put(self_ + off, q(obj() if rng.random() < 0.6 else 0))
    put(self_ + 0x100, q(obj(vt_drop) if rng.random() < 0.3 else 0))
    effects = [obj(vt_drop) if rng.random() < 0.7 else 0 for _ in range(rng.choice([0, 0, 1, 3]))]
    arr = b.alloc()
    put(arr, q(*effects, 0))
    put(self_ + 0x108, w(len(effects), rng.choice([0, 2, 4, 8])) + q(arr if effects or rng.random() < 0.6 else 0))
    put(self_ + 0x18, w(handle(0.85)) + bytes([rng.choice([0xD8, 0xDB]) if case % 20 else 0x58]))
    links = b.alloc()
    ks = rng.sample([KEY_SELF, KEY_SELF, KEY_LINK, 0x3333], rng.choice([0, 1, 2, 3, 3, 4]))
    if rng.random() < 0.15:
        ks.append(KEY_LINK)
    p10 = b.alloc()
    put(self_ + 0x10, q(p10))
    put(p10 + 0x50, w(len(ks), len(ks)) + q(links))
    for j, k in enumerate(ks):
        put(links + 0x30 * j, w(k))
        put(links + 0x30 * j + 0x14, w(handle(0.85)))
        put(links + 0x30 * j + 0x28, bytes([rng.choice([0, 0, 2, 1])]))
    put(links + 0x30 * len(ks), bytes(0x30))
    comp, hub = b.alloc(), b.alloc()
    put(self_ + 0x20, q(comp))
    put(comp + 0x8C, struct.pack('<H', rng.choice([0, 1, 1])))
    put(comp + 0x90, q(hub))
    put(hub + 0x17C0, q(vt))
    put(hub + 0x1810, q(b.alloc()))
    put(hub + 0x1820, q(b.alloc()))
    put(hub + 0x1840, bytes([rng.choice([0, 1])]))
    put(self_ + 0x148, q(rng.choice([0, 0, obj(), hub + 0x17C0])))
    mode = case % 7 if case % 41 else 9
    cfg, text = b.alloc(), b.alloc()
    put(self_ + 0x30, q(cfg))
    put(text, name.ljust(16, b'\0'))
    put(cfg + 0x18, q(text, 0, len(name)))
    put(cfg + 0x60, w(mode))
    put(cfg + 0x80, bytes([rng.choice([0, 0, 1]), 0, 0, rng.choice([0, 1])]))
    put(self_ + 0x180, w(rng.randrange(8)))
    put(self_ + 0x280, bytes([rng.choice([0, 1]), 0]))
    ids = b.alloc()
    n = rng.choice([0, 1, 3])
    put(self_ + 0x288, w(n, n) + q(ids) + w(handle() if rng.random() < 0.5 else NONE))
    put(ids, w(*[rng.getrandbits(20) for _ in range(4)]))
    # the world's player: [world+0x6F0268] -> +0x20 its entity
    player = b.alloc()
    put(world + 0x6F0268, q(player))
    put(player + 0x20, q(rng.choice(ents) if rng.random() < 0.9 else 0))
    put(world + 0x6F0298, q(b.alloc()))

    for i in range(16):
        ret += [(LINKED, i, 0, handle()), (PARAM, i, 0, handle(0.5)), (RESOLVE, i, 0, rng.choice(ents) if rng.random() < 0.9 else 0),
                (READY, i, 0, rng.getrandbits(2)), (TYPE_A, i, 0, T_ACTOR if rng.random() < 0.8 else 0x1234),
                (TYPE_M, i, 0, KEY_MODEL if rng.random() < 0.85 else 0x1234), (MODEL, i, 0, m1 if rng.random() < 0.9 else 0),
                (NEW, i, 0, b.alloc()), (OWNER, i, 0, matrix()), (SINGLE, i, 0, matrix())] if i < 6 else []
        cur = rng.choice([0, 0x10])
        stack += [(WALK, i, 1, 0, 8, links + cur), (WALK, i, 1, 8, 8, links + 0x10), (WALK, i, 1, 0x60, 4, handle(0.9))]
        stack += [(t, i, 8, 4 * k, 4, struct.unpack('<I', flt(1))[0]) for t in (MAT, INV) for k in range(12)]
    found = b.alloc()
    cnt = rng.choice([0, 1, 2, 5])
    put(found, w(*[rng.getrandbits(20) for _ in range(6)]))
    stack += [(IDS, 0, 3, 0, 4, cnt), (IDS, 0, 3, 0x98, 8, rng.choice([0, b.alloc()])), (IDS, 0, 3, 0xA0, 8, found)]
    ret += [(ZNAM, 0, 0, b.alloc())]
    # an allocation that changes the component: effects to move over, an owner to drop
    if case % 3 == 0:
        arr = b.alloc()
        put(arr, q(*[obj(vt_drop) for _ in range(3)]))
        mem += [(ZNAM, 0, None, self_ + 0x108, 4, rng.choice([1, 3])), (ZNAM, 0, None, self_ + 0x110, 8, arr)]
        if case % 2:    # the entries come back while they are moved
            mem += [(DROP, k, None, arr + 8 * k, 8, 0) for k in range(3)]
    if case % 3 != 1:
        mem += [(NEW, 0, None, self_ + 0x100, 8, obj(vt_drop))]
    stack += [(t, i, r, 0, 0, 0) for t in (FREE, TYPE_A, TYPE_M, MODEL, DROP, WALK, LINKED, PARAM, RESOLVE, IDS, READY, MAT, INV, NEW,
                                           ZNAM, OWNER, SINGLE) + OTHER for i in range(16) for r in range(9)]
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
