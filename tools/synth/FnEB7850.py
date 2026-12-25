# Entry states for InitEB7850 (0x7100EB7850), hand-made: x0 the stream, x1 the arena holder. The allocator stub
# (Fn_7100EB7E4C) leaves the object (garbage) in *x1; InitEB76EC is a stub. The stream reads are stubs: a count
# of 0-12 properties, each id one of the 16 known or unknown, the size, and the values (ReadBool, the count
# reader, the curve reader Fn_71004C6670 writing a head, 0-8 pairs and garbage through x0).
#   tools/synthsnap.py 0x7100EB7850 tools/synth/FnEB7850.py
#   tools/equiv.py 0x7100EB7850 --real --no-step-in --no-build
import random
import struct

ALLOC, INIT = 0x7100EB7E4C, 0x7100EB76EC
SHORT, LONG, BOOL, COUNT, CURVE, SKIP = 0x710012C0C0, 0x71001A5D18, 0x71005955E4, 0x71005523C4, 0x71004C6670, 0x71000D5760
IDS = [0x27A8F689, 0xD0DD429D, 0xFDD3ACBF, 0xF48C6489, 0x898F8C1A, 0xB975A719, 0x542C1F6A, 0x5D73D75C,
       0xDB9F8AB8, 0x81FF75DB, 0xB7710E22, 0xBE2EC614, 0x28909D3D, 0x08AC1B93, 0xFBFF436D, 0xB77D4273]

STATES = []
rnd = random.Random(0xEB7850)
for case in range(300):
    base = 0x7700000000 + case * 0x1000000
    obj = base + 0x10000
    chunks = [(obj, bytes(rnd.randrange(256) for _ in range(0x260))), (base, bytes(0x40)), (base + 0x100, bytes(0x40))]
    rets, mems = [], []
    mems.append((ALLOC, 0, 1, 0, 8, obj))
    n = rnd.choice([0, 1, 3, 6, 12])
    rets.append((SHORT, 0, 0, n | (rnd.choice([0, 0x10000]))))
    nb = nc = ncv = 0
    for i in range(n):
        pid = rnd.choice(IDS) if rnd.random() < 0.85 else rnd.choice([0x12345678, 0x81FF75DA, 0xFFFFFFFF, 0])
        rets.append((LONG, i, 0, pid))
        rets.append((SHORT, i + 1, 0, rnd.choice([4, 8, 0x48]) | rnd.choice([0, 0xABC0000])))
        if pid in IDS[8:12]:
            rets.append((BOOL, nb, 0, rnd.choice([0, 1, 0x101, 2])))
            nb += 1
        elif pid in IDS[12:]:
            rets.append((COUNT, nc, 0, rnd.randrange(-3, 100) & 0xFFFFFFFF))
            nc += 1
        elif pid in IDS[:8]:
            cnt = rnd.randint(0, 8)
            mems.append((CURVE, ncv, 0, 0, 4, rnd.randrange(1 << 32)))
            mems.append((CURVE, ncv, 0, 4, 4, cnt))
            for k in range(8):
                mems.append((CURVE, ncv, 0, 8 + 8 * k, 8, rnd.randrange(1 << 64)))
            ncv += 1
    STATES.append(({0: base, 1: base + 0x100}, chunks, {'ret': rets, 'mem': mems}))
