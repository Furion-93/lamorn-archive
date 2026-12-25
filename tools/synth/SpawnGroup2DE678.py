# Entry states for fn_71002DE678 (SpawnGroup2DE678): 0-4 list entries; the stubbed spawner (Fn_71002DED6C)
# fills its result vector (9th argument, on the stack) with 0-3 entities, the last one sometimes of the
# placement type 0x749749F1; placements 0-3; with or without an owner group (+0x78) or mode 3 (+0x3DB4);
# params mode 0/1 and the no-reset flag; a done delegate or none; handles of live, dead or missing entities.
#   tools/synthsnap.py 0x71002DE678 tools/synth/SpawnGroup2DE678.py
#   tools/equiv.py fn_71002DE678 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
SPAWN, DONEFN = 0x71002DED6C, 0x710006D674
PLACE_TYPE_FN, OTHER_TYPE_FN = 0x7100E8DD3C, 0x710122CFE4
CALLEES = (0x71000227C0, 0x710019A0D0, 0x710026DFF8, 0x710026E1E0, SPAWN, 0x71002DF148, 0x71002DF2CC,
           0x71002DF49C, 0x71002DFBD0, 0x71002E0420, 0x71002E1498, 0x71004142F4, 0x710044ECE4, 0x7100002A38,
           DONEFN)

STATES = []
rnd = random.Random(9)
for case in range(48):
    world = BASE + 0x40000000
    b = Builder(BASE + 0x80000000, world)
    self_, lst, plc, params, done, out = (BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000,
                                          BASE + 0x4000000, BASE + 0x5000000)
    big = case % 8 == 7
    n = 5 if big else rnd.randrange(0, 5)
    b.put(lst, struct.pack('<iiQ', n, n, BASE + 0x6000000))
    np_ = rnd.randrange(0, 4)
    b.put(plc, struct.pack('<i', np_))
    b.put(plc + 0x320, struct.pack('<Q', BASE + 0x7000000))
    b.put(BASE + 0x7000000, b''.join(struct.pack('<f', rnd.uniform(-5, 5)) for _ in range(12 * 3)))
    group = rnd.random() < 0.4
    b.put(self_ + 0x78, struct.pack('<Q', BASE + 0x8000000 if group else 0))
    b.put(self_ + 0x3DB4, struct.pack('<i', 3 if rnd.random() < 0.7 else 1))
    b.put(params + 0x16, struct.pack('<HI', rnd.choice([0, 1, 1]), rnd.getrandbits(32)))
    b.put(params + 0x85, bytes([rnd.randrange(2), 1 if rnd.random() < 0.3 else 0]))
    r = rnd.random()
    if r < 0.3:
        b.put(done, struct.pack('<QQQQ', BASE + 0x9000000, DONEFN, 0, 0))
    elif r < 0.5:  # a virtual member function: vtable offset 8
        b.put(done, struct.pack('<QQQQ', BASE + 0x9000000, 8, 1, 0))
        b.put(BASE + 0x9000000, struct.pack('<Q', BASE + 0x9100000))
        b.put(BASE + 0x9100008, struct.pack('<Q', DONEFN))
    else:
        b.put(done, bytes(0x20))
    b.put(out, struct.pack('<iiQ', 0, 8, BASE + 0xA000000))
    calls = {'ret': [(0x71000227C0, i, 0, BASE + 0xB000000 + i * 0x10000) for i in range(8)], 'stack': []}
    handle = 0x100
    for i in range(n):
        k = 5 if big else rnd.choice([0, 1, 1, 2, 3])
        calls['stack'].append((SPAWN, i, 100, 0, 4, k))
        calls['stack'].append((SPAWN, i, 100, 8, 4, k))
        for j in range(k):
            handle += 1
            fn = PLACE_TYPE_FN if j == k - 1 and rnd.random() < 0.6 else OTHER_TYPE_FN
            alive = rnd.random() < 0.8
            e, vt = b.alloc(), b.alloc()
            head = bytearray(0x28)
            struct.pack_into('<Q', head, 0, vt)
            struct.pack_into('<I', head, 0x18, handle)
            head[0x1C] = 2 if alive else 4
            struct.pack_into('<Q', head, 0x20, 0 if rnd.random() < 0.2 else b.alloc())
            b.put(e, head)
            b.put(vt + 0x10, struct.pack('<Q', fn))
            b.put(world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', e, 0))
            calls['stack'].append((SPAWN, i, 100, 0x10 + j * 8, 8, e))
    calls['stack'] += no_frame_writes(CALLEES, 24)
    calls['stack'] += [(t, i, 100, 0, 0, 0) for t in CALLEES if t != SPAWN for i in range(24)]
    regs = {0: self_, 1: world, 2: lst, 3: plc, 4: params, 5: done, 6: out}
    STATES.append((regs, b.chunks, calls))
