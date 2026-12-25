# Entry states for LinkHandles1235A20 (0x7101235A20): a handle list over record slots (missing, stale, -1,
# entity dead or without parameter set, id excluded, target missing / of another type / alive), query
# results (stubbed CDamageComponent::PredictDamage: kind and valid flag written into its result through 'stack' entries on
# x8), with or without a hit, the setup loop for every live record, both flag bits, a recorded id or not,
# and a world whose record table has to be created first (a 'mem' entry of the stubbed creator).
# GetTypeId runs natively (0x7100F419FC gives 0xE860F513, 0x710032CC48 another id).
#   tools/synthsnap.py 0x7101235A20 tools/synth/LinkHandles1235A20.py
#   tools/equiv.py 0x7101235A20 --real --no-step-in --native 0x7100F419FC,0x710032CC48
import struct

A = 0x7700000000
QUERY, ENSURE, UPDATE = 0x7100383CE0, 0x710017316C, 0x710026DCD0
TOK, TBAD = 0x7100F419FC, 0x710032CC48
SETUP = 0x7100572CA0
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C         # stand-in for the allocator's Free: a stub
KEY = 0xE860F513
STATES = []

# record kinds: 'n' -1, 'm' no record, 's' stale record, 'h' record with -1 entity, 'd' dead entity,
# 'p' no params, 'x' id excluded, 'z' target missing, 'b' target other type, 'v' query invalid,
# 'k' kind 2, 'K' kind 1 (hit)
LISTS = ['K', 'kK', 'nmshdpxzbvk', 'vkk', 'xK', '', 'k', 'bzK', 'dpk', 'Kk', 'kv', 'mm', 'ks', 'K']
for case, lst in enumerate(LISTS):
    base = A + case * 0x1000000
    world = A + 0x80000000 + case * 0x1000000
    self_, cfg, holder, rtab, recs, ents, params, keys, vals, tgts, vts, lbuf, excl = \
        [base + k * 0x40000 for k in range(13)]
    calls = {'stack': [], 'mem': []}
    chunks = []
    create = case == 6
    nq = 0
    useheap = case % 3 != 0

    def heap(n, w):
        return base + 0x800000 + n * 0x100 + w * 0x20 if useheap and (n + w + case) % 2 else 0
    excluded = []
    for k, ch in enumerate(lst):
        h = 0x500 + case * 0x20 + k
        if ch == 'n':
            continue
        slot = rtab + 0x10 + (h & 0x7FF) * 8
        if ch == 'm':
            chunks.append((slot, struct.pack('<Q', 0)))
            continue
        rec = recs + k * 0x10
        eh = 0x10100 + case * 0x40 + k
        chunks.append((slot, struct.pack('<Q', rec)))
        chunks.append((rec, struct.pack('<II', h + 0x800 if ch == 's' else h, 0xFFFFFFFF if ch == 'h' else eh)))
        if ch in 'sh':
            continue
        e = ents + k * 0x100
        p = params + k * 0x200
        eb = bytearray(0x40)
        struct.pack_into('<QQQI', eb, 0, 0, 0, 0, eh)
        eb[0x1C] = (6 if k % 2 else 0) if ch == 'd' else 2
        struct.pack_into('<Q', eb, 0x20, 0 if ch == 'p' else p)
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + (eh & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        pid = 0x3000 + case * 16 + k
        hb = holder + k * 0x40
        th = 0x10200 + case * 0x40 + k
        pb = bytearray(0x100)
        struct.pack_into('<Q', pb, 0x20, 0 if k % 3 == 2 else hb)
        struct.pack_into('<Q', pb, 0xB0, vals + k * 0x40)
        struct.pack_into('<iiQ', pb, 0xE8, 0 if ch == 'z' and k % 2 else 2, 2, keys + k * 0x40)
        chunks.append((p, bytes(pb)))
        chunks.append((hb, struct.pack('<24xI', pid)))
        chunks.append((keys + k * 0x40, struct.pack('<II', 0x1111, KEY if ch != 'z' or not k % 2 else 0x2222)))
        chunks.append((vals + k * 0x40, struct.pack('<II', 0x7777, 0xFFFFFFFF if ch == 'z' and not k % 2 else th)))
        if ch == 'x':
            excluded.append(pid if k % 3 != 2 else 0xFFFFFFFF)
        if ch in 'z':
            continue
        t = tgts + k * 0x100
        vt = vts + k * 0x40
        chunks.append((vt, struct.pack('<3Q', 0, 0, TBAD if ch == 'b' else TOK)))
        chunks.append((t, struct.pack('<QQQI', vt, 0, 0, th) + bytes([2, 0, 0, 0])))
        chunks.append((world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', t, 0)))
        if ch in 'xb':
            continue
        kind = 1 if ch == 'K' else 2 + k
        calls['stack'] += [(QUERY, nq, 8, 0x20, 4, kind), (QUERY, nq, 8, 0x130, 1, 0 if ch == 'v' else 1),
                           (QUERY, nq, 8, 0xC0, 8, heap(nq, 0)), (QUERY, nq, 8, 0x108, 8, heap(nq, 1)),
                           (QUERY, nq, 2, 0x80, 8, heap(nq, 2))]
        nq += 1
    excluded += [0x9999 + case] if case % 2 else []
    hl = struct.pack('<i', len(lst)) + b''.join(struct.pack('<I', 0xFFFFFFFF if ch == 'n' else 0x500 + case * 0x20 + k)
                                              for k, ch in enumerate(lst))
    chunks.append((lbuf, hl))
    chunks.append((excl, b''.join(struct.pack('<I', v) for v in excluded) + bytes(4)))
    chunks.append((cfg, bytes(0x10DC) + struct.pack('<ff', 1.25 + case, -3.5 - case)))
    chunks.append((holder + 0x1000, struct.pack('<24xI', 0xABC0 + case)))
    sb = bytearray(0xF00)
    struct.pack_into('<I', sb, 0x18, 0x4440 + case)
    struct.pack_into('<Q', sb, 0x20, 0 if case % 4 == 3 else holder + 0x1000)
    struct.pack_into('<Q', sb, 0x30, cfg)
    struct.pack_into('<I', sb, 0x108, 0x10 if case % 2 else 0x2F)
    struct.pack_into('<I', sb, 0x5B0, 0xFF)
    sb[0x9D0] = 1 if case % 3 else 0
    struct.pack_into('<i4xQ', sb, 0xCA8, len(excluded), excl)
    struct.pack_into('<I', sb, 0xD28, 0x5150 + case if case % 5 == 4 else 0xFFFFFFFF)
    struct.pack_into('<f', sb, 0xEA4, 9.0)
    struct.pack_into('<f', sb, 0xEAC, 8.0)
    chunks.append((self_, bytes(sb)))
    for n in range(len(lst)):
        calls['stack'].append((SETUP, n, 4, 0x78, 8, heap(n, 3)))
    if useheap:
        alloc, avt, owners = base + 0x900000, base + 0x910000, base + 0x920000
        ow = bytearray(8 * 0x10)
        for k in range(0x10):
            struct.pack_into('<Q', ow, 8 * k, alloc if case % 2 else 0)
        chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
                   (REGIONS, struct.pack('<QQQ', base, 0, owners)), (DEFAULT, struct.pack('<Q', alloc))]
    if create:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', 0)))
        calls['mem'].append((ENSURE, 0, None, world + 0x6F02B8, 8, rtab))
    else:
        chunks.append((world + 0x6F02B8, struct.pack('<Q', rtab)))
    STATES.append(({0: self_, 1: world, 2: lbuf}, chunks, calls))
