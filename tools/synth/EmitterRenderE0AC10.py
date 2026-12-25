# Entry states for RenderEmitterE0AC10 (0x7100E0AC10, src/effect/EmitterRenderE0AC10.cpp), hand-made: the
# emitter (cap, life, frame, state and mode bits, the ring with head / live, the emit position and sub frame,
# drift, travel and spacing, the value tables, the channels' refs, the handler with or without a tint, the
# render slots with packets), its description (trail mode, value ref lists, size / alpha / box / scroll refs,
# flags, start ticks, hit test) and 0..3 packets in its list (reference count 1 or 2). The allocator stubs give
# fresh buffers, the heap free goes through the default allocator:
#   tools/synthsnap.py 0x7100E0AC10 tools/synth/EmitterRenderE0AC10.py
#   MP4_EQUIV_ARITY=$(see ARITY below) tools/equiv.py 0x7100E0AC10 --real --no-step-in --max-insns 400000 \
#   --max-calls 3000
# REAL-EQUAL 77 % / 75 %, 17 of 24 mutants strong.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
ALLOC, FREE, NEWA, PUSH, RESP, RESA, COPY, TRAIL, DESTROY, STEP, MEASURE = (
    0x71000FB750, 0x71000FBF14, 0x71000227C0, 0x71001D4820, 0x7100B8C138, 0x7100B8C1E0, 0x7100D33B40,
    0x71002A7A40, 0x71000FBD68, 0x7100E0885C, 0x7100DEAB18)
# vtable / handler targets
# (the one-argument ones are functions that read only x0)
SRCGET, HASVAL, VIS38, VISD8, SET1C0, TRACK, HANDLER, DEPTH, HIT, TRAILDEL, HEAPFREE = (
    0x71002B33C8, 0x710027B010, 0x71005966B0, 0x71005966BC, 0x710049BF70, 0x710049DB28, 0x71004A3680,
    0x7100828FA8, 0x71004A1980, 0x710090F668, 0x71004B3B14)
HEAP_REGIONS, DEFAULT_ALLOC = 0x710182C348, 0x710182C368
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (PUSH, '2:0'), (RESP, '2:0'), (RESA, '2:0'), (COPY, '3:0'), (TRAIL, '7:0'), (DESTROY, '1:0'), (FREE, '1:0'),
    (MEASURE, '2:0'), (SRCGET, '1:0'), (HASVAL, '1:0'), (VIS38, '1:0'), (VISD8, '1:0'), (SET1C0, '2:0'),
    (TRACK, '4:0'), (HANDLER, '2:0'), (DEPTH, '1:0'), (HIT, '4:0'), (TRAILDEL, '1:0'), (HEAPFREE, '2:0')))
STATES = []


