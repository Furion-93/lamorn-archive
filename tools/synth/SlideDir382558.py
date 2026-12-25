# Entry states for UpdateSlideDir382558 (0x7100382558), hand-made: callbacks (none, one or more, returning
# false, true at some index, plain and virtual member pointers), the actor 0x9007569F and the mover 0x21C57D2B
# found or not (missing parameter, missing / other handle / dead entity, other kind at the first or second
# test), the mover's body in the world's table (no table, no body handle, empty slot, other handle), the feet
# probe's contacts (0 to 4, own body first or second, walkable or not, finite or not), the overlap and the two
# Init383944 results, FlattestContact38409C (no contact, second, steep in / out of the band), Init384614,
# input and push (short / long), the tuned speed, the last direction valid or not and Fn_7100385A30's result.
# The three result buffers are on the heap (owner or default allocator) or not.
#   tools/synthsnap.py 0x7100382558 tools/synth/SlideDir382558.py
#   tools/equiv.py 0x7100382558 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
OVERLAP, BALL, LIFT, FLAT, KEEPY, INPUT, PUSH, FALLBACK, CREATE = 0x7100383750, 0x7100383480, 0x7100383944, \
    0x710038409C, 0x7100384614, 0x71003832C8, 0x7100357E20, 0x7100385A30, 0x710017316C
KIND = 0x7100002A38   # entity vtable +0x10 target (stubbed)
CB = 0x7100002A40     # callback targets (stubbed)
VFN = 0x71001AE04C
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
KEY_A, KEY_M = 0x9007569F, 0x21C57D2B
STATES = []
rng = random.Random(0x382558)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def unit():
    v = [rng.gauss(0, 1) for _ in range(3)]
    n = math.sqrt(sum(x * x for x in v)) or 1.0
    return [x / n for x in v]


