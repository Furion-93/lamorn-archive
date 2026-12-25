# Entry states for StepEmitterE0885C (0x7100E0885C, src/effect/EmitterStepE0885C.cpp), hand-made: the emitter
# (frame, time, life, state and mode bits, drift, the value table with its refs, the particle ring with head,
# live count and cap, the distance accumulators, the follow position, the countdown), its definition (kind,
# flags, refs set or not, 0..2 modifiers, the optional rate / life / time scale sources) and the emit state
# (owner active or not), with time steps of 0 to 5 frames. The scale sources' stubs write their factors:
#   tools/synthsnap.py 0x7100E0885C tools/synth/EmitterStepE0885C.py
#   MP4_EQUIV_ARITY=0x71004DBA0C=2:0,0x71004DBFCC=2:0,0x7100E08424=5:0,0x7100E0A5B8=2:2,0x710048FCE8=4:0,0x7100496420=4:0,0x7100498F84=4:0,0x710049BF70=4:0,0x710049DB28=4:0,0x710027B010=1:0,0x71004A3680=2:0,0x71004A9FB0=2:0 \
#   MP4_EQUIV_POINTEE_AT=0x7100E08424=16,0x7100E0A5B8=12 \
#   tools/equiv.py 0x7100E0885C --real --no-step-in --max-insns 400000 --max-calls 3000
# (the four callees by their real arguments, the vtable targets as they are called). REAL-EQUAL 98 % / 97 %,
# 17 of 24 mutants strong.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
SPAWN, LINK, UPDATE, JITTER = 0x71004DBA0C, 0x71004DBFCC, 0x7100E08424, 0x7100E0A5B8
# vtable targets: modifier, +0xD8 object, rate / life / time scale sources, the emitter's own three slots
MOD, OBJD8, RATE, LIFE, TIME, ALIVE, STOP, KILL = (0x710048FCE8, 0x7100496420, 0x7100498F84, 0x710049BF70,
                                                   0x710049DB28, 0x710027B010, 0x71004A3680, 0x71004A9FB0)
STATES = []


