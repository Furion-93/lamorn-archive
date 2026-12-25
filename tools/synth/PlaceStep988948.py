# Entry states for PlaceStep988948 (0x7100988948, src/world/PlaceStep988948.cpp), hand-made: an entity whose
# link list the iterator (Fn_7100085A70, stubbed) walks twice: for the track (kind 0xBD5EB6B5, GetTypeId
# 0x7100FF0B78 runs natively) and for the spawner (0xAEF0C565, GetTypeId 0x7100FD94A0): each one ends, finds
# no handle, an empty slot, a stale id, a dead entity, another type, or a live entity. The step counter below,
# at or past the count; the config's flags (even spacing, ground probe and its need, random / fixed yaw,
# flattened direction, up basis, forward) and curve out modes random; the random state behind the placement.
# The curves, the path position / direction, sinf / cosf, the matrix helpers (results through x8), the
# segment, the probe (hit or not, its point and normal) and the send (an out list to free or not) are stubs
# with given results (and leave the stack buffers they get as they were); the probe filter's guard is set or not, the world's collision there or made:
#   tools/synthsnap.py 0x7100988948 tools/synth/PlaceStep988948.py
#   tools/equiv.py 0x7100988948 --real --no-step-in --native 0x7100FF0B78,0x7100FD94A0,
#     0x71009893EC,0x71005712F8,0x71003C6BA0,0x7100438AC4,0x71001230FC,0x71003B45D0
#   (env MP4_EQUIV_POINTEE_AT=0x7100085A70=-1,0x7100763C90=0x30,0x71002DD480=0x10)
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7A00000000
ADV = 0x7100085A70
TRACKFN, SPAWNFN, OTHERFN = 0x7100FF0B78, 0x7100FD94A0, 0x710122CFE4
RET = 0x710006D674
CURVE, POS, DIR = 0x7100018C20, 0x710009BEF8, 0x710020AA48
MUL, FRAME, ORTHO, NSAFE = 0x71005712F8, 0x71009893EC, 0x71003C6BA0, 0x7100438AC4
SEG, NOIDS, PROBE, ENSURE, SEND = 0x71001230FC, 0x71003B45D0, 0x7100763C90, 0x710017316C, 0x71002DD480
FVAL = 0x7100507770
GUARD = 0x710194DDB0
HEAPFREE = 0x7100A64FC0
REGIONS = 0x710182C348
STATES = []


def f(x):
    return fbits(x)


