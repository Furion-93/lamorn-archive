# Entry states for DestroyGraph8F2290 (0x71008F2290, src/game/DestroyGraph8F2290.cpp), hand-made: a graph whose
# arrays have data or not (blocks of a heap in the heap region table, its Free a stub), parts at +0x236C8 /
# +0x14B00..+0x14B18 present or not (with their own arrays and a deletable object, a stub), three callback lists
# with 0..3 nodes, pool roots set or not, and 0..3 elements (their destructor is a stub):
#   tools/synthsnap.py 0x71008F2290 tools/synth/DestroyGraph8F2290.py
#   tools/equiv.py 0x71008F2290 --real --no-step-in
import random
import struct

A = 0x7900000000
RET = 0x710006D674
HEAPFREE = 0x7100A64FC0   # the heap's Free (vtable +0x30): a stub
DELETE = 0x710087634C     # a deletable part's Delete (vtable +0x08): a stub
REGIONS = 0x710182C348
STATES = []

for case in range(48):
    rnd = random.Random(case)
    base = A + case * 0x10000000
    self, heap, heapobj, table, misc = base, base + 0x1000000, base + 0x8000000, base + 0x8100000, base + 0x8200000
    blk = [heap + 0x1000 * i for i in range(256)]
    nb = [0]

    def block():
        nb[0] += 1
        return blk[nb[0]] if rnd.random() < 0.7 else 0

    chunks = [(REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 8),
              (heapobj, struct.pack('<Q', heapobj + 0x100)), (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE])))]

    def put(off, data):
        chunks.append((self + off, data))

    def ptr(off, v):
        put(off, struct.pack('<Q', v))

    # plain arrays: their data
    for off in (0x23680, 0x23670, 0x23660, 0x23650, 0x23638, 0x14B40, 0x14B28, 0x14A98, 0x14A88, 0x14A68, 0x14A58,
                0x14A48):
        ptr(off, block())
    # part A (+0x236C8): arrays at +0x08 / +0x18
    pa = block()
    ptr(0x236C8, pa)
    if pa:
        chunks.append((pa, struct.pack('<QQQQQ', 0, 0, block(), 0, block())))
    # part C (+0x14B18): arrays at +0x08 / +0x18 / +0x28
    pc = block()
    ptr(0x14B18, pc)
    if pc:
        chunks.append((pc, struct.pack('<QQQQQQQ', 0, 0, block(), 0, block(), 0, block())))
    # parts B: an array and a deletable object
    for off in (0x14B10, 0x14B08, 0x14B00):
        p = block()
        ptr(off, p)
        if p:
            d = misc + 0x1000 * (off & 0xFF) if rnd.random() < 0.6 else 0
            chunks.append((p, struct.pack('<QQQ', 0, block(), d)))
            if d:
                chunks += [(d, struct.pack('<Q', d + 0x100)), (d + 0x100, struct.pack('<2Q', RET, DELETE))]
    # the callback lists
    for li, off in enumerate((0x235D8, 0x235C0, 0x235A8)):
        n = rnd.randrange(4)
        nodes = [misc + 0x40000 + 0x10000 * li + 0x100 * k for k in range(n)]
        put(off, struct.pack('<QQQ', nodes[0] if n else 0, nodes[-1] if n else 0, n))
        for k, a in enumerate(nodes):
            chunks.append((a, struct.pack('<QQQ', 0, nodes[k - 1] if k else 0, nodes[k + 1] if k + 1 < n else 0)
                           + bytes(0x20) + struct.pack('<Q', self + off)))
    # the pools' roots
    for off in (0x15578, 0x14B48, 0xA860, 0x430):
        put(off + 0x14, struct.pack('<5I', 1, 2, 3, 4, 5) + struct.pack('<Q', misc + 0x90000 + off if rnd.random() < 0.6 else 0))
    # the elements
    ne = rnd.randrange(4)
    put(0x14A70, struct.pack('<iiQ', ne, ne, blk[200] if ne else block()))
    STATES.append(({0: self}, chunks))