for case in range(200):
    base = A + case * 0x1000000
    self_, world, info, xf, keys, vals, actor, mover, vt, atune, ainfo, axf, tune, cbs, cbobj, table = \
        [base + k * 0x10000 for k in range(16)]
    body, hitm, pts, alloc, avt, owners = [base + 0x100000 + k * 0x10000 for k in range(6)]
    heap = base + 0x400000
    chunks, ret, stack, mem = [], [], [], []
    kc = 0  # calls of the kind stub

    # callbacks
    ncb = rng.choice([0, 0, 0, 1, 2, 3])
    hitcb = rng.randrange(ncb + 1) if ncb and rng.random() < 0.5 else None
    cb = bytearray(0x20 * max(1, ncb))
    for k in range(ncb):
        virt = rng.random() < 0.4
        adj = rng.choice([0, 0x10])
        struct.pack_into('<QQq', cb, 0x20 * k, cbobj, 0x18 if virt else CB, adj * 2 + int(virt))
    chunks.append((cbs, bytes(cb)))
    chunks.append((cbobj, struct.pack('<Q', cbobj + 0x100)))
    chunks.append((cbobj + 0x10, struct.pack('<Q', cbobj + 0x100)))
    chunks.append((cbobj + 0x100, struct.pack('<4Q', CB, CB, CB, CB)))
    for k in range(ncb):
        ret.append((CB, k, 0, 1 if k == hitcb else 0))
        if k == hitcb:
            v = unit()
            stack.append((CB, k, 2, 0, 8, fb(v[0]) | fb(v[1]) << 32))
            stack.append((CB, k, 2, 8, 4, fb(v[2])))

    s = bytearray(0xEC0)
    struct.pack_into('<Q', s, 0x20, info)
    struct.pack_into('<Q', s, 0x30, tune)
    struct.pack_into('<i4xQ', s, 0xC98, ncb, cbs)
    d = unit() if rng.random() < 0.5 else [0.0, 0.0, 0.0]
    struct.pack_into('<3f', s, 0xCF8, *d)
    pu = rng.choice([unit(), [0.0, 0.0, 0.0], [x * 3 for x in unit()]])
    struct.pack_into('<3f', s, 0xD04, *pu)
    s[0xEBF] = 0x55
    chunks.append((self_, bytes(s)))
    chunks.append((tune, bytes(0x10D8) + struct.pack('<f', rng.choice([0.5, 2.0, 10.0]))))

    # the info with its parameters and transform
    am = rng.choice(['ok'] * 5 + ['nokey', 'miss', 'h', 'd', 'k1', 'k2'])
    mm = rng.choice(['ok'] * 6 + ['nokey', 'miss', 'h', 'd', 'k1', 'k2'])
    ha, hm = 0x10000 + case * 0x111, 0x20000 + case * 0x123
    im = bytearray(0xF8)
    struct.pack_into('<Q', im, 0x38, xf)
    struct.pack_into('<Q', im, 0xB0, vals)
    struct.pack_into('<i4xQ', im, 0xE8, 4, keys)
    chunks.append((info, bytes(im)))
    chunks.append((keys, struct.pack('<4I', KEY_A if am != 'nokey' else 1, 0x77, KEY_M if mm != 'nokey' else 2, 0x88)))
    chunks.append((vals, struct.pack('<4I', ha, 0, hm, 0)))
    m = bytearray(0x48)
    struct.pack_into('<12f', m, 0, *[rng.uniform(-1, 1) for _ in range(12)])
    struct.pack_into('<3f', m, 0x3C, *[rng.uniform(-50, 50) for _ in range(3)])
    chunks.append((xf, bytes(m)))
    chunks.append((vt, struct.pack('<4Q', 0, 0, KIND, 0)))

    def entity(addr, h, mode, key, extra):
        global kc
        if mode in ('nokey',):
            return
        if mode == 'miss':
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
            return
        e = bytearray(len(extra))
        e[:] = extra
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, h + 1 if mode == 'h' else h)
        e[0x1C] = 6 if mode == 'd' else 0x82
        chunks.append((addr, bytes(e)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', addr, 0)))
        if mode in ('h', 'd'):
            return
        ret.append((KIND, kc, 0, 0x1234 if mode == 'k1' else key))
        kc += 1
        if mode == 'k1':
            return
        ret.append((KIND, kc, 0, 0x1234 if mode == 'k2' else key))
        kc += 1

    a = bytearray(0x14B8)
    struct.pack_into('<Q', a, 0x20, ainfo)
    struct.pack_into('<Q', a, 0x30, atune)
    struct.pack_into('<Q', a, 0x14A0, 0xA1A1 + case)
    struct.pack_into('<Q', a, 0x14B0, 0xB1B1 + case)
    entity(actor, ha, am, KEY_A, a)
    chunks.append((atune, bytes(0xDA8) + struct.pack('<f', rng.uniform(0.5, 2))))
    ai = bytearray(0x40)
    struct.pack_into('<Q', ai, 0x38, axf)
    chunks.append((ainfo, bytes(ai)))
    apos = [rng.uniform(-50, 50) for _ in range(3)]
    chunks.append((axf, bytes(0x3C) + struct.pack('<3f', *apos)))
    if hitcb is None:
        mv = bytearray(0x148)
        bh = rng.choice([0x3005, 0x3005, 0x3005, 0xFFFFFFFF, 0x3006])
        struct.pack_into('<I', mv, 0x140, bh)
        entity(mover, hm, mm, KEY_M, mv)
        tk = rng.choice(['ok'] * 6 + ['null', 'empty', 'other'])
        if tk == 'null':
            chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        else:
            chunks.append((world + 0x6F02B8, struct.pack('<Q', table)))
            tb = bytearray(0x10 + 8 * 0x800)
            if tk != 'empty':
                struct.pack_into('<Q', tb, 0x10 + (bh & 0x7FF) * 8, body)
            chunks.append((table, bytes(tb)))
        bb = bytearray(0x1B0)
        struct.pack_into('<II', bb, 0, 0x3007 if tk == 'other' else bh, 0x4242)
        vel = [rng.uniform(-8, 8) for _ in range(3)] if rng.random() < 0.9 else [0.0, 0.0, 0.0]
        struct.pack_into('<3f', bb, 0x84, *vel)
        struct.pack_into('<Q', bb, 0x198, 0xC1C1 + case)
        struct.pack_into('<Q', bb, 0x1A8, 0xD1D1 + case)
        chunks.append((body, bytes(bb)))
        if rng.random() < 0.08:
            mem.append((OVERLAP, 0, None, world + 0x6F02B8, 8, 0))
            mem.append((CREATE, 0, None, world + 0x6F02B8, 8, table))

        # contacts of the feet probe
        n = rng.choice([0, 1, 1, 2, 3, 4])
        stack.append((OVERLAP, 0, 5, 0x48, 4, n))
        stack.append((OVERLAP, 0, 5, 0x968, 8, hitm))
        stack.append((OVERLAP, 0, 5, 0xBD0, 8, pts))
        hb = bytearray(0x90 * max(1, n))
        pb = bytearray(12 * 8)
        for k in range(n):
            ownfirst = rng.random() < 0.5
            for half in (0, 1):
                o = 0x90 * k + 0x48 * half
                own = (half == 0) == ownfirst
                struct.pack_into('<I', hb, o + 0x34, 0x4242 if own else 0x5000 + k)
                struct.pack_into('<h', hb, o + 4, (k * 3 + half) % 8)
                nv = unit()
                if rng.random() < 0.4:
                    nv[1] = abs(nv[1]) + 0.8
                if rng.random() < 0.04:
                    nv[0] = float('inf')
                struct.pack_into('<3f', hb, o + 8, *nv)
        for k in range(8):
            struct.pack_into('<3f', pb, k * 12, *[rng.uniform(-50, 50) for _ in range(3)])
        chunks.append((hitm, bytes(hb)))
        chunks.append((pts, bytes(pb)))
        ret.append((BALL, 0, 0, int(rng.random() < 0.3)))
        ret.append((LIFT, 0, 0, int(rng.random() < 0.3)))
        ret.append((LIFT, 1, 0, int(rng.random() < 0.3)))
        fk = rng.choice(['ok', 'ok', 'ok', 'no', 'second', 'flat', 'tiny'])
        ret.append((FLAT, 0, 0, 0 if fk == 'no' else 1))
        if fk != 'no':
            nv = unit()
            nv[1] = {'flat': 0.95, 'tiny': 0.0}.get(fk, rng.uniform(-0.9, 0.7))
            if fk == 'tiny':
                nv = [1e-20, 0.0, 1e-20]
            stack.append((FLAT, 0, 3, 0, 8, fb(nv[0]) | fb(nv[1]) << 32))
            stack.append((FLAT, 0, 3, 8, 4, fb(nv[2])))
            stack.append((FLAT, 0, 5, 0, 4, 0x6000 + case))
            stack.append((FLAT, 0, 6, 0, 1, 1 if fk == 'second' else 0))
        ret.append((KEEPY, 0, 0, int(rng.random() < 0.4)))
        # the buffers: mA, mHits, mPoints; even ones owned, odd ones by the default allocator
        ow = bytearray(8 * 6)
        for k, off in enumerate((0x38, 0x960, 0xBC8)):
            if rng.random() < 0.4:
                p = heap + k * 0x100000 + 0x40
                stack.append((OVERLAP, 0, 5, off, 8, p))
                if (k + case) % 2 == 0:
                    struct.pack_into('<Q', ow, 8 * (k + 2), alloc)
        chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
                   (REGIONS, struct.pack('<QQQ', heap - 0x200000, 0, owners)),
                   (DEFAULT, struct.pack('<Q', alloc + 8)), (alloc + 8, struct.pack('<Q', avt))]
    ik = rng.choice([(0.0, 0.0), (0.0, 0.0), (0.5, 0.0), (0.0, -1.0)])
    ret += [(INPUT, 0, 32, fb(ik[0])), (INPUT, 0, 33, fb(ik[1]))]
    p = rng.choice([unit(), [1e-4, 0.0, 0.0], [x * 4 for x in unit()]])
    ret += [(PUSH, 0, 32 + k, fb(p[k])) for k in range(3)]
    fv = rng.choice([unit(), [0.0, 0.0, 0.0], [x * 5 for x in unit()]])
    ret += [(FALLBACK, 0, 32 + k, fb(fv[k])) for k in range(3)] + [(FALLBACK, 0, 35, fb(0.0))]
    stack += [(t_, i, r_, 0, 0, 0) for t_ in (OVERLAP, BALL, LIFT, FLAT, KEEPY, INPUT, PUSH, FALLBACK, KIND, CB)
              for i in range(4) for r_ in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