for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, world, owner, links, track, spawner, vt, cfg, place, heap, heapobj, table, misc = \
        [base + k * 0x80000 for k in range(13)]
    world = base + 0x800000
    count = rnd.randrange(1, 6)
    step = rnd.choice([0, 1, count - 1, count, count + 1]) if rnd.random() < 0.3 else rnd.randrange(count)
    s = bytearray(0xA8)
    struct.pack_into('<QQQI', s, 0, 0x1111, 0, owner, 0x20000 + case)
    s[0x1C] = 0xDA
    struct.pack_into('<QQQ', s, 0x20, place, 0, cfg)
    struct.pack_into('<Q', s, 0x80, misc + 0x7000 if rnd.random() < 0.5 else 0)
    struct.pack_into('<ii', s, 0xA0, count, step)
    c = bytearray(0x150)
    for off in (0xA8, 0xD8):
        struct.pack_into('<ff', c, off + 0x20, rnd.choice([-0.5, 0.2, 0.9]), rnd.choice([0.3, 1.5, 2.0]))
        c[off + 0x2A] = rnd.randrange(3)
    struct.pack_into('<3f', c, 0x108, *(rnd.uniform(-1, 1) for _ in range(3)))
    struct.pack_into('<6f', c, 0x118, rnd.uniform(0.5, 3), rnd.uniform(-1, 1), rnd.uniform(0, 2),
                     rnd.uniform(0, 4), rnd.uniform(1, 9), rnd.uniform(-180, 180))
    struct.pack_into('<i', c, 0x134, rnd.randrange(2))
    for o in (0x138, 0x139, 0x13A, 0x13B, 0x13C, 0x13D, 0x143):
        c[o] = 1 if rnd.random() < 0.4 else 0
    chunks = [(self, bytes(s)), (cfg, bytes(c)),
              (owner, bytes(0x50) + struct.pack('<i4xQ', 2, links)), (links, bytes(0x60)),
              (place, bytes(0x90) + struct.pack('<Q', misc)), (misc, struct.pack('<I', 0x1234567 * (case + 1) & 0xFFFFFFFF)),
              (misc + 0x7000, bytes(range(0x40))),
              (vt, struct.pack('<3Q', 0, 0, TRACKFN)), (vt + 0x100, struct.pack('<3Q', 0, 0, SPAWNFN)),
              (vt + 0x200, struct.pack('<3Q', 0, 0, OTHERFN)),
              (GUARD, struct.pack('<Q', 1 if rnd.random() < 0.7 else 0))]
    coll = misc + 0x9000 if rnd.random() < 0.8 else 0
    chunks.append((world + 0x6F02B8, struct.pack('<Q', coll)))
    st, ret, mem = [], [], []
    # the two searches
    for k, (ent, vtab, length) in enumerate(((track, vt, rnd.choice([0.0, rnd.uniform(1, 50)])),
                                            (spawner, vt + 0x100, 0))):
        mode = 6 if rnd.random() < 0.75 else rnd.randrange(6)  # 0 ends, 1 no handle, 2 empty slot, 3 stale, 4 dead, 5 type
        h = 0x10000 + 0x135 * (case + 1) + 0x7000 * k
        if mode != 2:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
        e = bytearray(0x170)
        struct.pack_into('<QQQI', e, 0, vt + 0x200 if mode == 5 else vtab, 0, misc + 0xA000, h + (1 if mode == 3 else 0))
        e[0x1C] = 6 if mode == 4 else 2
        e[0xC8] = rnd.randrange(256)
        struct.pack_into('<f', e, 0x168, length)
        chunks.append((ent, bytes(e)))
        cur = links + 2 * 0x30 if mode == 0 else links
        st += [(ADV, k, 1, 0, 8, cur), (ADV, k, 3, 0x48, 4, 0xFFFFFFFF if mode == 1 else h)]
    # results of the stubs
    ret += [(CURVE, n, 32, f(rnd.choice([rnd.uniform(-0.5, 1.5), 0.0, 1e-7]))) for n in range(2)]
    for n in range(3):
        ret += [(POS, n, 32 + i, f(rnd.uniform(-20, 20))) for i in range(3)]
        ret += [(DIR, n, 32 + i, f(rnd.uniform(-1, 1))) for i in range(3)]
    for name in ('sinf', 'cosf'):
        ret += [(name, n, 32, f(rnd.uniform(-1, 1))) for n in range(3)]
    for fn in (MUL, FRAME, ORTHO):
        st += [(fn, n, 8, 4 * i, 4, f(rnd.uniform(-2, 2))) for n in range(3) for i in range(12)]
    st += [(NSAFE, 0, 0, 4 * i, 4, f(rnd.uniform(-1, 1))) for i in range(3)]
    st += [(SEG, 0, 0, o, 4, f(rnd.uniform(-5, 5))) for o in (0, 4, 8, 0x24, 0x28, 0x2C)]
    st += [(NOIDS, 0, 8, 4 * i, 4, 0x300 + i) for i in range(5)]
    ret += [(PROBE, 0, 0, rnd.randrange(2))]
    st += [(PROBE, 0, 4, 0xC + 4 * i, 4, f(rnd.uniform(-1, 1))) for i in range(4)]
    ret += [(FVAL, 0, 0, 0x4567)]
    mem += [(ENSURE, 0, 0, 0x6F02B8, 8, misc + 0x9800)]
    data = heap + 0x10 if rnd.random() < 0.5 else 0
    st += [(SEND, 0, 3, 8, 8, data)]
    chunks += [(REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 4),
               (heapobj, struct.pack('<Q', heapobj + 0x100)),
               (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE])))]
    # the stack buffers the stubs get keep what the caller left (no unknown callee writes)
    for fn in (ADV, MUL, FRAME, ORTHO, NSAFE, SEG, NOIDS, PROBE, SEND, 0x71005077B8):
        st += [(fn, n, r, 0, 0, 0) for n in range(3) for r in (0, 1, 2, 3, 4, 8)]
    STATES.append(({0: self, 1: world}, chunks, {'stack': st, 'ret': ret, 'mem': mem}))