def state(case, rnd):
    b = Builder(BASE, BASE + 0x80000000)
    ret, stack = [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def junk(n):
        return bytes(rnd.getrandbits(8) for _ in range(n))

    def obj(slots):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Q', vt))
        for off, fn in slots:
            b.put(vt + off, struct.pack('<Q', fn))
        return o

    emitter, desc, table, table2, ring, pvals = (b.alloc() for _ in range(6))
    vals = [rnd.choice([rnd.uniform(-4, 4), rnd.uniform(0, 1.5), 1.0, 0.0, -0.5]) for _ in range(0x810)]
    slots = rnd.sample(range(1, 200), 16)

    def ref(k, setp=1.0, sel=0):
        return (slots[k] * 4) | (0x40000000 if rnd.random() < setp else 0) | (sel << 26)

    if maybe(0.4):
        vals[slots[2] * 4:slots[2] * 4 + 3] = [1.0, 1.0, 1.0]
    sv = slots[9] * 4
    vals[sv] = struct.unpack('<f', struct.pack('<i', rnd.choice([0, 2, 3, -1])))[0]
    b.put(table, b''.join(f(v) for v in vals))
    b.put(table2, b''.join(f(rnd.uniform(-2, 2)) for _ in range(0x810)))
    b.put(pvals, b''.join(f(rnd.uniform(-2, 2)) for _ in range(0x2000)))

    size = rnd.choice([2, 3, 4, 6, 8])
    cap = rnd.randint(2, size) if maybe(0.85) else rnd.choice([0, 1])
    frame = rnd.choice([0, 1, 3, 10])
    rb = bytearray(0x70 * size)
    alive = 0
    for i in range(size):
        a = 1 if maybe(0.8) else 0
        alive += a
        rb[0x70 * i] = a
        struct.pack_into('<3f', rb, 0x70 * i + 0xC, *[rnd.uniform(-3, 3) for _ in range(3)])
        struct.pack_into('<i', rb, 0x70 * i + 0x4C, rnd.choice([cap - 1, cap - 1, 0, 1]))
    b.put(ring, bytes(rb))

    # channels
    ch = obj([(0x18, DEPTH)])
    b.put(ch + 8, struct.pack('<I', rnd.choice([0, 1])))
    b.put(ch + 0x6C, struct.pack('<I', rnd.getrandbits(3)))
    b.put(ch + 0xA8, struct.pack('<IIIII', ref(0), ref(1), ref(2), 0, ref(3)))
    b.put(ch + 0xBC, struct.pack('<I', ref(4)))

    # description
    db = bytearray(0x210)
    tracks, titems = b.alloc(), b.alloc()
    nt = rnd.choice([0, 1, 2])
    b.put(titems, b''.join(struct.pack('<Q16x', obj([(0x10, TRACK)])) for _ in range(max(nt, 1))))
    b.put(tracks + 0x18, struct.pack('<Q8xh', titems, nt))
    struct.pack_into('<Q', db, 0x10, tracks)
    stride = 0
    if maybe(0.6):
        st = b.alloc()
        stride = rnd.choice([0, 4, 8])
        b.put(st + 0x2C, struct.pack('<i', stride))
        struct.pack_into('<Q', db, 0x18, st)
    db[0x68] = rnd.choice([0, 2, 4])
    struct.pack_into('<I', db, 0xB4, 0x40000000 if maybe(0.3) else 0)
    struct.pack_into('<I', db, 0xC0, 0x40000000 if maybe(0.8) else 0)
    if maybe(0.5):
        rl = b.alloc()
        n = rnd.choice([0, 1, 2, 3])
        b.put(rl, struct.pack('<i', n) + b''.join(struct.pack('<I', ref(5 + k, 1, rnd.choice([0, 0, 2, 7])))
                                                   for k in range(max(n, 1))))
        struct.pack_into('<Q', db, 0x120, rl)
    struct.pack_into('<I', db, 0x140, rnd.choice([ref(8, 1, 2) | 0x08000000, ref(8, 1, 0) | 0x08000000,
                                                  ref(8, 1, 0), ref(8, 1, 1), 0]))
    struct.pack_into('<Q', db, 0x160, b.alloc() if maybe(0.15) else 0)
    struct.pack_into('<Q', db, 0x180, obj([(0x10, HIT)]) if maybe(0.5) else 0)
    struct.pack_into('<I', db, 0x188, ref(9, 0.6))
    struct.pack_into('<QQQ', db, 0x190, *[rnd.getrandbits(32) for _ in range(3)])
    struct.pack_into('<I', db, 0x1B4, ref(10, 0.5, rnd.choice([0, 1])))
    struct.pack_into('<II', db, 0x1D8, ref(11, 0.5), ref(12))
    struct.pack_into('<ii', db, 0x1E8, rnd.choice([2, 2, 3, 1]), rnd.choice([0, 0, 30]))
    fl = rnd.choice([0, 0x200]) | (0x10000 if maybe(0.4) else 0)
    struct.pack_into('<HB', db, 0x20C, fl & 0xFFFF, fl >> 16)
    b.put(desc, bytes(db))

    # handler, slot owner, render slots, packets
    tint = b.alloc()
    b.put(tint, struct.pack('<QQQQ', rnd.choice([0, 1]), *[rnd.getrandbits(64) for _ in range(3)]))
    hd = b.alloc()
    b.put(hd, struct.pack('<QQQQ', 0, HANDLER, 0, tint))
    so = b.alloc()

    def packet(rc):
        p, d, t = b.alloc(), b.alloc(), b.alloc()
        pb = bytearray(junk(0xF0))
        struct.pack_into('<i', pb, 0, rc)
        struct.pack_into('<Q', pb, 0x30, d)
        struct.pack_into('<Q', pb, 0x40, t if maybe(0.8) else 0)
        b.put(p, bytes(pb))
        dbb = bytearray(junk(0x88))
        for o in (0, 0x10, 0x20):
            buf = b.alloc()
            b.put(buf, junk(0x800))
            struct.pack_into('<IIQ', dbb, o, rnd.randrange(4), rnd.choice([0, 2, 8, 16]), buf)
        dbb[0x84] = rnd.choice([0, 1])
        b.put(d, bytes(dbb))
        tb = bytearray(junk(0x38))
        struct.pack_into('<Q', tb, 0x20, obj([(8, TRAILDEL)]) if maybe(0.5) else 0)
        b.put(t, bytes(tb))
        return p

    npk = rnd.choice([0, 1, 2, 3])
    pks = [packet(rnd.choice([1, 2, 2])) for _ in range(npk)]
    items = b.alloc()
    b.put(items, b''.join(struct.pack('<Q', p) for p in pks) + bytes(8))
    cur = packet(2) if maybe(0.6) else 0
    prev = packet(2) if maybe(0.5) else 0
    b.put(so + 0xA0, struct.pack('<Q', rnd.choice([cur, 0, pks[0] if pks else 0])))

    # emitter
    eb = bytearray(junk(0x248))
    evt = b.alloc()
    for off, fn in ((0x20, SRCGET), (0x38, VIS38), (0xD8, VISD8), (0x1C0, SET1C0)):
        b.put(evt + off, struct.pack('<Q', fn))
    struct.pack_into('<Q', eb, 0, evt)
    struct.pack_into('<Q', eb, 0x18, ch)
    struct.pack_into('<i', eb, 0x2C, frame)
    struct.pack_into('<Q', eb, 0x38, table)
    struct.pack_into('<Q', eb, 0x48, table2)
    struct.pack_into('<3f', eb, 0xA0, *[rnd.uniform(-2, 2) for _ in range(3)])
    eb[0xAC] = rnd.choice([0, 1])
    struct.pack_into('<fff', eb, 0xB0, *[rnd.uniform(-1, 1) for _ in range(3)])
    eb[0xC8] = rnd.getrandbits(8)
    struct.pack_into('<I', eb, 0xCC, (8 if maybe(0.5) else 0) | (0x1000 if maybe(0.3) else 0) | rnd.choice([0, 1, 4]))
    struct.pack_into('<Q', eb, 0xD0, hd)
    struct.pack_into('<Q', eb, 0x100, so)
    struct.pack_into('<QQQ', eb, 0x190, cur, prev, desc)
    head = rnd.randrange(size)
    struct.pack_into('<iiQi4xQ', eb, 0x1A8, rnd.choice([0, 10, 100, 0x1000000]), head, ring, size, pvals)
    struct.pack_into('<3ff', eb, 0x1E0, *[rnd.uniform(-3, 3) for _ in range(3)], rnd.choice([0.0, 0.3, 0.8]))
    live = rnd.choice([alive, alive, 2, cap, 1])
    struct.pack_into('<iiii', eb, 0x1F0, live, rnd.randrange(size), rnd.randrange(10), cap)
    struct.pack_into('<ffff', eb, 0x200, rnd.uniform(0, 2), 0, rnd.uniform(0, 1), rnd.uniform(0.2, 1))
    eb[0x210] = rnd.choice([0, 8, 0x18, 0x20, 0x24, 0x28, 4])
    struct.pack_into('<Qh', eb, 0x238, items, npk)
    b.put(emitter, bytes(eb))

    # heap: the free goes to the default allocator
    rtab, alloc = b.alloc(), b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, HEAPFREE)])))

    # stubs
    for k in range(8):
        buf = b.alloc()
        b.put(buf, junk(0x1000))
        ret.append((ALLOC, k, 0, buf))
    nb = b.alloc()
    b.put(nb, junk(0x100))
    ret.append((NEWA, 0, 0, nb))
    src = obj([(0x28, HASVAL)])
    b.put(src + 0x58, struct.pack('<Q', rnd.getrandbits(64)))
    ret.append((SRCGET, 0, 0, src if maybe(0.6) else 0))
    ret.append((HASVAL, 0, 0, rnd.choice([0, 1])))
    ret.append((VIS38, 0, 0, 1 if maybe(0.8) else 0))
    ret.append((VISD8, 0, 0, rnd.choice([0, 1])))
    ret.append((MEASURE, 0, 32, fbits(rnd.uniform(0, 2))))
    ret.append((DEPTH, 0, 32, fbits(rnd.uniform(-1, 1))))
    stack.append((HIT, 0, 3, 0, 1, rnd.choice([0, 1])))
    fns = (ALLOC, FREE, NEWA, PUSH, RESP, RESA, COPY, TRAIL, DESTROY, STEP, MEASURE, SRCGET, HASVAL, VIS38, VISD8,
           SET1C0, TRACK, HANDLER, DEPTH, HIT, TRAILDEL, HEAPFREE)
    stack += no_frame_writes(fns, 8)
    stack += [(t, k, 8, 0, 0, 0) for t in fns for k in range(8)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0, 0.0])
    return {0: emitter}, b.chunks, {'ret': ret, 'stack': stack}, {0: struct.unpack('<Q', struct.pack('<d', dt))[0]}


rnd = random.Random(67)
STATES = [state(case, rnd) for case in range(128)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
