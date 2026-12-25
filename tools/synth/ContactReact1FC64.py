# Entry states for ContactReact1FC64 (0x7100F1FC64, src/b5/ContactReact1FC64.cpp), hand-made: the other entity
# (type 0x21C57D2B or not, record handle, +0x1C0) with its record (ready or not), the busy / flagged entities, the
# 0xBCA078F7 entity's object, the builder (0x4A8D8E14, on or off) and the 0xA60A6693 target, the component's height,
# flags and handles; contacts with 0..3 surface pairs (kinds from the three kind globals or others, normals, ids,
# point ranges, entities whose parameter object has flags and a type), the world's flag at +0x6F0924. The stubs
# give the key flag, the probe point, the targets of the surfaces, the record floors:
#   tools/synthsnap.py 0x7100F1FC64 tools/synth/ContactReact1FC64.py
#   tools/equiv.py 0x7100F1FC64 --real --no-step-in --native <NATIVE, printed by this spec> --max-insns 60000
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder  # noqa: E402

BASE = 0x7700000000
OTHER, BUSY, FLAG, IDS, BUILDER, TARGET, VIA = (0x21C57D2B, 0x81519976, 0xC0AF4F1D, 0xBCA078F7, 0x4A8D8E14,
                                                0xA60A6693, 0x749749F1)
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in (OTHER, BUSY, FLAG, IDS, BUILDER, TARGET, VIA))
FLAGGED, TARGETOF, SETA, SETB, PROBE, FLOOR = (0x7100082D3C, 0x710047BB30, 0x71001B6CB0, 0x71001B6DF0,
                                               0x71001B7970, 0x71005222D0)
SOURCE, CONVERT, DTOR_OBJ, DTOR_SRC, SOURCE_AT, DTOR301 = (0x71002FE208, 0x71002FF5EC, 0x71002FD6F4, 0x71002FDD1C,
                                                           0x710047BF04, 0x7100301C94)
KIND_A, KIND_B, KIND_C = 0x1111, 0x2222, 0x3333
STATES = []


