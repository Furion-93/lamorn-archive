# Entry states for Move540590 (0x7100540590), hand-made: a parameter set with the body (0x21C57D2B), mover
# (0x9E4D5A1B) and sound (0xCDF88CA0) links to live entities of the right or a wrong type (GetTypeId native), the
# body's record (missing, other handle, active or not), the world override, mode 0/1/2, mirrored or not, a
# random frame, state 3 or another, sound mode 0..5, hold 0/1/2 with the cue id present in the sorted hold list
# or not, the extra cues on or off. LookAt12CDEC, AngleBetween and NormalizedSafe run natively; the movement
# helpers are stubs (their float results are generated).
#   tools/synthsnap.py 0x7100540590 tools/synth/Move540590.py
#   tools/equiv.py 0x7100540590 --real --no-step-in --native 0x710012CDEC,0x71002570E8,0x7100438AC4,0x7100FCFE10,0x7101216EAC,0x7100FF6AD4,0x710122CFE4
import os
import random
import struct

A = 0x7700000000
RET = 0x710006D674
T_BODY, T_MOVER, T_SOUND = 0x21C57D2B, 0x9E4D5A1B, 0xCDF88CA0
TYPEFN = {T_BODY: 0x7100FCFE10, T_MOVER: 0x7101216EAC, T_SOUND: 0x7100FF6AD4, 0: 0x710122CFE4}
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5405)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda x: struct.unpack('<I', struct.pack('<f', x))[0]

for case in range(80):
    base = A + case * 0x1000000
    self_, world, misc, ents = base, base + 0x100000, base + 0x800000, base + 0x900000
    chunks = []
    vts = {}
    for k, (t, fn) in enumerate(TYPEFN.items()):
        vts[t] = misc + 0x100 * (k + 1)
        chunks.append((vts[t], q(RET, RET, fn)))
    table = bytearray(0x10 * 8)
    def entity(h, t, extra=b''):
        e = ents + 0x4000 * h
        b = bytearray(0x200)
        struct.pack_into('<Q', b, 0, vts[t if rng.random() < 0.9 else 0])
        struct.pack_into('<IB', b, 0x18, h if rng.random() < 0.95 else h + 0x20000, 2)
        struct.pack_into('<I', b, 0x140, rng.choice([1, 1, 2, 0xFFFFFFFF]))
        struct.pack_into('<i', b, 0x1C0, rng.choice([0, 1]))
        b[0x20:0x20 + len(extra)] = extra
        chunks.append((e, bytes(b)))
        struct.pack_into('<Q', table, 0x10 * h, e)
        return e
    entity(1, T_BODY)
    mover = misc + 0x3000
    chunks.append((mover, bytes(0x20)))
    entity(2, T_MOVER, bytes(0x10) + q(mover))
    # the sound entity: sorted hold ids at +0xB0, holds at +0xC0
    ids = sorted(rng.sample(range(1, 40), rng.choice([0, 1, 3, 6])))
    holds = misc + 0x4000
    hb = q(*[rng.randrange(1, 1 << 40) for _ in ids]) if ids else bytes(8)
    chunks += [(misc + 0x5000, struct.pack('<%dI' % max(1, len(ids)), *(ids or [0]))), (holds, hb)]
    e3 = entity(3, T_SOUND)
    chunks.append((e3 + 0xA8, struct.pack('<i4xQ8xQ', len(ids), misc + 0x5000, holds if rng.random() < 0.9 else 0)))
    chunks.append((world + 0x570160, bytes(table)))
    # records
    rt = misc + 0x6000
    rb = bytearray(0x10 + 8 * 4)
    for k in (1, 2):
        if rng.random() < 0.85:
            r = misc + 0x7000 + 0x200 * k
            b = bytearray(0x150)
            struct.pack_into('<i', b, 0, k if rng.random() < 0.9 else k + 0x800)
            struct.pack_into('<Q', b, 0x18, rng.randrange(1 << 32))
            b[0xE4:0xF0] = f(*[rng.choice([0.0, 1.0, rng.uniform(-5, 5)]) for _ in range(3)])
            struct.pack_into('<i', b, 0x14C, rng.choice([0, 1, 1]))
            chunks.append((r, bytes(b)))
            struct.pack_into('<Q', rb, 0x10 + 8 * k, r)
    chunks.append((rt, bytes(rb)))
    chunks.append((world + 0x6F02B8, q(rt if rng.random() < 0.95 else 0)))
    chunks.append((world + 0x6F0924, struct.pack('<i', rng.choice([0, 0, 1]))))
    # parameters and frame
    params = misc + 0x8000
    frame = misc + 0x9000
    keys = [T_BODY, T_MOVER, T_SOUND]
    vals = [1 if rng.random() < 0.95 else 6, 2 if rng.random() < 0.85 else 6, 3 if rng.random() < 0.9 else 6]
    p = bytearray(0x100)
    struct.pack_into('<Q', p, 0x38, frame)
    struct.pack_into('<Q', p, 0xB0, params + 0x200)
    struct.pack_into('<i4xQ', p, 0xE8, 3, params + 0x100)
    chunks += [(params, bytes(p)), (params + 0x100, struct.pack('<3I', *keys)), (params + 0x200, struct.pack('<3I', *vals))]
    chunks.append((frame, f(*[rng.uniform(-1, 1) for _ in range(12)]) + bytes(0xC) + f(*[rng.uniform(-9, 9) for _ in range(3)])))
    # sounds
    snd = misc + 0xA000
    sb = bytearray(0xAE0)
    struct.pack_into('<I', sb, 0xA18, rng.choice(ids + [77]) if ids else 77)
    struct.pack_into('<I', sb, 0xA2C, rng.choice(ids + [78]) if ids else 78)
    chunks.append((snd, bytes(sb)))
    s = bytearray(0x2698)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, snd)
    struct.pack_into('<i', s, 0xF50, rng.choice([3, 3, 1]))
    struct.pack_into('<i', s, 0xF5C, rng.choice([0, 0, 1, 2]))
    s[0x267B] = rng.choice([0, 1])
    struct.pack_into('<Ii', s, 0x2688, rng.randrange(6), rng.choice([0, 1, 2]))
    s[0x2690], s[0x2691] = rng.choice([0, 1]), rng.choice([0, 1])
    chunks.append((self_, bytes(s)))
    out = misc + 0xB000
    chunks.append((out, bytes(0x4C) + f(1, 2, 3) + bytes([rng.choice([0, 1])]) + bytes(7)))
    stack = []
    for c in (0x710035873C,):
        for reg in (3, 4, 8):
            stack.append((c, 0, reg, 0, 0, 0))
    for c in (0x710035834C, 0x710035899C, 0x7100540DC0, 0x71003BF0A0, 0x7100540F30, 0x710063B188, 0x7100541928,
              0x71007360CC, 0x71002F89A4, 0x71003581A0):
        for n in range(4):
            stack.append((c, n, 8, 0, 0, 0))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: out}, chunks, {'stack': stack}, {0: fb(rng.choice([1 / 60, 0.5]))}))
