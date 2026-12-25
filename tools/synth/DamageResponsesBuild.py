# Entry states for DamageResponses::AddSet (0x710034B040) and Build (0x710034AF44), hand-made: 0 to 8 responses (5 stay
# inside) with some values missing, 0 to 3 sets that are there already, inside (at most 2) or on the heap with or
# without room for one more. Both functions take (responses, component, source); Build reads the source from the
# responses instead.
#   tools/synthsnap.py <address> tools/synth/DamageResponsesBuild.py
#   tools/equiv.py <address> --real --no-step-in --max-insns 200000 --max-calls 2000 --native \
#       0x710034B5A4,0x710034B68C,0x710034C830,0x710034D0B8,0x710034CC54,0x710034CCB8,0x710034B96C,\
#0x7100F17300,0x7100002A38
import random
import struct

A = 0x7700000000
MAKE, DELETE, FREE, NEW = 0x7100002A48, 0x7100F419FC, 0x7100839D50, 0x71000227C0
HEAPS, FALLBACK = 0x710182C348, 0x710182C368
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(80):
    rnd = random.Random(3480 + case)
    base = A + case * 0x4000000
    self_, component, props, maker, made, sources, named, heap, pages = [base + k * 0x4000 for k in range(9)]
    blocks = base + 0x1000000
    chunks, ret, stack = [], [], []

    def source(at, items, count):
        """the properties of one set"""
        chunks.append((at + 0x50, struct.pack('<iiQ', count, count, items)))
        for k in range(count):
            b = bytearray(0xE0)
            for j in range(6):
                struct.pack_into('<QQ', b, 0x10 * j, maker if rnd.random() < 0.8 else 0, j)
            struct.pack_into('<f', b, 0x60, k + 0.5)
            chunks.append((items + 0xE0 * k, bytes(b)))

    source(props, sources, rnd.randrange(9))
    sets = rnd.randrange(4)
    nb = bytearray(0x180 * (sets + 1))
    chunks.append((props + 0x178, struct.pack('<iiQ', sets, sets, named)))
    for k in range(sets):
        source(named + 0x180 * k + 0x18, sources + 0x800 * (k + 1), rnd.randrange(4))
    chunks.append((maker, q(maker + 0x100)))
    chunks.append((maker + 0x100, q(*[MAKE] * 8)))
    chunks.append((made, q(made + 0x100)))
    chunks.append((made + 0x100, q(*[DELETE] * 8)))
    for i in range(120):
        stack += [(MAKE, i, 8, 0, 1, rnd.random() < 0.7), (MAKE, i, 8, 8, 8, made if rnd.random() < 0.8 else 0)]

    sb = bytearray(0x498)
    n = rnd.randrange(4)
    on_heap = n > 2 or rnd.random() < 0.3
    old = blocks + 0x800000
    if on_heap:
        struct.pack_into('<iBxxxi', sb, 0, n, 1, 0)
        struct.pack_into('<iiQQ', sb, 0x470, n, rnd.choice([n, n + 1, n + 3]), old, old)
    else:
        struct.pack_into('<iBxxxi', sb, 0, n, 0, n)
        struct.pack_into('<iiQQ', sb, 0x470, 0, 0, 0, self_ + 0x10)
    for k in range(3):
        at = 0x10 + 0x230 * k
        lst = bytearray(0x230)
        place = old + 0x230 * k if on_heap else self_ + at
        struct.pack_into('<iBxxxi', lst, 0, 1, 0, 1)
        struct.pack_into('<BQ', lst, 0x10, 0, 0)
        struct.pack_into('<Q', lst, 0x228, place + 0x10)
        if on_heap:
            chunks.append((place, bytes(lst)))
        elif k < 2:
            sb[at:at + 0x230] = lst
    struct.pack_into('<Qii', sb, 0x488, props, -1, -1)
    chunks.append((self_, bytes(sb)))
    for i in range(12):
        ret.append((NEW, i, 0, blocks + 0x20000 * i))
    chunks += [(HEAPS, q(blocks, 0, pages)), (FALLBACK, q(heap)), (pages, bytes(0x800))]
    chunks += [(heap, q(heap + 0x100)), (heap + 0x100, q(*[FREE] * 8))]
    STATES.append(({0: self_, 1: component, 2: props}, chunks, {'ret': ret, 'stack': stack}, {}))
