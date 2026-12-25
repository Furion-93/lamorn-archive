# Entry states for ProbeGroundCB81DC (0x7100CB81DC), hand-made: parameter 0x21C57D2B found / missing (then
# the reference key 0x0FBBDACD found or not), the entity it names (missing, other handle, dead, other type,
# no body, no shape, shape kind 5 / 7 / 8 (Fn_7100099058's result through a 'stack' entry on x8) / other),
# with or without a reference height above / below the start, the world's table missing (created by the
# stubbed Fn_710017316C through 'mem'), query results 2 (0 to 4 hits: first / second info, higher and lower
# points, the walkable types, normals flat / steep, masks), 0 and 1; direction and distance written back
# through 'stack' entries, and the three result buffers on the heap (owner or default allocator) or not.
# The type tests and Free are stubs with 'ret' entries.
#   tools/synthsnap.py 0x7100CB81DC tools/synth/GroundProbeCB81DC.py
#   tools/equiv.py 0x7100CB81DC --real --no-step-in
import struct


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


A = 0x7700000000
QUERY, BOUNDS, CREATE = 0x7100091E70, 0x7100099058, 0x710017316C
T1, T2, T3 = 0x7100002A38, 0x7100002A40, 0x7100002A48   # GetTypeId, GetBody, GetKind targets (stubbed)
VFN = 0x71001AE04C
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
TALW, TNA, TNB, SMASK = 0x71019C343C, 0x71019C3464, 0x71019C3450, 0x710182764C
KEYA, KEYB = 0x21C57D2B, 0x0FBBDACD
STATES = []

