# Entry states for Fn_710070F510: self's handle (+0x88) names an entity of type 0x21C57D2B (or -1, an empty
# slot, another handle, other flags, another type: then the world's table at +0x6F02B8 is null, since the
# original reads the null entity's +0x140 otherwise); the table slot of the entity's id (+0x140) holds an
# object with that id (or null, another id, an id of -1); self+0xD0 set or null; the stubbed
# Fn_71006F8AC8 may clear the table pointer (then Fn_710017316C gives the four floats).
#   tools/synthsnap.py 0x710070F510 tools/synth/Fn70F510.py
#   tools/equiv.py 0x710070F510 --real --no-step-in
import os
import random
import sys
import struct
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
SETUP, FLOATS = 0x71006F8AC8, 0x710017316C
STATES = []
for case in range(60):
    rnd = random.Random(10 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_ = b.alloc()
    h = rnd.randrange(1, 1 << 17) | (rnd.randrange(1, 64) << 17)
    fail = case % 6 == 5
    mode = rnd.randrange(5) if fail else -1
    tbl = 0 if fail else b.alloc()
    s = bytearray(0xE0)
    struct.pack_into('<I', s, 0x88, 0xFFFFFFFF if mode == 0 else h)
    if case % 9 == 4:
        struct.pack_into('<Q', s, 0xD0, A + 0x5000000)
    b.put(self_, s)
    if mode != 1:
        e = b.alloc()
        vt = b.alloc()
        head = bytearray(0x148)
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, h ^ 0x20000 if mode == 2 else h)
        head[0x1C] = 4 if mode == 3 else rnd.choice([2, 3, 0xFA])
        idv = rnd.randrange(1, 1 << 11) | (rnd.randrange(1, 9) << 11)
        if case % 10 == 7:
            idv = 0xFFFFFFFF
        struct.pack_into('<I', head, 0x140, idv)
        b.put(e, head)
        b.put(vt + 0x10, struct.pack('<Q', ew.TYPE_FNS[0x0A6893AB if mode == 4 else 0x21C57D2B]))
        b.put(world + ew.TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0))
        if tbl:
            r = case % 8
            o = 0 if r == 3 else b.alloc()
            if o:
                b.put(o, struct.pack('<I', idv ^ 0x800 if r == 6 else idv))
            b.put(tbl + 0x10 + (idv & 0x7FF) * 8, struct.pack('<Q', o))
    else:
        b.put(world + ew.TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0))
    b.put(world + 0x6F02B8, struct.pack('<Q', tbl))
    calls = {'mem': [], 'ret': []}
    if case % 5 == 2:
        calls['mem'].append((SETUP, 0, None, world + 0x6F02B8, 8, 0))
    STATES.append(({0: self_, 1: world}, b.chunks, calls, {0: struct.unpack('<I', struct.pack('<f', 1.5))[0],
                                                             1: struct.unpack('<I', struct.pack('<f', -2.25))[0]}))
