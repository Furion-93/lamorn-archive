# Entry states for Fn_7100671494: self's link list (+0x10 -> count +0x50, entries +0x58, 0x30 bytes) is empty
# or not; the link iterator stub (Fn_7100085A70) leaves the cursor at an entry or at the end and names a
# handle (-1, no slot, another handle, other flags, another type, or an entity of type 0xFD5075F3); self's
# own entity (+0x88) has a pose table (+0xF8, index +0x100) whose object holds the angle at +0x100 (around
# the +-45 / +-135 bounds); the GetTypeId functions run natively; Fn_7100671654 gets the sector.
#   tools/synthsnap.py 0x7100671494 tools/synth/Fn671494.py
#   tools/equiv.py 0x7100671494 --real --no-step-in --native 0x7100F2AD60,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV = 0x7100085A70
TYPEFN, OTHER = 0x7100F2AD60, 0x710122CFE4
TABLE = 0x570160


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(140):
    rnd = random.Random(60 + case)
    world, self_, links, data = A, A + 0x10000000, A + 0x11000000, A + 0x12000000
    ent, vt, me, mvt, poses, pose = (A + 0x13000000, A + 0x14000000, A + 0x15000000, A + 0x16000000,
                                     A + 0x17000000, A + 0x18000000)
    n = 0 if case % 10 == 9 else rnd.randrange(1, 5)
    mode = case % 7          # 0..4 lookups that fail, 5/6 the right entity
    h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
    hm = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
    if (hm ^ h) & 0x1FFFF == 0:
        hm ^= 1
    s = bytearray(0x90)
    struct.pack_into('<Q', s, 0x10, links)
    struct.pack_into('<I', s, 0x88, hm)
    l = bytearray(0x60)
    struct.pack_into('<iiQ', l, 0x50, n, 0, data)
    chunks = [(self_, bytes(s)), (links, bytes(l)), (data, bytes(0x30 * max(n, 1)))]
    stack = []
    if n:
        at_end = case % 11 == 4
        stack += [(ADV, 0, 1, 0, 8, data + 0x30 * n if at_end else data + 0x30 * rnd.randrange(n)),
                  (ADV, 0, 1, 8, 8, data + 0x30 * n), (ADV, 0, 3, 0x48, 4, 0xFFFFFFFF if mode == 0 else h)]
    eh = bytearray(0x20)
    struct.pack_into('<Q', eh, 0, vt)
    struct.pack_into('<I', eh, 0x18, h ^ 0x20000 if mode == 2 else h)
    eh[0x1C] = 4 if mode == 3 else rnd.choice([2, 3, 0xFA])
    chunks += [(ent, bytes(eh)), (vt + 0x10, struct.pack('<Q', OTHER if mode == 4 else TYPEFN)),
               (world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if mode == 1 else ent, 0))]
    mh = bytearray(0x108)
    struct.pack_into('<Q', mh, 0, mvt)
    k = rnd.randrange(4)
    struct.pack_into('<Q', mh, 0xF8, poses)
    struct.pack_into('<i', mh, 0x100, k)
    angs = [-135.0, 135.0, -45.0, 45.0, -170.0, -100.0, -60.0, 100.0, -135.01, 135.01, -44.99, 45.01, 0.0, 170.0, -45.5, 45.5]
    ang = angs[(case // 7 + 3 * (case % 7)) % len(angs)]
    p = bytearray(0x108)
    struct.pack_into('<f', p, 0x100, ang)
    chunks += [(me, bytes(mh)), (mvt + 0x10, struct.pack('<Q', OTHER)),
               (world + TABLE + (hm & 0x1FFFF) * 16, struct.pack('<QQ', me, 0)),
               (poses + k * 16, struct.pack('<Q', pose)), (pose, bytes(p))]
    fl = {i: fb(rnd.uniform(-10, 10)) for i in range(8)}
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack}, fl))
