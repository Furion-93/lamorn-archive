# Entry states for PlaceAtTargetFB1D9C (0x7100FB1D9C), hand-made: generated inputs never get an entity of
# class 0xD8 through the casts. The self holds a valid target list (+0x450, flag +0x468, stamp +0x470) or one
# to rebuild, the owner (+0x100) its passes, stamp, settings (lift, cone, face / cone flags) and record key;
# the stubbed calls return the entities, the linked handle, the record and the test results (RETS, one value
# per call). The candidate entity (+0x20 -> +0x38) has a real matrix, the world (+0x6F0268) a player with or
# without a body, the collision object (+0x6F02B8) may be missing. The probe cast writes a hit fraction.
# Segment1230FC::Set, the empty hit ids, LookAt, WithinAngle2D and the push of the result (so the matrix
# is compared in self+0x108) run natively:
#   tools/synthsnap.py 0x7100FB1D9C tools/synth/PlaceAtTargetFB1D9C.py
#   MP4_EQUIV_POINTEE_AT=0x7100FB32B4=0x30,0x710070BB18=4,0x7100FB33B0=0x30,0x7100FB3454=0x30,\
#     0x7100FB3328=12,0x71008CDD40=20
#   tools/equiv.py 0x7100FB1D9C --real --no-step-in --native 0x71001230FC,0x71003B45D0,0x710012CDEC,0x71006CE0D4,0x71002E2478
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000

HAS_NEXT = 0x7100AE5BA0
COUNT = 0x7100ECB46C
NEXT = 0x7100AE5BB8
FIND_ALIVE = 0x710031DF70
CAST_KIND = 0x71008E5654
LOOKUP = 0x7100703620
CAST_LINKED = 0x7100FEE948
LINKED_HANDLE = 0x7100FEF008
FIND_RECORD = 0x710070BB18
CAST = 0x71002E2680
PASSES = 0x71008CDD40
WITHIN = 0x71006CE0D4
CHECK_SHAPE = 0x7100FB32B4
CHECK_POS = 0x7100FB3328
CHECK_A = 0x7100FB33B0
CHECK_B = 0x7100FB3454
MAKE_TARGETS = 0x7100FB59C0


def f(v):
    return struct.pack('<f', v)


