# Entry states for CameraSweep4AB4DC (0x71004AB4DC), hand-made: dt tiny / negative / positive, start at the
# target, the world's table missing (created by the stubbed Fn_710017316C through 'mem'), and per state a
# sequence of stubbed shape queries (Fn_7100091E70): result 0 / 1 / 2 with the distance written back, 0 to 3
# hits (first or second info) with normals that are random, parallel, opposite, at acute or obtuse angles,
# and result buffers on the heap (owner or default allocator). tanf is a stub with a 'ret' entry; Normalized,
# SafeNormalized and Project5CF5C4 run natively.
#   tools/synthsnap.py 0x71004AB4DC tools/synth/CameraSweep4AB4DC.py
#   tools/equiv.py 0x71004AB4DC --real --no-step-in --native 0x7100490DAC,0x710034ACF4,0x71005CF5C4
import math
import random
import struct


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


A = 0x7700000000
QUERY, CREATE = 0x7100091E70, 0x710017316C
VFN = 0x71001AE04C
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []


def unit(rng):
    v = [rng.uniform(-1, 1) for _ in range(3)]
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


def hits_for(rng, kind):
    a = unit(rng)
    if kind == 'one':
        return [a]
    if kind == 'par':
        return [a, list(a), unit(rng)]
    if kind == 'opp':
        return [a, [-x for x in a]]
    if kind == 'acute':
        b = [a[0] + 0.3, a[1] - 0.2, a[2] + 0.1]
        n = math.sqrt(sum(x * x for x in b))
        return [a, [x / n for x in b]]
    if kind == 'obtuse':
        b = [-a[0] + 0.3, -a[1] + 0.2, -a[2] - 0.1]
        n = math.sqrt(sum(x * x for x in b))
        return [a, [x / n for x in b]]
    if kind == 'three':
        return [a, unit(rng), unit(rng)]
    return []


# (dt, start, target, fov, near, aspect, table missing, calls); calls: list of (result, dist, hit kind, bufs)
def seq(rng, n, weights):
    out = []
    for _ in range(n):
        res = rng.choices([0, 1, 2], weights)[0]
        dist = rng.choice([0.0, 1e-7, 0.5, 2.0, -0.3]) if rng.random() < 0.3 else rng.uniform(0.01, 3.0)
        kind = rng.choice(['one', 'par', 'opp', 'acute', 'obtuse', 'three', 'none'])
        bufs = ''.join(c for c in 'abc' if rng.random() < 0.15)
        out.append((res, dist, kind, bufs))
    return out


rng0 = random.Random(4)
CASES = [
    (1e-7, (1.0, 2.0, 3.0), (5.0, 6.0, 7.0), 1.2, 0.1, 1.7, False, []),
    (0.5, (1.0, 2.0, 3.0), (1.0, 2.0, 3.0), 1.2, 0.1, 1.7, False, []),
    (0.25, (1.0, 2.0, 3.0), (4.0, -2.0, 3.5), 1.0, 0.2, 1.5, True, [(0, 1.0, 'none', 'a')] * 3),
    (-0.5, (0.5, 0.0, -1.0), (3.0, 1.0, 2.0), 0.9, 0.05, 1.3, False, [(0, 1.0, 'none', '')] * 3),
    (0.5, (0.0, 0.0, 0.0), (6.0, 1.0, -2.0), 1.4, 0.3, 1.8, False,
     [(2, 1.0, 'one', ''), (2, 1.0, 'one', 'b'), (2, 1.0, 'one', ''), (2, 0.5, 'one', ''), (0, 1.0, 'none', ''),
      (2, 1.0, 'acute', 'c'), (0, 1.0, 'none', ''), (0, 1.0, 'none', '')] + [(0, 1.0, 'none', '')] * 12),
    (0.5, (1.0, 1.0, 1.0), (-3.0, 4.0, 2.0), 1.1, 0.25, 1.6, False,
     [(1, 1.0, 'three', ''), (1, 1.0, 'one', ''), (1, 1.0, 'par', ''), (1, 0.0, 'acute', 'a'), (1, 1.0, 'one', ''),
      (1, 1.0, 'one', ''), (1, 1.0, 'obtuse', ''), (1, 1.0, 'none', ''), (0, 0.0, 'one', ''), (0, 1.0, 'none', '')]
     + [(0, 1.0, 'none', '')] * 10),
]
for k in range(6):
    rng = random.Random(100 + k)
    st = tuple(rng.uniform(-5, 5) for _ in range(3))
    tg = tuple(s + rng.uniform(-8, 8) for s in st)
    w = [(1, 1, 3), (3, 1, 2), (1, 2, 4), (2, 1, 1), (1, 0, 5), (1, 3, 1)][k]
    CASES.append((rng.choice([0.1, 0.5, 1.0, 2.0]), st, tg, rng.uniform(0.5, 1.6), rng.uniform(0.01, 0.6),
                  rng.uniform(1.0, 2.0), k == 3, seq(rng, 20, w)))

