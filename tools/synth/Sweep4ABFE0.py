# Entry states for Fn_71004ABFE0 (a sphere sweep from a3 to a4 against the world's shapes), hand-made: start and end
# apart or the same, the radius info (a5: radius, use flag), the broadphase table at world +0x6F02B8 present or
# created by the stubbed Fn_710017316C ('mem'), 0 to 3 candidate ids from the stubbed broadphase query
# Fn_71001E1E60 ('stack' entries on its count pointer), entities that resolve (an unresolved id makes the original read a null entity), shape
# types from 'ret' entries on the shape vtable stub and on the sphere's real type function, narrow-phase results
# and distances from 'ret' / 'stack' entries on the real functions of the two dispatch tables, and result buffers
# on the heap. Pose78F038::GetMatrix is a stub (its result stays unknown on both sides).
#   tools/synthsnap.py 0x71004ABFE0 tools/synth/Sweep4ABFE0.py
#   tools/equiv.py 0x71004ABFE0 --real --no-step-in --max-insns 400000
import random
import struct

A = 0x7700000000
QUERY, CREATE, MATRIX = 0x71001E1E60, 0x710017316C, 0x710078F038
SPHERE_TYPE = 0x7100E00D98
NARROW = [0x710006F8B0, 0x7100B959E0, 0x71000E3450, 0x71008523C0, 0x7100E00DB0, 0x71001AAEF0, 0x71001B5C40,
          0x7100B92C60, 0x7100724090]
STUBV = 0x710007A864
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C
STATES = []


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(12):
    rng = random.Random(4000 + case)
    base = A + case * 0x1000000
    world, start, end, rinfo, out, bp, ents, vt, heap = [base + k * 0x100000 for k in range(9)]
    chunks, cl = [], {'ret': [], 'stack': [], 'mem': []}
    rad = rng.uniform(0.05, 1.0)
    s = [rng.uniform(-10, 10) for _ in range(3)]
    if case % 4 == 1:
        e = list(s)
    else:
        e = [x + rng.uniform(-6, 6) for x in s]
    chunks += [(start, struct.pack('<3f', *s)), (end, struct.pack('<3f', *e)),
               (rinfo, struct.pack('<fB3x', rad * rng.choice([0.5, 0.5, 2.0]), rng.choice([0, 1, 1]))), (out, bytes(8))]
    if case % 5 == 2:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        cl['mem'].append((CREATE, 0, None, world + 0x6F02B8, 8, bp))
    else:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', bp)))
    chunks.append((vt, struct.pack('<8Q', *([STUBV] * 8))))
    table = bytearray(0x800 * 8)
    ids = []
    for k in range(rng.choice([0, 1, 2, 3, 3])):
        idv = 0x1000 * (k + 1) + rng.randrange(0x800)
        ids.append(idv)
        kind = 'ok'  # an id that does not resolve crashes the original (null entity)
        if kind == 'empty':
            continue
        ep = ents + k * 0x400
        eb = bytearray(rng.randrange(256) for _ in range(0x170))
        struct.pack_into('<I', eb, 0, idv if kind == 'ok' else idv + 1)
        struct.pack_into('<Q', eb, 0x168, ep + 0x200)
        chunks += [(ep, bytes(eb)), (ep + 0x200, struct.pack('<Q', vt))]
        struct.pack_into('<Q', table, 8 * (idv & 0x7FF), ep)
    chunks.append((bp + 0x10, bytes(table)))
    # the broadphase query: candidate count and ids into its count pointer (x4)
    cl['stack'].append((QUERY, 0, 4, 0, 4, len(ids)))
    for k, idv in enumerate(ids):
        cl['stack'].append((QUERY, 0, 4, 4 + 4 * k, 4, idv))
    for r in (1, 2):
        cl['stack'].append((QUERY, 0, r, 0, 0, 0))
    for n in range(48):
        cl['ret'].append((STUBV, n, 0, rng.choice([0, 1, 2, 3, 3])))
        cl['ret'].append((SPHERE_TYPE, n, 0, 3))
        cl['stack'].append((SPHERE_TYPE, n, 0, 0, 0, 0))
        cl['stack'].append((MATRIX, n, 8, 0, 0, 0))
    for t in NARROW:
        for n in range(24):
            cl['ret'].append((t, n, 0, rng.choice([0, 1, 1])))
            cl['stack'].append((t, n, 7, 0, 4, fb(rng.uniform(0.0, 6.0))))
            for r in (0, 3, 5, 6):
                cl['stack'].append((t, n, r, 0, 0, 0))
            if rng.random() < 0.1:
                cl['stack'].append((t, n, 6, 0xC60 - 0x98, 8, heap + 0x40 + n * 0x100))
    ow = bytearray(8 * 4)
    struct.pack_into('<Q', ow, 0, heap + 0x80000)
    chunks += [(heap + 0x80000, struct.pack('<Q', heap + 0x81000)), (heap + 0x81000, struct.pack('<8Q', *([VFN] * 8))),
               (heap + 0x90000, bytes(ow)), (REGIONS, struct.pack('<QQQ', heap & ~0xFFFFF, 0, heap + 0x90000)),
               (DEFAULT, struct.pack('<Q', heap + 0x80000))]
    regs = {0: world, 1: rng.randrange(1 << 32), 2: rng.randrange(1 << 32), 3: start, 4: end, 5: rinfo,
            6: rng.randrange(1 << 16), 7: out}
    STATES.append((regs, chunks, cl, {0: fb(rad)}))
