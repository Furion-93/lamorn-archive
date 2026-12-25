# Entry states for GridQuery2C6010 (0x71002C6010), hand-made: a 32-cell grid with a few cells in state 2
# (others 0, 1 or 3), cell boxes that overlap the query box or lie apart on one axis, 0..4 items per cell
# with own boxes, no shape, an empty shape or 1..3 parts (some null). The stubbed part test returns 0 or 1
# by call number.
#   tools/synthsnap.py 0x71002C6010 tools/synth/GridQuery2C6010.py
#   tools/equiv.py 0x71002C6010 --real --no-step-in --max-insns 200000
import random
import struct

A = 0x7700000000
TEST = 0x71002C6280
STATES = []
rnd = random.Random(7)


def box(apart):
    lo = [rnd.uniform(-2, 0.5) for _ in range(3)]
    hi = [v + rnd.uniform(0.5, 3) for v in lo]
    if apart:
        ax = rnd.randrange(3)
        if rnd.randrange(2):
            lo[ax], hi[ax] = 1.5, 2.5      # above the query's max 1
        else:
            lo[ax], hi[ax] = -3.0, -1.5    # below the query's min -1
    return struct.pack('<6f', *lo, *hi)


for case in range(12):
    base = A + case * 0x1000000
    grid, qbox, out, data, shapes, parts = [base + k * 0x100000 for k in range(6)]
    g = bytearray(0x50 * 32)
    chunks = [(qbox, struct.pack('<6f', -1, -1, -1, 1, 1, 1))]
    for c in range(32):
        cb = bytearray(0x50)
        st = 2 if rnd.random() < 0.3 + 0.05 * case else rnd.choice([0, 1, 3])
        struct.pack_into('<I', cb, 0, st)
        cb[4:0x1C] = box(rnd.random() < 0.25)
        n = rnd.randrange(5) if st == 2 else rnd.randrange(3)
        ids, boxes, ents = data + c * 0x1000, data + c * 0x1000 + 0x100, data + c * 0x1000 + 0x400
        struct.pack_into('<Q', cb, 0x28, ids)
        struct.pack_into('<i', cb, 0x30, n)
        struct.pack_into('<Q', cb, 0x38, boxes)
        struct.pack_into('<Q', cb, 0x48, ents)
        g[0x50 * c:0x50 * c + 0x50] = cb
        if not n:
            continue
        chunks.append((ids, struct.pack('<%dI' % n, *[0x100 * c + j + case for j in range(n)])))
        chunks.append((boxes, b''.join(box(rnd.random() < 0.3) for _ in range(n))))
        eb = bytearray(0x48 * n)
        for j in range(n):
            kind = rnd.randrange(4)     # 0, 1: no shape, 2: empty shape, 3: parts
            sh = 0
            if kind >= 2:
                sh = shapes + (c * 8 + j) * 0x100
                np_ = 0 if kind == 2 else rnd.randrange(1, 4)
                pp = parts + (c * 8 + j) * 0x40
                s = bytearray(0x38)
                struct.pack_into('<i', s, 0, np_)
                struct.pack_into('<Q', s, 0x30, pp)
                chunks.append((sh, bytes(s)))
                if np_:
                    chunks.append((pp, b''.join(struct.pack('<QQ', 0 if rnd.random() < 0.2 else base + 0xF00000 + k * 8, 0)
                                                for k in range(np_))))
            struct.pack_into('<Q', eb, 0x48 * j, sh)
            eb[0x48 * j + 8:0x48 * j + 0x44] = struct.pack('<15f', *[rnd.uniform(-1, 1) for _ in range(15)])
        chunks.append((ents, bytes(eb)))
    chunks.append((grid, bytes(g)))
    calls = {'ret': [(TEST, k, 0, rnd.randrange(2) | rnd.randrange(2) << 8) for k in range(40)]}
    STATES.append(({0: grid, 1: qbox, 2: out}, chunks, calls))
