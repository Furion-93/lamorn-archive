# Entry states for AimProbe3BD9B0 (0x71003BD9B0), hand-made: blending or not (blend timer below, at and past
# its end, a zero duration), the sweep hit or not (distance written back), the world's table missing (created
# by the stubbed Fn_710017316C through 'mem'), 0 to 5 contacts (first / second info, normal2 or not, facing
# back to the start or away, ignored by Get28F250), the facing known through a 'mem' write of Get28F250
# (the function clears it on entry), the side parameter found / missing and its entity (missing, other handle,
# dead, other kind, a side value under / over 0.1 of both signs), aim directions along / against / across the
# facing, tiny vectors, curve range modes 0 / 1 / 2 with values in and outside the range, and the three result
# buffers on the heap (owner or default allocator) or not. Stubs return values: Fn_71001E1B30 (hit bit),
# Init28F504 (aim, s0..s2), Fn_71002526BC (side), AngleBetween, Get3BED10, EvaluateCurveRaw, the entity's
# kind (vtable +0x10), Free, and the SDK functions.
#   tools/synthsnap.py 0x71003BD9B0 tools/synth/AimProbe3BD9B0.py
#   tools/equiv.py 0x71003BD9B0 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
SWEEP, OVERLAP, CREATE = 0x71001E1B30, 0x7100383750, 0x710017316C
G250, F504, SIDE, ANGLE, BED10, RAW = 0x710028F250, 0x710028F504, 0x71002526BC, 0x71002570E8, 0x71003BED10, \
    0x7100018C20
KIND = 0x7100002A38  # the entity's vtable +0x10 target (stubbed)
VFN = 0x71001AE04C
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
KEY = 0xD77368BB
STATES = []
rng = random.Random(0x3BD9B0)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def unit(flat=False):
    v = [rng.gauss(0, 1) for _ in range(3)]
    if flat:
        v[1] = 0.0
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


def curve(buf, off):
    mode = rng.choice([0, 0, 1, 2, 2, 1])
    lo = rng.uniform(-2, 1)
    hi = lo + rng.choice([0.0, -0.5, rng.uniform(0.5, 3)])
    struct.pack_into('<ff', buf, off + 0x20, lo, hi)
    buf[off + 0x2A] = mode
    return lo, hi


