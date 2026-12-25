# Entry states for Fn_71004E1860, hand-made: six sorted lists of cell keys with 0x30-byte records (self + 0xF0, stride
# 0x28; one is empty) and 1-12 changes with a list index 0-5, whose cells are in the list, twice in it, or new. A
# generated index lies outside the six entries on the stack, so those differences say nothing.
#   tools/synthsnap.py 0x71004E1860 tools/synth/MergeCells4E1860.py
#   tools/equiv.py 0x71004E1860 --real --no-step-in --max-insns 60000 --max-calls 200
import random
import struct

A = 0x7700000000


def key(c):
    x, y, z = (v + 0x100000 & 0x1FFFFF for v in c)
    return x << 42 | y << 21 | z


STATES = []
for case in range(12):
    rnd = random.Random(case * 7 + 3)
    base = A + case * 0x10000000
    self_, world, p1, p2, info, events, vtab, objs = (base + k * 0x100000 for k in range(8))
    stamp = 50
    w = bytearray(0x100)
    struct.pack_into('<Q', w, 0x38, p1)
    struct.pack_into('<IB', w, 0x28, 0x1234, 1)
    w[0x2D] = case & 1
    struct.pack_into('<i', w, 0x98, stamp)
    chunks = [(world, bytes(w)), (p1 + 0x28, struct.pack('<Q', p2)), (p2 + 0x18, struct.pack('<Q', info)),
              (vtab, struct.pack('<2Q', 0x71004E2030, 0x71004E2030))]
    cells, lists = [], b''
    for k in range(6):
        n = 0 if k == case % 6 else rnd.randint(1, 14)
        own = [tuple(rnd.randint(-3, 3) for _ in range(3)) for _ in range(n)]
        if n > 2:
            own[1] = own[0]
        own.sort(key=key)
        cells.append(own)
        keys, recs = base + 0x1000000 + k * 0x10000, base + 0x2000000 + k * 0x10000
        rec = b''
        for c in own:
            r = bytearray(struct.pack('<3iiQQiiBB', *c, k, 0x5000 + k, 0x6000, 7, rnd.choice([49, 50, 51, 0]), 1, rnd.randint(0, 1)))
            rec += bytes(r).ljust(0x30, b'\0')
        lists += struct.pack('<iiQiiQQ', n, 64, keys, n, 64, recs, 0)
        chunks += [(keys, struct.pack('<%dQ' % n, *map(key, own)).ljust(0x400, b'\0')), (recs, rec.ljust(0x1800, b'\0'))]
    chunks.append((self_ + 0xF0, lists))
    n = [1, 2, 3, 5, 8, 12][case % 6]
    ev = b''
    for i in range(n):
        k = rnd.randrange(6)
        c = rnd.choice(cells[k]) if cells[k] and rnd.random() < 0.7 else tuple(rnd.randint(-3, 3) for _ in range(3))
        ev += struct.pack('<3iiQQ', *c, k, 0x7000 + i, objs + i * 0x40)
        chunks.append((objs + i * 0x40, struct.pack('<Qi', vtab, rnd.choice([1, 0, 5]))))
    chunks.append((events, ev))
    chunks.append((info + 0x38, struct.pack('<6Qi4xQ', *[2] * 6, n, events)))
    STATES.append(({0: self_, 1: world}, chunks))
