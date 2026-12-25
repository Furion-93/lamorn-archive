# Entry states for Fn_7100769BDC (src/ctor/Ctor769BDC.cpp): a player x0 of sequences in the world x1 moves the cursor x2
# {sequence, index, time, .., id +0x14, .., done +0x29} to its next step. The sequence has steps of 0x78 bytes (+0x38:
# count +0x28, data +0x30, mask +0x40) or of 0x58 bytes (+0x30: count +0x38, data +0x40). Steps that are not possible are
# skipped (Fn_71003F6C3C / Fn_71001CBC40), the sounds of the step (Fn_7100769828, a stub that leaves a list) ask their
# callbacks and models, the names of the sound and of the step are copied into reference counted strings of x0.
#   tools/synthsnap.py 0x7100769BDC tools/synth/Ctor769BDC.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100015B50=3:0,0x71001CBC40=2:0,0x71003F6C3C=3:0,0x7100692604=3:0,0x710074DB30=3:0,0x7100768EC4=2:0,0x7100768F5C=5:0,0x71007691A8=3:0,0x7100769490=2:0,0x7100769828=3:0
#   tools/equiv.py 0x7100769BDC --real --no-step-in --max-insns 60000 --max-calls 800
import os
import random
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder, TABLE  # noqa: E402
from _heap import callback, f, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, CB, TYPE_M, TYPE_A, MODEL = 0x7100002A38, 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58
FIND, ASK, SETTINGS, NEXT, SOUNDS, ZNAM, GUARD = (0x71003F6C3C, 0x71001CBC40, 0x710124F830, 0x7100769490, 0x7100769828, 0x71000227C0,
                                                  0x710138D9D0)
OTHER = (0x710138EDB0, 0x71005E4B60, 0x7100525A58, 0x7100768EC4, 0x7100768F5C, 0x7100692604, 0x71007691A8, 0x710074DB30, 0x7100015B50,
         0x710138D9E0)
KEY_MODEL, T_ACTOR = 0xDF31EC16, 0x2376DE64
NAMES = (b'', b'a', b'walk_01', b'Idle_Long_Name_B')
STATES = []
rng = random.Random(0x769BDC)