def state(case, rnd):
    b = Builder(BASE, BASE + 0x40000000)
    ret, stack = [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def obj(fn, slot):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        b.put(vt + slot, struct.pack('<Q', fn))
        return o

    emitter, defn, st, src, table, ring = (b.alloc() for _ in range(6))
    # value table: 0x800 floats, refs to distinct vectors
    vals = [rnd.choice([rnd.uniform(-4, 4), rnd.uniform(0, 1.5), 1.0, 0.0]) for _ in range(0x810)]
    slots = rnd.sample(range(1, 200), 12)

    def ref(k, setp=1.0):
        return (slots[k] * 3) | (0x40000000 if rnd.random() < setp else 0)

    for k in (0, 1):  # scale
        if maybe(0.4):
            vals[slots[k] * 3:slots[k] * 3 + 3] = [1.0, 1.0, 1.0]
    for k in (8, 9, 10):  # scalars in 0..1 mostly
        vals[slots[k] * 3] = rnd.choice([0.0, rnd.uniform(0, 1), 1.5, -0.5, 0.3])
    b.put(table, b''.join(f(v) for v in vals))
    scale_ref, src_pos = ref(0), ref(2)
    pos_ref = src_pos if maybe(0.5) else ref(3)
    b.put(src + 0xB0, struct.pack('<II', scale_ref, 0))
    b.put(src + 0xB8, struct.pack('<I', src_pos))

    # particle ring
    size = rnd.choice([1, 2, 3, 4, 6, 8])
    frame = rnd.choice([-1, 0, 0, 1, 2, 5, 30])
    rb = bytearray(0x70 * size)
    alive = 0
    for i in range(size):
        a = 1 if maybe(0.75) else 0
        alive += a
        rb[0x70 * i] = a
        struct.pack_into('<3f', rb, 0x70 * i + 0xC, *[rnd.uniform(-3, 3) for _ in range(3)])
        struct.pack_into('<i', rb, 0x70 * i + 0x60, frame - rnd.choice([0, 1, 2, 3, 5, 9, 20]))
    b.put(ring, bytes(rb))

    # definition
    db = bytearray(0x210)
    mods = b.alloc()
    nmod = rnd.choice([0, 0, 1, 2])
    items = b.alloc()
    b.put(items, b''.join(struct.pack('<Q16x', obj(MOD, 0x10)) for _ in range(max(nmod, 1))))
    b.put(mods + 0x20, struct.pack('<Q2xh', items, nmod))
    struct.pack_into('<Q', db, 0x10, mods)
    db[0x68] = rnd.choice([0, 2, 4, 4])
    struct.pack_into('<I', db, 0xB4, 0x40000000 if maybe(0.3) else 0)
    struct.pack_into('<I', db, 0xB8, pos_ref)
    struct.pack_into('<I', db, 0xC4, ref(4, 0.7))
    struct.pack_into('<I', db, 0xCC, ref(5, 0.7))
    struct.pack_into('<Q', db, 0xD8, obj(OBJD8, 0x28) if maybe(0.5) else 0)
    struct.pack_into('<Q', db, 0x108, obj(RATE, 0x28))
    struct.pack_into('<Q', db, 0x130, obj(LIFE, 0x28) if maybe(0.6) else 0)
    struct.pack_into('<IIIII', db, 0x1B8, ref(8, 0.6), ref(6), ref(7), ref(9, 0.5), ref(10, 0.5))
    struct.pack_into('<Q', db, 0x1F0, obj(TIME, 0x28) if maybe(0.25) else 0)
    fl = rnd.choice([0, 0x8000]) | rnd.choice([0, 0x20, 0x40, 0x60, 0x20]) | (0x10000 if maybe(0.5) else 0)
    struct.pack_into('<HB', db, 0x20C, fl & 0xFFFF, fl >> 16)
    b.put(defn, bytes(db))

    # emitter
    eb = bytearray(0x218)
    evt = b.alloc()
    b.put(evt + 0x40, struct.pack('<Q', ALIVE))
    b.put(evt + 0x140, struct.pack('<Q', STOP))
    b.put(evt + 0x1B0, struct.pack('<Q', KILL))
    struct.pack_into('<Q', eb, 0, evt)
    struct.pack_into('<Q', eb, 0x18, src)
    struct.pack_into('<i', eb, 0x2C, frame)
    struct.pack_into('<d', eb, 0x30, frame + rnd.choice([0.0, -0.5, 0.25, 0.75, -1.0, 0.999]))
    struct.pack_into('<Q', eb, 0x38, table)
    struct.pack_into('<3f', eb, 0xA0, *[rnd.uniform(-2, 2) for _ in range(3)])
    eb[0xAC] = 1 if maybe(0.6) else 0
    struct.pack_into('<ii', eb, 0xC0, rnd.choice([0, 0, 1, 2, -1]),
                     rnd.choice([-1, frame + 1 - 900, frame + 2 - 900, 3]))
    struct.pack_into('<I', eb, 0xCC, (8 if maybe(0.8) else 0) | (0x8000 if maybe(0.25) else 0))
    struct.pack_into('<Q', eb, 0x1A0, defn)
    life = rnd.choice([0, 3, 10, 100, 0x1000000, frame + 1])
    head = rnd.randrange(size) if maybe(0.9) else -1
    struct.pack_into('<iiQi', eb, 0x1A8, life, head, ring, size)
    struct.pack_into('<3f', eb, 0x1D0, *[rnd.uniform(-3, 3) for _ in range(3)])
    eb[0x1DC] = 1 if maybe(0.5) else 0
    struct.pack_into('<iiii', eb, 0x1F0, rnd.choice([alive, alive, 0, 1, 2]), rnd.randrange(size),
                     rnd.randrange(4), rnd.randint(1, size))
    struct.pack_into('<fff', eb, 0x204, rnd.uniform(0, 1), rnd.choice([0.0, 0.005, 0.3, 1.2]),
                     rnd.uniform(0.1, 1))
    eb[0x210] = rnd.choice([0, 0, 1, 2, 0x20, 0x40, 0x42, 0x22, 0x21])
    b.put(emitter, bytes(eb))

    # emit state
    sb = bytearray(0xC0)
    owner = b.alloc()
    b.put(owner + 0x61, bytes([rnd.choice([0, 1])]))
    struct.pack_into('<Q', sb, 0x50, owner if maybe(0.6) else 0)
    struct.pack_into('<f', sb, 0x58, rnd.uniform(0, 1))
    b.put(st, bytes(sb))

    # stubs: scale factors, the emitter's alive check
    for k in range(16):
        stack.append((RATE, k, 3, 0, 4, fbits(rnd.choice([0.0, 0.5, 1.0, 2.5, 4.0, -1.0]))))
        stack.append((LIFE, k, 3, 0, 4, fbits(rnd.choice([0.2, 0.5, 1.0, 1.0, 3.0]))))
        stack.append((TIME, k, 3, 0, 4, fbits(rnd.choice([0.5, 1.0, 2.0, -1.0]))))
        ret.append((ALIVE, k, 0, rnd.choice([0, 1])))
    stack += no_frame_writes((SPAWN, LINK, UPDATE, JITTER, MOD, OBJD8, RATE, LIFE, TIME, ALIVE, STOP, KILL), 24)
    stack += [(t, k, 8, 0, 0, 0) for t in (SPAWN, LINK, UPDATE, JITTER, MOD, OBJD8, RATE, LIFE, TIME, ALIVE, STOP,
                                            KILL) for k in range(24)]
    dt = rnd.choice([0.0, 1 / 60.0, 1 / 30.0, 0.05, 0.07, 1 / 120.0, 0.09])
    return {0: emitter, 1: st}, b.chunks, {'ret': ret, 'stack': stack}, {0: struct.unpack('<Q', struct.pack('<d', dt))[0]}


rnd = random.Random(61)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
