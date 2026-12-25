# Entry states for InitEB9A20 (0x7100EB9A20), hand-made: x0 the stream, x1 the arena holder. The allocator stub
# (Fn_7100EBA1BC) leaves the object (garbage) in *x1; InitEB982C is a stub. The stream reads are stubs: a count
# of 0-12 properties, each id one of the 18 known or unknown, the size, and the values (the float reader, the count
# reader, the curve reader Fn_71004C6670 writing a head, 0-8 pairs and garbage through x0).
#   tools/synthsnap.py 0x7100EB9A20 tools/synth/FnEB9A20.py
#   tools/equiv.py 0x7100EB9A20 --real --no-step-in --no-build
import random
import struct

ALLOC, INIT = 0x7100EBA1BC, 0x7100EB982C
SHORT, LONG, FLOAT, COUNT, CURVE, SKIP = 0x710012C0C0, 0x71001A5D18, 0x7100595648, 0x71005523C4, 0x71004C6670, 0x71000D5760
CURVES = [0x70EA5C8B, 0xE9E30D31, 0xE5BC35CD, 0x7CB56477, 0x81C7FC35, 0x18CEAD8F, 0x86FA8563, 0x1FF3D4D9,
          0x13ACEC25, 0x8AA5BD9F, 0x77D725DD, 0xEEDE7467]
FLOATS = [0x370318A0, 0xB03CEBBE, 0xE1C550E3, 0xC8601296, 0xE0092F8A]
COUNTS = [0x1F086D0A]
IDS = CURVES + FLOATS + COUNTS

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
    nb = nc = ncv = 0
    for i in range(n):
        pid = rnd.choice(IDS) if rnd.random() < 0.85 else rnd.choice([0x12345678, 0x1F086D0B, 0xFFFFFFFF, 0])
        rets.append((LONG, i, 0, pid))
        rets.append((SHORT, i + 1, 0, rnd.choice([4, 8, 0x48]) | rnd.choice([0, 0xABC0000])))
        if pid in FLOATS:
            rets.append((FLOAT, nb, 32, rnd.randrange(1 << 32)))
            nb += 1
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
