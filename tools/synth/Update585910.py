# Entry states for Update585910 (0x7100585910), hand-made: running or not (range passed, tracking lost, a target
# flagged gone), the integration values, trail clamping, the tracking / size-curve / fixed-size modes, 0..3 attached
# objects (alive or not; one follows the owner frame, several are placed at offsets, some without an angle, more
# objects than offsets, scaled or not), the global reference matrix valid / not finite / missing, the ground
# direction degenerate or not, an effect slot that exists, was replaced or is missing. RotationToQuat and the curve
# evaluation run natively; everything else is a stub (generated float results).
#   tools/synthsnap.py 0x7100585910 tools/synth/Update585910.py
#   tools/equiv.py 0x7100585910 --real --no-step-in --native 0x7100088B58,0x7100018C20
import os
import random
import struct

A = 0x7700000000
ALIVE, SETPOS, SETROT = 0x7100060748, 0x710006E810, 0x71000375E8
REF = 0x71005869A8
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5859)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(80):
    base = A + case * 0x1000000
    self_, misc = base, base + 0x800000
    chunks = []
    vt = misc + 0x100
    chunks.append((vt, bytes(0x80) + q(ALIVE) + bytes(0x78) + q(SETPOS, SETROT)))
    # owner frame
    frame = misc + 0x1000
    chunks.append((frame, f(*[rng.uniform(-1, 1) for _ in range(12)]) + bytes(0xC) + f(*[rng.uniform(-9, 9) for _ in range(3)])))
    owner = misc + 0x2000
    chunks.append((owner, bytes(0x38) + q(frame)))
    # description with the size curve at +8
    keys = misc + 0x3000
    nk = rng.choice([1, 3])
    kb = b''.join(f(k * 1.0, rng.uniform(0, 4)) + bytes([rng.choice([0, 1]), 0, 0, 0]) + f(0, 0, 0, 0) for k in range(nk))
    chunks.append((keys, kb))
    d = bytearray(0x140)
    struct.pack_into('<I4xQ', d, 0x18, nk, keys)
    struct.pack_into('<ff', d, 0x28, 0.0, rng.choice([2.0, 5.0]))
    d[0x32] = rng.choice([0, 1, 2])
    struct.pack_into('<f', d, 0xF8, rng.choice([5.0, 50.0]))
    struct.pack_into('<ff', d, 0x100, rng.uniform(0, 1), rng.uniform(0, 3))
    struct.pack_into('<ff', d, 0x114, rng.uniform(-2, 2), rng.uniform(0, 1))
    struct.pack_into('<ff', d, 0x12C, rng.uniform(-2, 2), rng.uniform(-2, 2))
    d[0x134], d[0x135], d[0x137], d[0x139], d[0x13A] = [rng.choice([0, 1]) for _ in range(5)]
    if rng.random() < 0.4:
        d[0x137] = 0
    desc = misc + 0x4000
    chunks.append((desc, bytes(d)))
    # attached objects
    n = rng.choice([0, 1, 1, 2, 3]) if case > 1 else 2
    slots = misc + 0x5000
    sl = b''
    for k in range(n):
        h = misc + 0x6000 + 0x400 * k
        obj = h + 0x200
        ob = bytearray(0x100)
        struct.pack_into('<Q', ob, 0, vt)
        ob[0xCC] = rng.choice([0, 0, 0, 4])
        chunks.append((obj, bytes(ob)))
        chunks.append((h, q(obj)))
        sl += q(h)
    chunks.append((slots, sl or bytes(8)))
    noff = min(n, rng.choice([0, 1, 2, 3]))
    offs = misc + 0x7000
    ob = b''
    for k in range(max(noff, 1)):
        ob += f(*[rng.uniform(-1, 1) for _ in range(3)]) + f(*[rng.uniform(-9, 9) for _ in range(3)]) + \
              f(rng.choice([1.0, -3.4028235e38, 0.5]))
    chunks.append((offs, ob))
    s = bytearray(0x270)
    struct.pack_into('<Q', s, 0x20, owner)
    struct.pack_into('<Q', s, 0x30, desc)
    struct.pack_into('<i4xQ', s, 0x110, n, slots)
    struct.pack_into('<i4xQ', s, 0x1F0, noff, offs)
    s[0x200:0x210] = f(*[rng.uniform(-2, 2) for _ in range(4)])
    s[0x210] = rng.choice([0, 1])
    s[0x214:0x228] = f(rng.uniform(0, 3), rng.uniform(0, 20), rng.uniform(0, 5), rng.uniform(0, 20), rng.uniform(0, 3))
    struct.pack_into('<f', s, 0x238, rng.uniform(-3, 3))
    s[0x240], s[0x241] = rng.choice([0, 1, 1]), rng.choice([0, 1])
    s[0x248:0x260] = bytes(rng.randrange(256) for _ in range(0x18))
    s[0x260] = rng.choice([0, 1, 1])
    sid = rng.choice([5, 0xFFFFFFFF, 0x105])
    struct.pack_into('<I', s, 0x268, sid)
    chunks.append((self_, bytes(s)))
    # effect slot 5
    eb = bytearray(0x3B8)
    struct.pack_into('<I', eb, 8, 5 if rng.random() < 0.85 else 6)
    struct.pack_into('<H', eb, 0x62, rng.choice([0, 0, 0x10]))
    chunks.append((0x7101833118 + 5 * 0x3B8, bytes(eb)))
    # global reference matrix
    gm = [rng.uniform(-9, 9) for _ in range(12)]
    kind = rng.choice(['ok', 'ok', 'ok', 'inf', 'same'])
    if kind == 'inf':
        gm[rng.randrange(12)] = float('inf')
    chunks.append((0x7101850DD9, bytes([rng.choice([1, 1, 1, 0])])))
    chunks.append((0x7101832FEC, f(*gm)))
    if kind == 'same':
        chunks.append((frame + 0x3C, f(gm[3], 0.0, gm[11])))
    refm = misc + 0x8000
    chunks.append((refm, f(*[rng.uniform(-9, 9) for _ in range(12)])))
    ret = [(REF, k, 0, refm) for k in range(3)]
    for k in range(10):
        ret.append((ALIVE, k, 0, 1 if rng.random() < 0.75 else 0))
    stack = [(0x7100586290, 0, 8, 0, 4, rng.choice([5, 9, 0xFFFFFFFF]))]
    for c in (0x710005BED8, 0x7100586290, 0x7100152420, 0x7100587C8C, SETPOS, SETROT):
        for k in range(6):
            for reg in (0, 1, 2, 8):
                stack.append((c, k, reg, 0, 0, 0))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: misc + 0x9000}, chunks, {'stack': stack, 'ret': ret},
                       {0: fb(rng.choice([1 / 60, 0.1]))}))