# (param: 'a' key A, 'b' key B only, 'n' none, 'e' empty lists; entity: '-' missing, 'h' other handle,
#  'd' dead, 't' other type, 'B' no body, 'S' no shape, '5' '7' '8' 'o' shape kinds; ref height: None or
#  (height, flag); table missing; result; hits; buffers)
# hits: (use second info, point y, type 'w' always / 'a' never A / 'b' never B / 'x' other, normal2,
#        normal, mask)
FLAT, STEEP, MID = (0.1, 0.9, 0.2), (0.9, 0.2, 0.1), (0.3, 0.8, 0.5)
CASES = [
    ('a', '5', None, False, 2, [(0, 1.5, 'x', None, FLAT, 0x3)], 'abc'),
    ('b', '7', (1.25, 1), False, 2, [(1, 2.5, 'w', None, STEEP, 0x10), (0, 0.5, 'x', None, FLAT, 0x1)], ''),
    ('n', '-', (9.5, 1), True, 0, [], 'b'),
    ('e', '-', None, False, 0, [], ''),
    ('a', '8', (-3.0, 1), False, 2, [(0, -1.0, 'a', None, FLAT, 0x30), (1, 3.0, 'x', STEEP, MID, 0x0F0),
                                     (0, 5.0, 'b', None, FLAT, 0x5)], 'a'),
    ('a', 'o', None, False, 1, [], 'c'),
    ('b', 'h', (2.0, 1), False, 0, [], ''),
    ('a', 'd', None, False, 2, [], ''),
    ('a', 't', (0.75, 1), False, 2, [(0, 4.0, 'x', None, STEEP, 0x0F0)], 'ab'),
    ('a', 'B', None, False, 2, [(1, 1.0, 'x', FLAT, STEEP, 0x00F), (0, 1.0, 'x', None, FLAT, 0x2),
                                (0, 0.5, 'x', MID, STEEP, 0x100), (1, -2.0, 'w', None, FLAT, 0)], 'bc'),
    ('b', 'S', (5.0, 0), True, 0, [], 'abc'),
    ('a', '5', (1.0, 1), False, 0, [], 'a'),
    ('b', '8', None, False, 2, [(0, 0.25, 'x', STEEP, FLAT, 0x200)], ''),
    ('a', '7', None, False, 2, [(1, 0.0, 'x', None, (0.0, 0.0, 1.0), 0x40), (0, 0.75, 'x', FLAT, (0.1, -0.9, 0.2), 0x0C)], 'c'),
    ('b', 'd', (2.5, 1), False, 0, [], ''),
]
for case, (param, ent, ref, nulltab, res, hits, bufs) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, world, pos, params, keys, rkeys, vals, ent_, vt, body, shape, hitm, pts, alloc, avt, owners = \
        [base + k * 0x10000 for k in range(16)]
    heap = base + 0x200000
    chunks = []
    calls = {'stack': [], 'mem': [], 'ret': []}
    handle = 0x10000 + case * 0x111

    s = bytearray(0x118)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<QQQQ', s, 0x60, 0xAAAA0000 + case, 0, 0xBBBB0000 + case, 0)
    struct.pack_into('<I', s, 0x80, 0x0F3 if case % 2 else 0x10C)
    if ref:
        struct.pack_into('<f', s, 0x108, ref[0])
        s[0x110] = ref[1]
    chunks.append((self_, bytes(s)))
    chunks.append((pos, struct.pack('<3f', 3.0 + case, 2.0 - case * 0.5, -1.0 - case)))

    pm = bytearray(0xF8)
    struct.pack_into('<Q', pm, 0xB0, vals)
    nk = {'a': 3, 'b': 2, 'n': 2, 'e': 0}[param]
    nr = {'a': 2, 'b': 3, 'n': 1, 'e': 0}[param]
    struct.pack_into('<i4xQ', pm, 0xC8, nr, rkeys)
    struct.pack_into('<i4xQ', pm, 0xE8, nk, keys)
    chunks.append((params, bytes(pm)))
    kl = [0x1111, 0x2222, KEYA if param == 'a' else 0x3333]
    rl = [0x4444, KEYB if param == 'b' else 0x5555, 0x6666]
    chunks.append((keys, struct.pack('<3I', *kl)))
    chunks.append((rkeys, struct.pack('<3I', *rl)))
    vl = [0x77, 0x88, handle, 0x99]
    if param == 'b':
        vl = [0x77, handle, 0x88, 0x99]
    chunks.append((vals, struct.pack('<4I', *vl)))

    if param in 'ab' and ent != '-':
        e = bytearray(0x20)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, handle + 1 if ent == 'h' else handle)
        e[0x1C] = (0x80 if case % 2 else 6) if ent == 'd' else 2 | 0x80
        chunks.append((ent_, bytes(e)))
        chunks.append((world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', ent_, 0)))
        v = [0] * 0x12
        v[3] = T1
        v[0x10] = T2
        chunks.append((vt, struct.pack('<18Q', *v)))
        calls['ret'].append((T1, 0, 0, 0x12345678 if ent == 't' else KEYB))
        calls['ret'].append((T2, 0, 0, 0 if ent == 'B' else body))
        bb = bytearray(0x170)
        struct.pack_into('<Q', bb, 0x168, 0 if ent == 'S' else shape)
        chunks.append((body, bytes(bb)))
        sh = bytearray(0x40)
        struct.pack_into('<Q', sh, 0, vt + 0x200)
        struct.pack_into('<f', sh, 0x30, 0.625 + case)
        struct.pack_into('<f', sh, 0x3C, 1.875 + case)
        chunks.append((shape, bytes(sh)))
        chunks.append((vt + 0x200, struct.pack('<5Q', 0, 0, 0, 0, T3)))
        calls['ret'].append((T3, 0, 0, {'5': 5, '7': 7, '8': 8}.get(ent, 6)))
        if ent == '8':
            calls['stack'].append((BOUNDS, 0, 8, 0x1C, 4, fb(2.75 + case)))
            calls['stack'].append((BOUNDS, 0, 8, 0x18, 4, fb(-9.0)))
    elif param in 'ab':
        chunks.append((world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))

    table = base + 0xF00000
    if nulltab:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        calls['mem'].append((CREATE, 0, None, world + 0x6F02B8, 8, table))
    else:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', table)))

    # the query: result, direction and distance written back, hits and points
    calls['ret'].append((QUERY, 0, 0, res))
    calls['stack'].append((QUERY, 0, 6, 0, 8, fb(0.125) | fb(-0.875 - case * 0.01) << 32))
    calls['stack'].append((QUERY, 0, 6, 8, 4, fb(0.25)))
    calls['stack'].append((QUERY, 0, 7, 0, 4, fb(1.5 + case * 0.1)))
    calls['stack'].append((QUERY, 0, 100, 0x48, 4, len(hits)))
    calls['stack'].append((QUERY, 0, 100, 0x968, 8, hitm))
    calls['stack'].append((QUERY, 0, 100, 0xBD0, 8, pts))
    hb = bytearray(0x90 * max(1, len(hits)))
    pb = bytearray(12 * 8)
    tval = {'w': 0x111, 'a': 0x222, 'b': 0x333, 'x': 0x444}
    for k, (second, py, ty, n2, n, mask) in enumerate(hits):
        o = 0x90 * k + (0x48 if second else 0)
        if second:
            struct.pack_into('<I', hb, 0x90 * k + 0x30, 0xFFFFFFFF)
        else:
            struct.pack_into('<I', hb, 0x90 * k + 0x30, 0x500 + k)
        pi = (k * 3 + 1) % 8
        struct.pack_into('<h', hb, o + 4, pi)
        struct.pack_into('<3f', hb, o + 8, *n)
        struct.pack_into('<II', hb, o + 0x1C, tval[ty], 0x9000 + case * 16 + k)
        struct.pack_into('<I', hb, o + 0x28, mask)
        if n2:
            struct.pack_into('<3f', hb, o + 0x38, *n2)
            hb[o + 0x44] = 1
        else:
            struct.pack_into('<3f', hb, o + 0x38, 0.0, 0.1, 0.0)
        struct.pack_into('<3f', pb, pi * 12, 0.5 * k - 1.0, py, 2.0 + k)
    chunks.append((hitm, bytes(hb)))
    chunks.append((pts, bytes(pb)))
    chunks += [(TALW, struct.pack('<I', 0x111)), (TNA, struct.pack('<I', 0x222)), (TNB, struct.pack('<I', 0x333)),
               (SMASK, struct.pack('<I', 0x0F0))]

    # the buffers: a in mA, b in mHits, c in mPoints; even ones owned, odd ones by the default allocator
    ow = bytearray(8 * 6)
    for k, (ch, off) in enumerate((('a', 0x38), ('b', 0x960), ('c', 0xBC8))):
        if ch in bufs:
            p = heap + k * 0x100000 + 0x40
            calls['stack'].append((QUERY, 0, 100, off, 8, p))
            if (k + case) % 2 == 0:
                struct.pack_into('<Q', ow, 8 * (k + 2), alloc)
    chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
               (REGIONS, struct.pack('<QQQ', heap - 0x200000, 0, owners)), (DEFAULT, struct.pack('<Q', alloc + 8)),
               (alloc + 8, struct.pack('<Q', avt))]
    STATES.append(({0: self_, 1: world, 2: pos, 8: base + 0xE00000}, chunks, calls))
