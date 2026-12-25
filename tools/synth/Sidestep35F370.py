# Entry states for Sidestep35F370 (0x710035F370), hand-made: parameter 0x97EE0FEA names an entity of that
# type (GetTypeId slot -> 0x7100F25400, stubbed to return it) with a vector at 0x688; dir in any direction,
# acosf (stubbed) gives an angle below or above the threshold, the world's records give a time step.
#   tools/synthsnap.py 0x710035F370 tools/synth/Sidestep35F370.py
#   tools/equiv.py 0x710035F370 --real --no-step-in
import math
import random
import struct

BASE = 0x7700000000
TYPE_FN = 0x7100F25400
ACOS = 0x710138DE20


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
rnd = random.Random(11)
for case in range(12):
    base = BASE + case * 0x1000000
    world, params, keys, vals, ent, vt, org, dirp, outp, rec = [base + k * 0x800000 for k in range(10)]
    handle = 0x20000 | (case * 5 + 1)
    p = bytearray(0xF8)
    struct.pack_into('<Q', p, 0xB0, vals)
    struct.pack_into('<i', p, 0xE8, 3)
    struct.pack_into('<Q', p, 0xF0, keys)
    ks = [0x1111, 0x97EE0FEA, 0x2222] if case != 10 else [0x1111, 0x3333, 0x2222]
    e = bytearray(0x698)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, handle)
    e[0x1C] = 2
    v = [rnd.uniform(-3, 3) for _ in range(3)] if case != 9 else [0.0, 0.0, 0.0]
    struct.pack_into('<3f', e, 0x688, *v)
    d = [rnd.uniform(-3, 3) for _ in range(3)]
    if case == 8:
        d = [0.0, 0.0, 0.0]
    if case == 7:
        d = [0.0, 2.0, 0.0]       # no flat direction
    angle = rnd.uniform(0.05, 3.1) if case != 6 else 0.0
    chunks = [(params, bytes(p)), (keys, struct.pack('<3I', *ks)), (vals, struct.pack('<3I', 7, handle, 9)),
              (ent, bytes(e)), (vt, struct.pack('<QQQ', 0, 0, TYPE_FN)),
              (org, struct.pack('<3f', *(rnd.uniform(-9, 9) for _ in range(3)))),
              (dirp, struct.pack('<3f', *d)), (outp, bytes(12)),
              (rec, struct.pack('<f', [1.0 / 60, 1.0 / 30, 0.5][case % 3])),
              (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)),
              (world + 0x6F02B8, struct.pack('<Q', rec))]
    ret = [(TYPE_FN, n, 0, 0x97EE0FEA) for n in range(2)] + [(ACOS, 0, 32, fb(angle))]
    STATES.append(({0: world, 1: params, 2: org, 3: dirp, 4: outp}, chunks, {'ret': ret}))
