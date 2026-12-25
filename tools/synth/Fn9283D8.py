# Entry states for Fn_71009283D8: the linked-object collector (CollectLinked083558, stubbed) fills the handle
# array (count, data) with 0..4 handles; with two or more the nearest one (Fn_71009285A0, stubbed distances)
# wins; its entity (or -1, no slot, another handle, other flags, no params) has a parameter set where key
# 0xD898656D is missing, present (its value -1 or a handle) or the only key; the state reset, the setter
# (Fn_71006D3798) and Free (the array) are stubs, their arguments compared.
#   tools/synthsnap.py 0x71009283D8 tools/synth/Fn9283D8.py
#   MP4_EQUIV_POINTEE=0xC tools/equiv.py 0x71009283D8 --real --no-step-in   (the position buffer is 12 bytes;
#   past it the two frames hold different saved registers)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
COLLECT, DIST = 0x7100083558, 0x71009285A0
KEY = 0xD898656D


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(100):
    rnd = random.Random(80 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_ = b.alloc()
    b.put(self_, bytes(rnd.randrange(256) for _ in range(0x180)))
    n = [0, 1, 1, 2, 3, 4][case % 6]
    hs = [rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17 for _ in range(n)]
    arr = b.alloc()
    b.put(arr, b''.join(struct.pack('<I', h) for h in hs) or bytes(4))
    stack = [(COLLECT, 0, 4, 0, 4, n), (COLLECT, 0, 4, 8, 8, arr)]
    ret = []
    pick = 0
    if n >= 2:
        ds = [rnd.choice([rnd.uniform(0, 50), 7.0]) for _ in range(n)]
        for i, d in enumerate(ds):
            ret.append((DIST, i, 32, fb(d)))
        best = ds[0]
        for i in range(1, n):
            if ds[i] < best:
                best, pick = ds[i], i
    if n:
        h = hs[pick]
        mode = rnd.randrange(9)
        if mode == 0:
            hs[pick] = 0xFFFFFFFF
            b.put(arr + 4 * pick, struct.pack('<I', 0xFFFFFFFF))
        elif mode != 1:
            keys = [rnd.randrange(1 << 32) for _ in range(rnd.randrange(4))]
            vals = [rnd.randrange(1 << 32) for _ in keys]
            if mode >= 5:
                at = rnd.randrange(len(keys) + 1)
                keys.insert(at, KEY)
                vals.insert(at, 0xFFFFFFFF if mode == 5 else rnd.randrange(1, 1 << 30))
            p = None if mode == 4 else b.params(list(zip(keys, vals)))
            e = b.entity(h ^ 0x20000 if mode == 2 else h, {}, p if p else 0, 4 if mode == 3 else 2)
        else:
            b.put(world + ew.TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0))
    fl = {i: fb(rnd.uniform(-10, 10)) for i in range(8)}
    STATES.append(({0: self_, 1: world}, b.chunks, {'stack': stack, 'ret': ret}, fl))
