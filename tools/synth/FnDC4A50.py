# Entry states for InitDC4A50 (0x7100DC4A50), hand-made: x0 the cell vector (garbage), x1 the grid (0-3 columns,
# 0-3 rows), x2 the frustum corners (+0xE0..+0x134), x3 the item list (0-5 items of kind 0-4). The reserve
# stub Fn_7100DC508C gives the vector room for all cells or for one or two (the vector then grows through new[]
# and moves its cells); Fn_71001FF424 returns a plane set through x8; the item reserve stub gives the cell's list
# a buffer; the tests, new[] and Free are stubs.
#   tools/synthsnap.py 0x7100DC4A50 tools/synth/FnDC4A50.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100DC4A50 --real --no-step-in --no-build
import random
import struct

RESC, BUILD, SPHERE, BOX, RESI, NEWA = (0x7100DC508C, 0x71001FF424, 0x7100D5B498, 0x71001B51E0, 0x710016CDA4,
                                        0x71000227C0)


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xDC4A50)
for case in range(300):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, rets, mems = [], [], []
    cols, rows = rnd.randint(0, 3), rnd.randint(0, 3)
    if rnd.random() < 0.8:
        cols, rows = max(cols, 1), max(rows, 1)
    ncell = cols * rows
    cap = ncell if rnd.random() < 0.6 else rnd.choice([0, 1, 2])
    cdata = alloc(0xE0 * max(cap, 1))
    chunks.append((cdata, bytes(0xE0 * max(cap, 1))))
    mems += [(RESC, 0, 0, 4, 4, cap), (RESC, 0, 0, 8, 8, cdata)]
    vec = alloc(0x10)
    chunks.append((vec, bytes(rnd.randrange(256) for _ in range(0x10))))
    dims = alloc(8)
    chunks.append((dims, struct.pack('<ii', cols, rows)))
    fr = alloc(0x140)
    chunks.append((fr, bytes(0xE0) + struct.pack('<21f', *[rnd.uniform(-50, 50) for _ in range(21)])))
    ni = rnd.randint(0, 5)
    items = []
    for _ in range(ni):
        it = alloc(0xE0)
        chunks.append((it, bytes(0x38) + bytes([rnd.choice([0, 1, 2, 3, 4, 0xFF])]) + bytes(0xA7)))
        items.append(it)
    idata = alloc(8 * max(ni, 1))
    chunks.append((idata, struct.pack('<%dQ' % max(ni, 1), *(items or [0]))))
    il = alloc(0x10)
    chunks.append((il, struct.pack('<iiQ', ni, ni, idata)))
    for i in range(ncell):
        npl, npt = rnd.choice([6, 5, 0]), rnd.choice([8, 4, 0])
        mems.append((BUILD, i, 8, 0, 4, npl))
        for k in range(6):
            for j in range(4):
                mems.append((BUILD, i, 8, 4 + 16 * k + 4 * j, 4, fb(rnd.uniform(-9, 9))))
        mems.append((BUILD, i, 8, 0x64, 4, npt))
        for k in range(8):
            for j in range(3):
                mems.append((BUILD, i, 8, 0x68 + 12 * k + 4 * j, 4, fb(rnd.uniform(-9, 9))))
        mems.append((BUILD, i, 8, 0xC8, 1, rnd.randrange(2)))
    for i in range(40):
        rets.append((SPHERE, i, 0, rnd.choice([0, 1, 3, 2])))
        rets.append((BOX, i, 0, rnd.choice([0, 1, 3, 2])))
        b = alloc(0x100)
        rets.append((NEWA, i, 0, b))
        rb = alloc(0x100)
        mems += [(RESI, i, 0, 4, 4, 32), (RESI, i, 0, 8, 8, rb)]
    STATES.append(({0: vec, 1: dims, 2: fr, 3: il}, chunks, {'ret': rets, 'mem': mems}))