for case, (dt, st, tg, fov, near, aspect, nulltab, calls) in enumerate(CASES):
    rng = random.Random(1000 + case)
    base = A + case * 0x1000000
    self_, world, target, start, cam, view, lens, hitm, alloc, avt, owners = \
        [base + k * 0x10000 for k in range(11)]
    heap = base + 0x200000
    chunks = []
    cl = {'stack': [], 'mem': [], 'ret': []}

    chunks.append((self_, struct.pack('<24xQ8xQ', 0xAAAA0000 + case, 0xBBBB0000 + case)))
    chunks.append((target, struct.pack('<3f', *tg)))
    chunks.append((start, struct.pack('<3f', *st)))
    chunks.append((cam, bytes(0x78) + struct.pack('<2f', fov, near)))
    chunks.append((view, struct.pack('<16xQ', lens)))
    chunks.append((lens, bytes(0x98) + struct.pack('<f', aspect)))
    table = base + 0xF00000
    chunks.append((world + 0x6F0298, struct.pack('<Q', view)))
    if nulltab:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        cl['mem'].append((CREATE, 0, None, world + 0x6F02B8, 8, table))
    else:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', table)))
    cl['ret'].append(('tanf', 0, 32, fb(math.tan(fov * 0.5))))

    ow = bytearray(8 * 8)
    for n, (res, dist, kind, bufs) in enumerate(calls):
        cl['ret'].append((QUERY, n, 0, res))
        for r in (1, 6, 7, 8, 100):
            cl['stack'].append((QUERY, n, r, 0, 0, 0))
        cl['stack'].append((QUERY, n, 7, 0, 4, fb(dist)))
        hs = hits_for(rng, kind)
        hb = bytearray(0x90 * max(1, len(hs)))
        for j, nv in enumerate(hs):
            second = rng.random() < 0.4
            struct.pack_into('<I', hb, 0x90 * j + 0x34, 0xFFFFFFFF if second else 0x500 + j)
            o = 0x90 * j + (0x48 if second else 0)
            struct.pack_into('<3f', hb, o + 8, *nv)
            # the other info's normal, to catch a wrong pick
            struct.pack_into('<3f', hb, 0x90 * j + (0 if second else 0x48) + 8, 9.0, -7.0, 5.0)
        hp = hitm + n * 0x400
        chunks.append((hp, bytes(hb)))
        cl['stack'].append((QUERY, n, 100, 0x48, 4, len(hs)))
        cl['stack'].append((QUERY, n, 100, 0x968, 8, hp))
        for i, (ch, off) in enumerate((('a', 0x38), ('b', 0x960), ('c', 0xBC8))):
            if ch in bufs:
                p = heap + (n * 3 + i) * 0x10000 + 0x40
                cl['stack'].append((QUERY, n, 100, off, 8, p))
    # owners: even 1 MB pages owned, odd ones by the default allocator
    for i in range(8):
        if i % 2 == 0:
            struct.pack_into('<Q', ow, 8 * i, alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
               (REGIONS, struct.pack('<QQQ', heap & ~0xFFFFF, 0, owners)), (DEFAULT, struct.pack('<Q', alloc + 8)),
               (alloc + 8, struct.pack('<Q', avt))]
    STATES.append(({0: self_, 1: world, 2: target, 3: start, 4: cam}, chunks, cl, {0: fb(dt)}))
