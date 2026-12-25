# Entry states for Init1D8658 (0x71001D8658, placed-object slot table messages), hand-made: x0 the table (0-4
# slots with entries: shared resource, optional asset slot (with an asset object, locked or not), optional
# block; unlocked, so the native destructor stays shallow; the order list), x2 the message (kinds 0-4; kind 0 for an existing slot or the next one (the arrays
# grow), an empty or set asset key; kinds 1 / 2 for a slot in range or not, with or without the block). The
# asset source lookup gives a control block (object alive or gone) whose object hands out an asset reference;
# the reference copy / destructor / ReleaseObject run natively; the resizes (setting the new counts), the sort,
# Lock, AcquireAsset, ReleaseTaskItem, the handle destructor and Init1D90C8 are stubs.
#   tools/synthsnap.py 0x71001D8658 tools/synth/Fn1D8658.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x71001D8658 --real --no-step-in --no-build \
#       --native 0x7100047F30,0x7100019F00,0x710028989C
import random
import struct

FIND, GETREF, RESENT, RESORD, NULLREF = 0x710001A3BC, 0x710078FCAC, 0x71001D9400, 0x71001D92BC, 0x71001092E0
DESTROY = 0x710006D678


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x1D8658)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def g32():
        return rnd.getrandbits(32)

    chunks, rets, mems = [], [], []
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((0x7101825338, struct.pack('<Qi4x', dvt, 1000)))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', dvt, rnd.choice([2, 3]))))
        return o

    def asset():
        a = alloc(0x50)
        chunks.append((a, struct.pack('<ii', rnd.choice([2, 3]), 1) + bytes(0x48)))
        return a

    kind = rnd.choice([0, 0, 0, 1, 1, 2, 2, 3, 4])
    cnt = rnd.choice([0, 1, 2, 4])
    cap = 8
    ents = alloc(0xA0 * cap)
    eb = bytearray(0xA0 * cap)
    for k in range(cap):
        o = 0xA0 * k
        for j in range(0, 0x48, 4):
            struct.pack_into('<I', eb, o + j, g32())
        struct.pack_into('<QQ', eb, o + 0x48, alloc(0x10) if r(0.7) else 0, owner())
        if r(0.5):
            struct.pack_into('<QB7xQ?', eb, o + 0x58, asset(), rnd.randrange(2) if kind == 0 else 0,
                             rnd.getrandbits(48), True)
        struct.pack_into('<f4I?3xIB3xf', eb, o + 0x78, 1.5, g32(), g32(), g32(), g32(), r(0.5), g32(), 7, 2.0)
    chunks.append((ents, bytes(eb)))
    bits, recs, kinds, order = alloc(0x20), alloc(24 * cap), alloc(cap), alloc(4 * cap)
    chunks.append((bits, struct.pack('<I', g32())))
    chunks.append((recs, bytes(24 * cap)))
    chunks.append((kinds, bytes(cap)))
    oc = rnd.choice([cnt, cnt, max(cnt - 1, 0)])
    ol = list(range(oc))
    rnd.shuffle(ol)
    if ol and r(0.4):
        ol[rnd.randrange(len(ol))] = 0xFFFFFFFF
    chunks.append((order, struct.pack('<%dI' % cap, *(ol + [0x55] * (cap - len(ol))))))
    s = bytearray(0x240)
    struct.pack_into('<Q', s, 0x1F8, bits)
    struct.pack_into('<Q', s, 0x208, recs)
    struct.pack_into('<Q', s, 0x218, kinds)
    struct.pack_into('<I4xQi4xQ', s, 0x220, cnt, ents, oc, order)
    self = alloc(0x240)
    chunks.append((self, bytes(s)))
    newcap = cnt * 2 if cnt else 4
    mems.append((RESENT, 0, 0, 0, 4, newcap))
    mems.append((RESORD, 0, 0, 0, 4, newcap))
    # defaults
    dflt = alloc(0xA0)
    chunks.append((dflt + 0x90, struct.pack('<QQ', alloc(0x10), owner())))
    chunks.append((0x710182FB28, struct.pack('<Q', dflt)))
    # asset source
    ctrl = alloc(0x20)
    cvt = alloc(0x20)
    chunks.append((cvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((ctrl, struct.pack('<QiiII', cvt, rnd.choice([0, 0, 8]), 0, rnd.choice([1, 3]), rnd.choice([0, 2]))))
    srcvt = alloc(0x40)
    chunks.append((srcvt, struct.pack('<8Q', *([GETREF] * 8))))
    src = alloc(0x20)
    chunks.append((src, struct.pack('<Q', srcvt)))
    mems.append((FIND, 0, 8, 0, 8, ctrl))
    mems.append((FIND, 0, 8, 8, 8, src))
    mems.append((GETREF, 0, 8, 0, 8, asset() if r(0.8) else 0))
    mems.append((GETREF, 0, 8, 8, 8, 0))
    rets.append((NULLREF, 0, 0, 0x710182C840))
    mems.append((0x71000AC7F0, 0, 0, 8, 1, rnd.randrange(2)))
    # message
    d = bytearray(0x100)
    for j in range(0, 0x100, 4):
        struct.pack_into('<I', d, j, g32())
    if kind == 0:
        struct.pack_into('<I', d, 0x10, rnd.choice([0, 1, cnt, cnt]) if cnt else 0)
        struct.pack_into('<f', d, 0x18, rnd.uniform(0, 2))
        struct.pack_into('<i', d, 0x20, rnd.randrange(4))
        if r(0.4):
            struct.pack_into('<i32x', d, 0x28, -1)
        d[0xD8] = rnd.randrange(2)
    elif kind in (1, 2):
        struct.pack_into('<I', d, 0xC, rnd.choice([0, 1, 3, 6]))
        d[0x84] = rnd.randrange(2)
        d[0x90] = rnd.randrange(2)
    data = alloc(0x100)
    chunks.append((data, bytes(d)))
    msg = alloc(0x10)
    chunks.append((msg, struct.pack('<I4xQ', kind, data)))
    STATES.append(({0: self, 1: 0, 2: msg}, chunks, {'ret': rets, 'mem': mems}))
