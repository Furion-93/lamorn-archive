# Entry states for CloserTarget2192C0 (0x71002192C0), hand-made: a world entity table (slots at +0x570160),
# a candidate ParamSet whose 0x3254E042 entity is missing, in another state or alive in state 0xD8, the stubbed
# Fn_71001CBC40 accepting it or not, a current target with or without params whose 0xB692D28B entity lists
# the candidate or not, no target (the empty handle), the player through its override, its vehicle or its own handle, and candidate / owner
# positions farther, nearer or about as far (below 1e-5) from the player in x/z.
# GetTypeId answers through stubs described in 'ret' (each call of a stub counts on its own):
#   tools/synthsnap.py 0x71002192C0 tools/synth/CloserTarget2192C0.py
#   tools/equiv.py 0x71002192C0 --real --no-step-in
import struct

A = 0x7700000000
TYPE_A = 0x7100002A38       # GetTypeId of the 0x3254E042 entities (a stub)
TYPE_B = 0x710034F2A0       # GetTypeId of the 0xB692D28B entities (a stub)
CAND = 0x71001CBC40         # IsCandidate, described below: it stays a stub


def f(v):
    return struct.pack('<f', v)


STATES = []
for case in range(14):
    W = A + case * 0x10000000
    base = W + 0x1000000
    chunks = []
    vta, vtb = base, base + 0x100
    chunks.append((vta, struct.pack('<3Q', TYPE_A, TYPE_A, TYPE_A)))
    chunks.append((vtb, struct.pack('<3Q', TYPE_B, TYPE_B, TYPE_B)))
    nobj = [0]

    def entity(handle, vt, flags, size=0x40, extra=()):
        o = base + 0x10000 + nobj[0] * 0x1000
        nobj[0] += 1
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<I', b, 0x18, handle)
        b[0x1C] = flags
        for off, data in extra:
            b[off:off + len(data)] = data
        chunks.append((o, bytes(b)))
        chunks.append((W + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', o, 0)))
        return o

    def pose(x, z):
        p = base + 0x80000 + nobj[0] * 0x100
        nobj[0] += 1
        chunks.append((p + 0x3C, f(x) + f(0.5) + f(z)))
        return p

    def params(key, value):
        # a ParamSet with two other keys around the one asked for (value at the same index)
        p = base + 0x90000 + nobj[0] * 0x400
        nobj[0] += 1
        keys, vals = p + 0x200, p + 0x300
        b = bytearray(0xF8)
        struct.pack_into('<Q', b, 0xB0, vals)
        struct.pack_into('<iiQ', b, 0xE8, 3, 0, keys)
        chunks.append((p, bytes(b)))
        chunks.append((keys, struct.pack('<3I', 0x11111111, key, 0x22222222)))
        chunks.append((vals, struct.pack('<3I', 0x5555, value, 0x6666)))
        return p

    ekind = ['ok', 'none', 'state', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok', 'ok'][case]
    accept = 0 if case == 3 else 1
    tkind = ['lists', 'none', 'none', 'none', 'noparams', 'other', 'lists', 'none', 'other', 'none',
             'noparams', 'other', 'empty', 'empty'][case]
    pkind = ['override', 'self', 'vehicle', 'self', 'override', 'vehicle', 'self', 'override', 'self',
             'vehicle', 'self', 'override', 'self', 'vehicle'][case]
    # candidate / owner offsets from the player: farther, nearer, about as far
    (cx, cz), (ox, oz) = [((3.0, 4.0), (1.0, 1.0)), ((1.0, 1.0), (3.0, 4.0)), ((3.0, 4.0), (4.0, 3.0)),
                          ((2.0, 2.0), (1.0, 0.5)), ((0.5, 0.5), (2.0, 1.0)), ((5.0, 0.0), (0.0, 5.000001)),
                          ((6.0, 1.0), (2.0, 2.0)), ((1.0, 2.0), (2.0, 1.0)), ((2.0, 0.0), (1.0, 0.0)),
                          ((0.0, 1.0), (0.0, 3.0)), ((3.0, 3.0), (2.0, 2.0)), ((4.0, 4.0), (5.0, 5.0)),
                          ((3.0, 4.0), (1.0, 1.0)), ((1.0, 1.0), (3.0, 4.0))][case]
    px, pz = 10.0 + case, -3.0 + case

    hcand, he = 0x10000 + 0x100 + case, 0x20000 + 0x200 + case
    # the 0x3254E042 entity of the candidate
    if ekind != 'none':
        entity(he, vta, 0xDA if ekind == 'ok' else 0xC2)
    cand = params(0x3254E042, he)
    cpos = pose(px + cx, pz + cz)
    chunks.append((cand + 0x18, struct.pack('<I', hcand)))
    chunks.append((cand + 0x38, struct.pack('<Q', cpos)))

    # the owner and its current target
    owner = base + 0x2000
    body = base + 0x3000
    chunks.append((body + 0x38, struct.pack('<Q', pose(px + ox, pz + oz))))
    # (empty: no target, with an entity listing the candidate where the empty handle would index)
    ht, hl = 0x30000 + 0x300 + case, 0x40000 + 0x400 + case
    if tkind == 'empty':
        ht = 0xFFFFFFFF
    o = bytearray(0xC0)
    struct.pack_into('<Q', o, 0x20, body)
    struct.pack_into('<I', o, 0xBC, ht if tkind != 'none' else 0x50000 + case)
    chunks.append((owner, bytes(o)))
    if tkind != 'none':
        tparams = params(0xB692D28B, hl) if tkind != 'noparams' else 0
        entity(ht, vta, 0xDA, 0x40, [(0x20, struct.pack('<Q', tparams))])
        if tkind != 'noparams':
            ids = base + 0xA0000
            listed = [0x777, hcand if tkind in ('lists', 'empty') else 0x888, 0x999]
            chunks.append((ids, struct.pack('<3I', *listed)))
            entity(hl, vtb, 0xDA, 0x800, [(0x758, struct.pack('<i', 3)), (0x7F8, struct.pack('<Q', ids))])

    # the player: its slot's override, vehicle or own handle
    hp = 0x60000 + 0x600 + case
    entity(hp, vta, 0xDA, 0x40, [(0x38, struct.pack('<Q', pose(px, pz)))])
    slot, ref, hold = base + 0x4000, base + 0x5000, base + 0x6000
    s = bytearray(0x198)
    struct.pack_into('<I', s, 8, hp if pkind == 'self' else 0x70000 + case)
    if pkind == 'override':
        struct.pack_into('<Q', s, 0x188, hold)
    if pkind == 'vehicle':
        struct.pack_into('<Q', s, 0x190, hold)
    chunks.append((hold + 0x18, struct.pack('<I', hp)))
    chunks.append((slot, bytes(s)))
    chunks.append((ref + 8, struct.pack('<Q', slot)))
    chunks.append((W + 0x6F0298, struct.pack('<Q', ref)))

    # each GetTypeId call answers its type (case 8: the candidate's entity is of another type the 2nd time)
    ta = [0x3254E042, 0x3254E042 if case != 8 else 0x12345678]
    calls = {'ret': [(CAND, 0, 0, accept), (TYPE_A, 0, 0, ta[0]), (TYPE_A, 1, 0, ta[1]),
                     (TYPE_B, 0, 0, 0xB692D28B), (TYPE_B, 1, 0, 0xB692D28B)]}
    STATES.append(({0: owner, 1: W, 2: cand}, chunks, calls))