def state(case, rnd):
    self_, world, misc = BASE, BASE + 0x1000000, BASE + 0x2000000
    b = Builder(BASE + 0x10000000, world)
    calls = {'ret': [], 'stack': []}

    def h(k):
        return 0x30100 + 0x40 * k + case

    def maybe(p=0.85):
        return rnd.random() < p
    # the record table
    table = b.alloc()
    b.put(world + 0x6F02B8, struct.pack('<Q', table if maybe(0.9) else 0))
    b.put(world + 0x6F0924, struct.pack('<I', rnd.choice([0, 1])))
    rh = 0x500 + case
    rec = b.alloc()
    b.put(table + 0x10 + (rh & 0x7FF) * 8, struct.pack('<Q', rec if maybe() else 0))
    rb = bytearray(0x150)
    struct.pack_into('<I', rb, 0, rh if maybe() else rh + 1)
    struct.pack_into('<I', rb, 0x14C, rnd.choice([0, 1, 1]))
    b.put(rec, bytes(rb))
    # other (also the component's owner)
    oh = h(0)
    other = b.entity(oh, {0x10: OTHER if case % 15 != 3 else IDS})
    oobj = b.alloc()
    b.put(other + 0x30, struct.pack('<Q', oobj))
    b.put(oobj + 8, struct.pack('<f', rnd.uniform(-1, 1)))
    b.put(other + 0x140, struct.pack('<I', rh if maybe(0.9) else 0xFFFFFFFF))
    b.put(other + 0x1C0, struct.pack('<I', rnd.choice([0, 1])))
    # busy / flagged / ids entities
    pairs = []
    if maybe(0.3):
        e = b.entity(h(1), {0x10: BUSY})
        b.put(e + 0x194C, bytes([rnd.choice([0, 1])]))
        pairs.append((BUSY, h(1)))
    if maybe(0.4):
        e = b.entity(h(2), {0x10: FLAG})
        t = b.alloc()
        b.put(e + 0x30, struct.pack('<Q', t))
        pairs.append((FLAG, h(2)))
    calls['ret'].append((FLAGGED, 0, 0, rnd.choice([0, 0, 1])))
    if maybe(0.6):
        e = b.entity(h(3), {0x10: IDS})
        p1, p2 = b.alloc(), b.alloc()
        b.put(e + 0x2E8, struct.pack('<Q', p1))
        b.put(p1, struct.pack('<Q', p2))
        b.put(p2 + 8, struct.pack('<Q', b.alloc()))
        pairs.append((IDS, h(3)))
    rnd.shuffle(pairs)
    params = b.params(pairs + [(0x77, 1)])
    # builder and target
    bh, th = h(4), h(5)
    be = b.entity(bh, {0x10: BUILDER if maybe(0.9) else TARGET})
    b.put(be + 0xF0, struct.pack('<Q', b.alloc()))
    b.put(be + 0xF8, bytes([1 if maybe(0.85) else 0]))
    b.entity(th, {0x10: TARGET if maybe(0.85) else BUILDER})
    # kinds
    for addr, v in ((0x71019C343C, KIND_A), (0x71019C3464, KIND_B), (0x71019C3450, KIND_C)):
        b.put(addr, struct.pack('<I', v))
    # contacts
    n = rnd.choice([0, 1, 2, 3])
    npts = 8
    pts = b.alloc()
    b.put(pts, b''.join(struct.pack('<3f', *[rnd.uniform(-3, 3) for _ in range(3)]) for _ in range(npts)))
    items = b.alloc()
    ib = bytearray(0x90 * n)
    for k in range(n):
        for half in (0, 0x48):
            o = 0x90 * k + half
            first = rnd.randrange(npts)
            last = first + rnd.choice([-1, 0, 2]) if first < npts - 2 else first
            ny = rnd.choice([1.0, 0.8, 0.3, -0.5, 0.0])
            struct.pack_into('<Ihh3f', ib, o, 0, first, last, rnd.uniform(-0.5, 0.5), ny, rnd.uniform(-0.5, 0.5))
            struct.pack_into('<III', ib, o + 0x1C, rnd.choice([KIND_A, KIND_B, KIND_C, 0x99, 0x99]),
                             rnd.getrandbits(32), rnd.getrandbits(32))
            eh = h(6 + 2 * k + (half != 0))
            se = b.entity(eh, {0x10: rnd.choice([VIA, OTHER])})
            sp = b.alloc()
            svt = b.alloc()
            b.put(se + 0x20, struct.pack('<Q', sp if maybe(0.9) else 0))
            b.put(sp, struct.pack('<Q', svt))
            b.put(svt + 0x10, struct.pack('<Q', TYPE_FNS[rnd.choice([VIA, VIA, OTHER])]))
            b.put(sp + 0x8C, struct.pack('<H', rnd.choice([0, 0x100, 0x800, 0x900])))
            struct.pack_into('<II', ib, o + 0x30, rh if rnd.random() < 0.5 else 0x12345, eh if maybe(0.9) else 0xFFFFFFFF)
    b.put(items, bytes(ib) + bytes(16))
    cb = bytearray(0xBE0)
    struct.pack_into('<i', cb, 0x48, n)
    struct.pack_into('<Q', cb, 0x968, items)
    struct.pack_into('<Q', cb, 0xBD0, pts)
    contacts = b.alloc()
    b.put(contacts, bytes(cb))
    # the component
    c = bytearray(0xF0)
    struct.pack_into('<Q', c, 0x20, params)
    struct.pack_into('<III', c, 0x88, oh if maybe(0.95) else h(9), bh if maybe(0.9) else 0xFFFFFFFF, 0)
    struct.pack_into('<I', c, 0x94, th if maybe(0.9) else 0xFFFFFFFF)
    struct.pack_into('<f', c, 0xE0, rnd.choice([-1.0, 0.0, 0.5, 2.0]))
    c[0xEC] = rnd.choice([0, 1])
    c[0xEE] = rnd.choice([0, 1, 1])
    b.put(self_, bytes(c))
    # stub results
    calls['ret'] += [(PROBE, 0, 32 + i, fbits(rnd.uniform(-2, 2))) for i in range(3)]
    for k in range(12):
        calls['ret'].append((TARGETOF, k, 0, b.alloc() if rnd.random() < 0.25 else 0))
        calls['stack'].append((FLOOR, k, 8, 4, 4, fbits(rnd.uniform(-3, 3))))
    for fn, regs in ((FLAGGED, (1,)), (SETA, (1,)), (SETB, (1,)), (FLOOR, (8,)), (SOURCE, (7, 8)), (CONVERT, (3, 4, 8)),
                     (DTOR_OBJ, (0,)), (DTOR_SRC, (0,)), (SOURCE_AT, (8,)), (DTOR301, (0,)), (TARGETOF, (1,))):
        calls['stack'] += [(fn, k, r, 0, 0, 0) for k in range(12) for r in regs]
    return {0: self_, 1: world, 2: other, 3: contacts}, b.chunks, calls, {}


rnd = random.Random(21)
STATES = [state(case, rnd) for case in range(96)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
