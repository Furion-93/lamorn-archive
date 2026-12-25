# Entry states for InitEBD760 (0x7100EBD760), hand-made: x0 the stream, x1 the arena holder. The allocator stub
# (Fn_7100EBDF60) leaves the object (garbage) in *x1; InitEBD558 is a stub. The stream reads are stubs: a count
# of 0-12 properties, each id one of the 18 known or unknown, the size, and the values (the float reader, the count
# reader, the curve reader Fn_71004C6670 writing a head, 0-8 pairs and garbage through x0).
#   tools/synthsnap.py 0x7100EBD760 tools/synth/FnEBD760.py
#   tools/equiv.py 0x7100EBD760 --real --no-step-in --no-build
import random
import struct

ALLOC, INIT = 0x7100EBDF60, 0x7100EBD558
SHORT, LONG, FLOAT, COUNT, CURVE, SKIP = 0x710012C0C0, 0x71001A5D18, 0x7100595648, 0x71005523C4, 0x71004C6670, 0x71000D5760
CURVES = [0xE6A787F1, 0xD11DCB04, 0xBB0331EA, 0x60C7815D, 0x4824EAB9, 0x4073216A, 0x10B75E19, 0x78E278D1, 0xF81EB706, 0x23DA07B1, 0x3C4B6CD1, 0xE98C92BF]
FLOATS = [0x370318A0, 0x4A5A87A1, 0x1BA33CFC, 0x5BE39433, 0x7C58F302, 0xE1BBB8B4, 0xE0092F8A]
COUNTS = [0x1F086D0A]
BOOLS = [0x29980A2D]
IDS = CURVES + FLOATS + COUNTS + BOOLS
BOOL = 0x71005955E4

STATES = []
rnd = random.Random(0xEB7850)
for case in range(300):
    base = 0x7700000000 + case * 0x1000000
    obj = base + 0x10000
    chunks = [(obj, bytes(rnd.randrange(256) for _ in range(0x390))), (base, bytes(0x40)), (base + 0x100, bytes(0x40))]
    rets, mems = [], []
    mems.append((ALLOC, 0, 1, 0, 8, obj))
    n = rnd.choice([0, 1, 3, 6, 12])
    rets.append((SHORT, 0, 0, n | (rnd.choice([0, 0x10000]))))
    nb = nc = ncv = nbo = 0
    for i in range(n):
        pid = rnd.choice(IDS) if rnd.random() < 0.85 else rnd.choice([0x12345678, 0x1F086D0B, 0xFFFFFFFF, 0])
        rets.append((LONG, i, 0, pid))
        rets.append((SHORT, i + 1, 0, rnd.choice([4, 8, 0x48]) | rnd.choice([0, 0xABC0000])))
        if pid in FLOATS:
            rets.append((FLOAT, nb, 32, rnd.randrange(1 << 32)))
            nb += 1
        elif pid in BOOLS:
            rets.append((BOOL, nbo, 0, rnd.choice([0, 1, 0x101, 2])))
            nbo += 1
        elif pid in COUNTS:
            rets.append((COUNT, nc, 0, rnd.randrange(-3, 100) & 0xFFFFFFFF))
            nc += 1
        elif pid in CURVES:
            cnt = rnd.randint(0, 8)
            mems.append((CURVE, ncv, 0, 0, 4, rnd.randrange(1 << 32)))
            mems.append((CURVE, ncv, 0, 4, 4, cnt))
            for k in range(8):
                mems.append((CURVE, ncv, 0, 8 + 8 * k, 8, rnd.randrange(1 << 64)))
            ncv += 1
    STATES.append(({0: base, 1: base + 0x100}, chunks, {'ret': rets, 'mem': mems}))
