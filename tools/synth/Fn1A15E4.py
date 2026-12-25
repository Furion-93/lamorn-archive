# Entry states for Fn_71001A15E4 (nearest collider around a point), hand-made: x0 a world (stamp +0x28, the grid
# list +0x14AE0, the part hint +0x1558C), x1 a point, the flags / masks / mode arguments drawn, x5 a byte mask,
# x6 two excluded ids, s0 the radius, the stack arguments sub objects / extra tests / y margin. The cell collector
# (stub) writes 1-3 cells of 1-4 colliders into the caller's small vector, the part collector 0-3 parts; the
# colliders have boxes near the point, masks, flag bytes, ids, normals and hit infos (distance, point, stamp).
# The hit tests answer per call.
#   tools/synthsnap.py 0x71001A15E4 tools/synth/Fn1A15E4.py
#   tools/equiv.py 0x71001A15E4 --real --no-step-in --no-build
import random
import struct

CELLS = 0x71001A1EB8
TEST = 0x71001A2194
TEST_A = 0x71001A3BF4
TEST_B = 0x71001A3D00
PARTS = 0x71001A3080


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def f(v):
    return struct.pack('<f', v)


STATES = []
rnd = random.Random(0x1A15E4)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    world, pt, bmask, ids = base, base + 0x100000, base + 0x100100, base + 0x100200
    heap = [base + 0x200000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    p = [rnd.uniform(-5, 5) for _ in range(3)]
    chunks.append((pt, b''.join(f(v) for v in p)))
    chunks.append((bmask, bytes((rnd.randrange(64),))))
    chunks.append((ids, struct.pack('<ii', rnd.choice((-1, 3, 4)), rnd.choice((-1, 5, 6)))))
    stamp = rnd.randrange(1, 100)
    chunks.append((world, b'\0' * 0x30))
    chunks.append((world + 0x28, struct.pack('<I', stamp)))
    grids = alloc(0x58 * 2)
    chunks.append((world + 0x14AE0, struct.pack('<i4xQ', 2, grids)))
    chunks.append((world + 0x1558C, struct.pack('<i', rnd.choice((0, 4)))))
    vt = alloc(0x40)
    chunks.append((vt, struct.pack('<8Q', *([0x710006D678] * 8))))
    ref = alloc(0x20)
    chunks.append((ref, struct.pack('<QI', vt, 0x40000000)))

    def collider():
        c = alloc(0x200)
        hit = alloc(0x20)
        chunks.append((hit, f(rnd.uniform(0, 9)) + b''.join(f(rnd.uniform(-5, 5)) for _ in range(3)) +
                       struct.pack('<4xI', stamp if rnd.random() < 0.1 else 0)))
        cont = 0
        if rnd.random() < 0.6:
            cont = alloc(0x700)
            chunks.append((cont + 0x610, struct.pack('<I', rnd.choice((0, 1)))))
        lo = [v - rnd.uniform(-1, 3) for v in p]
        hi = [v + rnd.uniform(-1, 3) for v in p]
        n = [rnd.uniform(-1, 1) for _ in range(3)]
        cen = [v + rnd.uniform(-40, 40) for v in p]
        masks = rnd.choice((0xFFFFFFFF, 0x00010001, 0x00FF0000, 0x0000FFFF, 0x00030002))
        body = bytearray(0x158)
        struct.pack_into('<Q', body, 0x20, cont)
        struct.pack_into('<I', body, 0x40, masks)
        struct.pack_into('<f', body, 0x44, rnd.uniform(0, 3))
        struct.pack_into('<3f', body, 0x4C, *n)
        struct.pack_into('<3f', body, 0x60, *cen)
        struct.pack_into('<3f', body, 0x6C, *lo)
        struct.pack_into('<3f', body, 0x78, *hi)
        for j in range(6):
            body[0x84 + j] = rnd.choice((0, 0, 0, 1, 0xFF))
        struct.pack_into('<i', body, 0x148, rnd.choice((-1, 3, 5, 7)))
        struct.pack_into('<Q', body, 0x150, hit)
        chunks.append((c, bytes(body)))
        return c

    stack, ret = [], []
    ncell = rnd.choice((0, 1, 2, 3))
    cellptrs = []
    for _ in range(ncell):
        cell = alloc(0x10)
        ni = rnd.randrange(1, 5)
        items = alloc(8 * ni)
        chunks.append((items, struct.pack('<%dQ' % ni, *[collider() for _ in range(ni)])))
        chunks.append((cell, struct.pack('<i4xQ', ni, items)))
        cellptrs.append(cell)
    if cellptrs and rnd.random() < 0.3:
        cellptrs.append(cellptrs[0])        # a cell twice: its colliders are stamped already
    carr = alloc(8 * max(len(cellptrs), 1))
    chunks.append((carr, struct.pack('<%dQ' % max(len(cellptrs), 1), *(cellptrs or [0]))))
    stack.append((CELLS, 0, 1, 0, 4, len(cellptrs)))
    stack.append((CELLS, 0, 1, 0x220, 8, carr))
    for n in range(40):
        np_ = rnd.choice((0, 1, 2, 3))
        parr = alloc(16 * max(np_, 1))
        chunks.append((parr, b''.join(struct.pack('<QQ', collider(), ref) for _ in range(np_)) or b'\0' * 16))
        stack.append((PARTS, n, 1, 0, 4, np_))
        stack.append((PARTS, n, 1, 4, 4, max(np_, 4)))
        stack.append((PARTS, n, 1, 8, 8, parr))
        ret.append((TEST, n, 0, int(rnd.random() < 0.7)))
        ret.append((TEST_A, n, 0, int(rnd.random() < 0.5)))
        ret.append((TEST_B, n, 0, int(rnd.random() < 0.5)))
    regs = {0: world, 1: pt, 2: rnd.choice((0xFFFF, 0x0001, 0x0002, 0x0006, 0x00F1)), 3: rnd.choice((1, 0xFF, 2)),
            4: rnd.choice((0, 1)), 5: bmask, 6: ids, 7: rnd.choice((0, 1, 2))}
    args = [(0, 4, rnd.choice((0, 1))), (8, 4, rnd.choice((0, 1))), (16, 4, rnd.choice((0, 1)))]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret, 'args': args}, {0: fbits(rnd.uniform(0.5, 4))}))