def state(case, rnd):
    (self_, cfg, owner, settings, world, ent, ent2, body, xform, rec, coll, player, pbody, pxform, linked,
     shape, filt) = [BASE + k * 0x1000000 for k in range(17)]
    chunks = []
    passes = 1 + case % 2
    stamp = 0x1234
    has = case % 5 != 4
    s = bytearray(0x478)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<Q', s, 0x100, owner)
    struct.pack_into('<iI', s, 0x108, 0, 0)   # the pushed matrices (Push2E2478 runs natively): empty
    struct.pack_into('<IIQQ', s, 0x450, 0x10077, 0, BASE + 0x40000000, BASE + 0x40000000)
    s[0x468] = 1 if has else 0
    struct.pack_into('<I', s, 0x470, stamp if case % 7 else stamp + 1)
    chunks.append((self_, bytes(s)))
    c = bytearray(0xE8)
    struct.pack_into('<f', c, 0xC0, rnd.uniform(0.5, 4.0))
    c[0xE2] = 1 if case % 3 else 0
    c[0xE5] = 1 if case % 4 < 2 else 0
    chunks.append((cfg, bytes(c)))
    o = bytearray(0x60)
    struct.pack_into('<I', o, 0x18, stamp)
    struct.pack_into('<Q', o, 0x30, settings)
    struct.pack_into('<i', o, 0x48, passes)
    struct.pack_into('<I', o, 0x5C, 0x2005 + case)
    chunks.append((owner, bytes(o)))
    st = bytearray(0x64)
    struct.pack_into('<ff', st, 0x58, rnd.uniform(-1, 2), rnd.choice([30.0, 90.0, 180.0]))
    st[0x61] = 1 if case % 2 else 0
    st[0x63] = 1 if case % 6 < 3 else 0
    chunks.append((settings, bytes(st)))
    # candidate entities: class 0xD8 (flags 0xDA) mostly
    for e, b, x in ((ent, body, xform), (ent2, body, xform)):
        h = bytearray(0x28)
        h[0x1C] = 0xDA if rnd.random() < 0.85 else 0x52
        struct.pack_into('<Q', h, 0x20, b)
        chunks.append((e, bytes(h)))
    chunks.append((body + 0x38, struct.pack('<Q', xform)))
    m = [rnd.uniform(-1, 1) for _ in range(12)]
    m[3], m[7], m[11] = rnd.uniform(-50, 50), rnd.uniform(-5, 5), rnd.uniform(-50, 50)
    chunks.append((xform, b''.join(f(v) for v in m)))
    # the linked entity of the key 0xED02DE02 lookup
    hl = 0x10100 + case
    le = bytearray(0x20)
    struct.pack_into('<I', le, 0x18, hl)
    le[0x1C] = 2 if case % 3 else 6
    chunks.append((linked, bytes(le)))
    chunks.append((world + 0x570160 + (hl & 0x1FFFF) * 16, struct.pack('<QQ', linked, 0)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', player)))
    chunks.append((world + 0x6F02B8, struct.pack('<Q', coll if case % 8 != 3 else 0)))
    chunks.append((player + 0x20, struct.pack('<Q', pbody if case % 4 != 1 else 0)))
    chunks.append((pbody + 0x38, struct.pack('<Q', pxform)))
    chunks.append((pxform + 0x3C, f(rnd.uniform(-50, 50)) + f(rnd.uniform(-5, 5)) + f(rnd.uniform(-50, 50))))
    r = bytearray(0x1A0)
    struct.pack_into('<Q', r, 0x168, shape)
    struct.pack_into('<Q', r, 0x198, filt)
    chunks.append((rec, bytes(r)))

    rets = []

    def ret(fn, values):
        for n, v in enumerate(values):
            rets.append((fn, n, 0, v))

    n = 24
    ret(HAS_NEXT, [1 if rnd.random() < 0.8 else 0 for _ in range(n)])
    ret(COUNT, [rnd.choice([1, 2, 3]) for _ in range(n)])
    ret(NEXT, [0x10010 + k for k in range(n)])
    ret(FIND_ALIVE, [rnd.choice([ent, ent, ent2, 0]) for _ in range(n)])
    ret(CAST_KIND, [rnd.choice([ent, ent, ent, 0]) for _ in range(n)])
    ret(LOOKUP, [rnd.choice([hl, hl, 0xFFFFFFFF]) for _ in range(n)])
    ret(CAST_LINKED, [rnd.choice([0, 0, linked]) for _ in range(n)])
    ret(LINKED_HANDLE, [0x10200 + k for k in range(n)])
    ret(FIND_RECORD, [rnd.choice([rec, rec, rec, 0]) for _ in range(n)])
    ret(CAST, [rnd.choice([0, 1, 1]) for _ in range(n)])
    ret(PASSES, [rnd.choice([0, 1, 1]) for _ in range(n)])
    ret(WITHIN, [rnd.choice([0, 1]) for _ in range(n)])
    ret(CHECK_SHAPE, [rnd.choice([0, 1, 1]) for _ in range(n)])
    ret(CHECK_POS, [rnd.choice([0, 1, 1]) for _ in range(n)])
    ret(CHECK_A, [rnd.choice([0, 1, 1]) for _ in range(n)])
    ret(CHECK_B, [rnd.choice([0, 0, 1]) for _ in range(n)])
    stack = []
    for k in range(n):
        # the probe hit: fraction and normal written by the cast (x3 = the hit)
        stack.append((CAST, k, 3, 0xC, 4, fbits(rnd.uniform(0.0, 1.0))))
        # a rebuilt target list (x8 = the optional result): one handle, valid
        stack.append((MAKE_TARGETS, k, 8, 0, 4, 0x10055))
        stack.append((MAKE_TARGETS, k, 8, 0x8, 8, BASE + 0x41000000))
        stack.append((MAKE_TARGETS, k, 8, 0x10, 8, BASE + 0x41000000))
        stack.append((MAKE_TARGETS, k, 8, 0x18, 1, 1 if rnd.random() < 0.8 else 0))
    return {0: self_, 1: world}, chunks, {'ret': rets, 'stack': stack}


rnd = random.Random(11)
STATES = [state(case, rnd) for case in range(24)]
