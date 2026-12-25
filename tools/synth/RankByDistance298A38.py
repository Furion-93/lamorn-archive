# Entry states for fn_7100298A38 (RankByDistance298A38), hand-made: self holds a list of handles (+0x80 count,
# +0xE0 array) of entities of type 0x5B5FB670 (vtable +0x10) with flags 0x9A (alive and active), some with
# other flags or missing; the world has the level shared pointer (+0x6F0260) and the camera (+0x6F0268 ->
# +0x20). The type function runs as original code (--native); the rest is generated.
#   tools/synthsnap.py 0x7100298A38 tools/synth/RankByDistance298A38.py
#   tools/equiv.py fn_7100298A38 --real --max-insns 60000 --native 0x7100F405A4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
TYPE = 0x5B5FB670
TYPE_FN = 0x7100F405A4  # mov w0, #0x5B5FB670; ret
TYPE_FNS.setdefault(TYPE, TYPE_FN)
# the stubbed callees that get frame buffers: they write nothing there (the same on both sides)
CALLEES = [0x71000931D0, 0x7100299498, 0x7100299618, 0x7100299438, 0x71002994D8, 0x7100299070]


def state(case, rnd):
    self_, world = BASE, BASE + 0x1000000
    b = Builder(BASE + 0x10000000, world)
    n = rnd.choice([0, 1, 2, 3, 5, 8, 12, 16]) if case % 6 else rnd.choice([17, 20])
    handles = []
    for k in range(n):
        h = 0x10100 + 0x40 * k + case
        r = rnd.random()
        if r < 0.85:
            e = b.entity(h, {0x10: TYPE}, flags=0x9A if rnd.random() < 0.85 else 0x1A)
            node = b.ptr(e + 0x20)
            b.ptr(node + 0x38)
            if rnd.random() < 0.5:
                b.put(e + 0xE0, struct.pack('<Q', 0))
            else:
                b.ptr(e + 0xE0)
        elif r < 0.93:
            h = 0xFFFFFFFF
        handles.append(h)
    arr = b.alloc()
    b.put(arr, b''.join(struct.pack('<I', h) for h in handles) or b'\0' * 4)
    b.put(self_ + 0x80, struct.pack('<i', n))
    b.put(self_ + 0xE0, struct.pack('<Q', arr))
    b.put(self_ + 0xE8, bytes([rnd.randrange(2)]))
    holder = b.ptr(self_ + 0x20)
    b.ptr(holder + 0x90)
    cfg = b.ptr(self_ + 0x30)
    b.put(cfg + 8, struct.pack('<i', rnd.randrange(6)))
    # the level: a shared pointer {object, owner}; the owner's count stays above 0
    sp = b.ptr(world + 0x6F0260)
    level = b.alloc()
    owner = b.alloc()
    b.put(sp, struct.pack('<QQ', level if rnd.random() < 0.9 else 0, owner))
    b.put(owner + 8, struct.pack('<i', 5))
    b.put(level + 0x3ED3, bytes([1 if rnd.random() < 0.7 else 0]))
    view = b.ptr(world + 0x6F0268)
    cam = b.ptr(view + 0x20)
    b.ptr(cam + 0x38)
    return {0: self_, 1: world}, b.chunks, {'stack': no_frame_writes(CALLEES)}


rnd = random.Random(7)
STATES = [state(case, rnd) for case in range(24)]