for case in range(180):
    base = A + case * 0x1000000
    self_, tune, world, facing, frm, to, params, keys, vals, ent, vt, hitm, pts, alloc, avt, owners = \
        [base + k * 0x10000 for k in range(16)]
    heap = base + 0x200000
    chunks = []
    ret, stack, mem = [], [], []

    s = bytearray(0xA50)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, tune)
    los = [curve(s, 0x1A0), curve(s, 0x1D0)]
    struct.pack_into('<ff', s, 0x230, rng.uniform(0.1, 2), rng.uniform(0.1, 2))
    blending = rng.random() < 0.75
    s[0x248] = int(blending)
    dur = rng.choice([0.0, 1.0, 2.0, 0.5, 1e-6])
    pos = rng.choice([0.0, 0.3, 0.9, 1.0, 2.5, 1e-7])
    struct.pack_into('<ff', s, 0xA3C, dur, dur * pos)
    struct.pack_into('<3f', s, 0x9E0, *unit(True))
    s[0x9EC] = rng.randrange(2)
    chunks.append((self_, bytes(s)))
    t = bytearray(0x1F0)
    los += [curve(t, 0x158), curve(t, 0x188)]
    struct.pack_into('<ff', t, 0x1E8, rng.uniform(0.1, 2), rng.uniform(0.1, 2))
    chunks.append((tune, bytes(t)))

    fr = [rng.uniform(-20, 20) for _ in range(3)]
    d = unit()
    ln = rng.choice([rng.uniform(1, 30), 0.0]) if rng.random() < 0.05 else rng.uniform(1, 30)
    chunks.append((frm, struct.pack('<3f', *fr)))
    chunks.append((to, struct.pack('<3f', *[fr[k] + d[k] * ln for k in range(3)])))
    fc = unit() if rng.random() < 0.9 else [0.0, 1.0, 0.0]
    chunks.append((facing, struct.pack('<3f', *fc)))

    # the side parameter and its entity
    pk = rng.choice(['k', 'k', 'k', 'n', 'e'])
    pm = bytearray(0xF8)
    struct.pack_into('<Q', pm, 0xB0, vals)
    nk = {'k': 3, 'n': 2, 'e': 0}[pk]
    struct.pack_into('<i4xQ', pm, 0xE8, nk, keys)
    chunks.append((params, bytes(pm)))
    chunks.append((keys, struct.pack('<3I', 0x1111, 0x2222, KEY if pk == 'k' else 0x3333)))
    handle = 0x10000 + case * 0x111
    ek = rng.choice(['ok', 'ok', 'ok', '-', 'h', 'd', 'k1', 'k2', 'none'])
    chunks.append((vals, struct.pack('<4I', 0x77, 0x88, 0xFFFFFFFF if ek == 'none' else handle, 0x99)))
    if ek == '-':
        chunks.append((world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
    elif ek != 'none':
        e = bytearray(0x20)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, handle + 1 if ek == 'h' else handle)
        e[0x1C] = 6 if ek == 'd' else 2 | 0x80
        chunks.append((ent, bytes(e)))
        chunks.append((world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
        chunks.append((vt, struct.pack('<4Q', 0, 0, KIND, 0)))
        ret.append((KIND, 0, 0, 0x1234 if ek == 'k1' else KEY))
        ret.append((KIND, 1, 0, 0x1234 if ek == 'k2' else KEY))
    ret.append((SIDE, 0, 32, fb(rng.choice([0.05, -0.05, 0.5, -0.5, 0.1, -2.0]))))

    table = base + 0xF00000
    if rng.random() < 0.1:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        mem.append((CREATE, 0, None, world + 0x6F02B8, 8, table))
    else:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', table)))

    hit = rng.choice([1, 1, 1, 1, 0, 3, 2])
    ret.append((SWEEP, 0, 0, hit))
    dist = rng.uniform(0, ln) if ln else 0.0
    stack.append((SWEEP, 0, 7, 0, 4, fb(dist)))

    # contacts
    n = rng.choice([0, 1, 2, 3, 5])
    stack.append((OVERLAP, 0, 5, 0x48, 4, n))
    stack.append((OVERLAP, 0, 5, 0x968, 8, hitm))
    stack.append((OVERLAP, 0, 5, 0xBD0, 8, pts))
    hp = [fr[k] + d[k] * dist for k in range(3)]
    hb = bytearray(0x90 * max(1, n))
    pb = bytearray(12 * 8)
    for k in range(n):
        second = rng.random() < 0.3
        o = 0x90 * k + (0x48 if second else 0)
        struct.pack_into('<I', hb, 0x90 * k + 0x30, 0xFFFFFFFF if second else 0x500 + k)
        pi = (k * 3 + 1) % 8
        struct.pack_into('<h', hb, o + 4, pi)
        off = unit()
        p = [hp[j] + off[j] * rng.uniform(0.1, 1.5) for j in range(3)]
        if rng.random() < 0.05:
            p = list(fr)
        struct.pack_into('<3f', pb, pi * 12, *p)
        back = [fr[j] - p[j] for j in range(3)]
        bl = math.sqrt(sum(x * x for x in back)) or 1.0
        nrm = unit()
        if rng.random() < 0.6:
            sg = 1 if sum(nrm[j] * back[j] for j in range(3)) >= 0 else -1
            nrm = [x * sg for x in nrm]
        if rng.random() < 0.4:
            struct.pack_into('<3f', hb, o + 0x38, *nrm)
            hb[o + 0x44] = 1
            struct.pack_into('<3f', hb, o + 8, *unit())
        else:
            struct.pack_into('<3f', hb, o + 8, *nrm)
            struct.pack_into('<3f', hb, o + 0x38, 0.0, 0.1, 0.0)
        ret.append((G250, k, 0, int(rng.random() < 0.2)))
    if n and rng.random() < 0.25:
        mem.append((G250, n - 1, None, self_ + 0x9EC, 1, 1))
    chunks.append((hitm, bytes(hb)))
    chunks.append((pts, bytes(pb)))

    # the aim from Init28F504: along, against, across the facing, tiny or random
    ak = rng.choice(['r', 'r', 'r', 'z', 'big', 'r'])
    aim = unit()
    if ak == 'z':
        aim = [1e-5, -2e-5, 0.0]
    elif ak == 'big':
        aim = [x * 5 for x in aim]
    ret += [(F504, 0, 32 + k, fb(aim[k])) for k in range(3)]
    ret.append((ANGLE, 0, 32, fb(rng.uniform(0, 3))))
    r = unit(True)
    ret += [(BED10, 0, 32 + k, fb(r[k])) for k in range(3)]
    for i in range(6):
        lo, hi = los[rng.randrange(4)]
        ret.append((RAW, i, 32, fb(rng.choice([rng.uniform(lo - 3, hi + 3), rng.uniform(-5, 5), lo, hi + 10]))))
    for i in range(3):
        x = rng.uniform(-1, 1)
        ret += [('sinf', i, 32, fb(math.sin(x))), ('cosf', i, 32, fb(math.cos(x))),
                ('acosf', i, 32, fb(rng.uniform(0, 3)))]

    # the buffers: mA, mHits, mPoints; even ones owned, odd ones by the default allocator
    ow = bytearray(8 * 6)
    for k, off in enumerate((0x38, 0x960, 0xBC8)):
        if hit & 1 and rng.random() < 0.4:
            p = heap + k * 0x100000 + 0x40
            stack.append((OVERLAP, 0, 5, off, 8, p))
            if (k + case) % 2 == 0:
                struct.pack_into('<Q', ow, 8 * (k + 2), alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
               (REGIONS, struct.pack('<QQQ', heap - 0x200000, 0, owners)), (DEFAULT, struct.pack('<Q', alloc + 8)),
               (alloc + 8, struct.pack('<Q', avt))]
    stack += [(t_, i, r_, 0, 0, 0) for t_ in (SWEEP, OVERLAP, G250, F504, SIDE, ANGLE, BED10, RAW, KIND)
              for i in range(6) for r_ in range(9)]
    dt = rng.choice([0.0, 0.016, 0.033, 0.1, 1.0])
    STATES.append(({0: self_, 1: world, 2: facing, 3: frm, 4: to, 5: 0xAAAA0000 + case, 6: 0xBBBB0000 + case,
                    8: base + 0xE00000}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {0: fb(dt)}))