for case in range(300):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    put = b.put
    ret, stack = [], []
    heaps(b, rng, FREE, A)
    self_, cur, seq, cfg, vtm, vta, vtx = [b.alloc() for _ in range(7)]
    put(vtm + 0x10, q(TYPE_M))
    put(vta + 0x10, q(TYPE_A))
    put(vtx + 0x90, q(MODEL))

    def counted():
        """a string's block {length, reference count}, or none"""
        a = b.alloc()
        put(a, q(5, rng.choice([1, 1, 2])))
        return a if rng.random() < 0.75 else 0

    def text():
        a = b.alloc()
        put(a, rng.choice(NAMES) + b'\0')
        return a

    def ident():
        return w(*[rng.choice([0, 0xFFFFFFFF, 5, 6, 7]) if k == 0 else rng.getrandbits(32) for k in range(5)])

    def steps(size, n):
        a = b.alloc()
        for k in range(n + 1):
            put(a + size * k + 0x10, q(text()))
            put(a + size * k + 0x2C, ident())
            put(a + size * k + 0x54, f(rng.uniform(0, 3)))
            if size == 0x78:
                put(a + size * k + 0x71, bytes([rng.choice([0, 0, 1])]))
        return a

    n = rng.choice([1, 2, 3, 4, 5])
    small = b.alloc()
    put(small + 0x38, w(n) + w(0) + q(steps(0x58, n) if rng.random() < 0.95 else 0))
    big = b.alloc()
    put(big + 0x28, w(n) + w(0) + q(steps(0x78, n) if rng.random() < 0.95 else 0))
    put(big + 0x40, w(rng.choice([0, 1, 3])))
    put(big + 0x64, bytes([rng.choice([0, 1])]))
    kind = case % 4
    put(seq + 0x14, w(rng.getrandbits(20)))
    put(seq + 0x30, q(small if kind != 3 or rng.random() < 0.5 else 0, big if kind < 2 else 0))
    put(cur, q(seq if case % 40 else 0) + w(rng.choice([-1, -1, 0, 0, 1, 2, -2, -3]), 0, 0) + ident())
    put(self_ + 0x30, q(cfg))
    put(cfg + 0x230, w(rng.choice([0, 5, 6, 7])))
    put(cfg + 0x290, w(rng.choice([0, 1, 2, 3]), 0, rng.choice([0, 1, 2])))
    put(self_ + 0x418, q(counted()))
    put(self_ + 0x490, q(counted()))
    strings = b.alloc()
    put(self_ + 0x530, q(strings))
    put(strings + 8, q(counted()))
    put(strings + 0x20, q(counted()))

    def entity(h, vt, good):
        e = b.alloc()
        put(e, q(vt))
        put(e + 0x18, w(h if rng.random() < good else h + 0x20000) + bytes([rng.choice([2, 2, 3, 2, 2, 2, 4])]))
        put(world + TABLE + (h & 0x1FFFF) * 16, q(e if rng.random() < 0.95 else 0, 0))
        return e

    h = 0x400 + case
    entity(h, vta, 0.95)
    put(self_ + 0x400, w(h if rng.random() < 0.9 else 0xFFFFFFFF))

    def model():
        a = b.alloc()
        put(a, q(vtx))
        return a

    def sounds(n):
        """a list of n sounds: callbacks +0x98 / +0xA0, name +0x30 -> +0x30, parameters +0x20"""
        arr = b.alloc()
        for k in range(n):
            s, p, name, cbs, ms, keys, vals = [b.alloc() for _ in range(7)]
            put(arr + 8 * k, q(s))
            c = rng.choice([0, 0, 1, 2])
            put(s + 0x98, w(c, c) + q(cbs))
            put(cbs, b''.join(callback(b, rng, CB) + q(0) for _ in range(c)) or q(0))
            put(s + 0x20, q(p))
            put(s + 0x30, q(name))
            put(name + 0x30, q(text()))
            put(p + 0xF8, w(rng.choice([0, 0, 1])))
            put(p + 0x120, q(ms))
            put(ms, q(rng.choice([0, model()])))
            ks = rng.sample([KEY_MODEL, 1, 2], rng.choice([0, 1, 2, 3]))
            put(p + 0xC8, w(len(ks), 0) + q(keys))
            put(p + 0xB0, q(vals))
            put(keys, w(*ks, 0))
            hs = []
            for x in ks:
                h = 0x10000 + case * 16 + k + 4 * len(hs)
                e = entity(h, vtm, 0.95)
                put(e + 0x148, q(rng.choice([0, model(), model()])))
                hs.append(h if rng.random() < 0.9 else 0xFFFFFFFF)
            put(vals, w(*hs, 0))
        return arr

    for i in range(3):
        m = rng.choice([0, 1, 2, 3])
        stack += [(SOUNDS, i, 8, 0, 4, m), (SOUNDS, i, 8, 0x20, 8, b.alloc() if rng.random() < 0.6 else 0),
                  (SOUNDS, i, 8, 0x28, 8, sounds(m))]
    put(0x7101A151B0, bytes([rng.choice([0, 1])]))
    put(0x7101A15198, q(text(), rng.choice([0, 7]), rng.choice([0, 9])))
    for i in range(8):
        block = counted()
        stack += [(SETTINGS, i, 0, 0x18, 8, block), (SETTINGS, i, 0, 0x10, 8, text()), (SETTINGS, i, 0, 0x54, 4, 0x3F800000 + i)]
        o, part = b.alloc(), b.alloc()
        put(o + 0x1C, bytes([rng.choice([0xD8, 0xDA, 0xDF, 0x10])]) + bytes(3) + q(part))
        ret += [(FIND, i, 0, rng.choice([0, o, o, o])), (ASK, i, 0, rng.choice([0, 0x101, 1])), (NEXT, i, 0, rng.choice([0, 1, 1, 3])),
                (CB, i, 0, rng.choice([0, 0, 0x100, 0, 0, 1])), (TYPE_M, i, 0, rng.choice([KEY_MODEL, KEY_MODEL, 4])),
                (TYPE_A, i, 0, T_ACTOR if rng.random() < 0.9 else 4), (MODEL, i, 0, rng.choice([0, b.alloc()])),
                (ZNAM, i, 0, b.alloc()), (GUARD, i, 0, rng.choice([0, 1]))]
    stack += quiet((FREE, CB, TYPE_M, TYPE_A, MODEL, FIND, ASK, SETTINGS, NEXT, SOUNDS, ZNAM, GUARD) + OTHER)
    STATES.append(({0: self_, 1: world, 2: cur}, b.chunks, {'ret': ret, 'stack': stack}))
