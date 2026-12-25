# Entry states for Init1FD15C (0x71001FD15C, clip frustum for a box), hand-made: x0 the owner (own planes, cache
# flag), x1 the box (kind, flags 0 / 0x10 / 2 / 0x12, extents some negative), x3 the planes, x2 / x4 values for
# the getter, x5 / x6 the getter (plain or virtual member pointer to a stub returning a frustum), w7 clip or
# not, stack: the cache flag and the other plane set (valid or not). Planes and axes are random so some face
# along the axes and some do not. fn_71001FD820 (U) is a stub writing the built frustum's valid flag; the
# getter and Init1FD480 are stubs.
#   tools/synthsnap.py 0x71001FD15C tools/synth/Fn1FD15C.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x71001FD15C --real --no-step-in --no-build
import random
import struct

GET, BUILD = 0x710078FCAC, 0x71001FD820


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x1FD15C)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    def rv(lo=-3, hi=3):
        return rnd.uniform(lo, hi)

    chunks, rets, mems = [], [], []

    def frustum(valid=True):
        f = alloc(0xD0)
        b = bytearray(0xD0)
        for k in range(4):
            struct.pack_into('<4f', b, 4 + 16 * k, rv(-1, 1), rv(-1, 1), rv(-1, 1), rv(-1, 1))
        struct.pack_into('<3f', b, 0x68, rv(-1, 1), rv(-1, 1), rv(-1, 1))
        struct.pack_into('<3f', b, 0x80, rv(-1, 1), rv(-1, 1), rv(-1, 1))
        b[0xCC] = 1 if valid else 0
        chunks.append((f, bytes(b)))
        return f

    own = alloc(0xA7C0)
    chunks.append((own + 0x12C, bytes(0xD0)))
    chunks.append((own + 0xA7B8, bytes([rnd.randrange(2)])))
    box = alloc(0x40)
    mn = [rv(), rv(), rv()]
    ext = [rnd.choice([1.0, 2.0, -0.5, 0.0]) for _ in range(3)]
    chunks.append((box, struct.pack('<BB2x6f', rnd.randrange(8), rnd.choice([0, 0x10, 2, 0x12, 0x11]), *mn,
                                    *[mn[k] + ext[k] for k in range(3)]) + bytes(0x10)))
    planes = frustum()
    other = frustum(r(0.6))
    res = frustum()
    rets.append((GET, 0, 0, res))
    mems.append((BUILD, 0, 0, 0xCC, 1, rnd.choice([0, 1, 1])))
    if r(0.5):
        fn, adj = GET, 0
        this = own
    else:
        vt = alloc(0x20)
        chunks.append((vt, struct.pack('<4Q', GET, GET, GET, GET)))
        chunks.append((own, struct.pack('<Q', vt)))
        fn, adj = 0x10, 1
    args = [(0, 1, rnd.randrange(2)), (8, 8, other)]
    STATES.append(({0: own, 1: box, 2: rnd.getrandbits(32), 3: planes, 4: rnd.getrandbits(32), 5: fn, 6: adj,
                    7: rnd.randrange(2)}, chunks, {'ret': rets, 'mem': mems, 'args': args}))
