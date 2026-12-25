# Entry states for InitBF8824 (0x7100BF8824): the owner's link list (0..3 entries, some dropped through the
# stubbed Erase, which a 'mem' entry models by keeping the entry and shortening the list), a parameter set with
# or without each of the ten names (handles, -1 or missing; also an empty set), and the three callback targets
# alive, missing, stale, dead, of another type or behind an empty slot. GetTypeId runs natively (0x7100F2C010,
# 0x7100F44F30 and 0x7100F60854 return the three expected ids, 0x710032CC48 another one), and so do the three
# callback adders (their arrays have room), so the callbacks they store are compared.
#   tools/synthsnap.py 0x7100BF8824 tools/synth/InitBF8824.py
#   tools/equiv.py 0x7100BF8824 --real --no-step-in --native NATIVE (see below)
import struct

A = 0x7700000000
ERASE = 0x7100407060
T1, T2, T3, TBAD = 0x7100F2C010, 0x7100F44F30, 0x7100F60854, 0x710032CC48
NATIVE = '0x7100F2C010,0x7100F44F30,0x7100F60854,0x710032CC48,0x71003AFF20,0x71005E92E8,0x710040DB38,0x71003EC514'
KA, KB, KC = 0x228A335D, 0x2095A979, 0xA60A6693
KOPT = [0x97422C3F, 0x51422A18, 0x49ECFCA2, 0xC8308724]
K1, K2, K3 = 0x8F6C4769, 0x7DB10F4C, 0x444959AD
STATES = []

# target kinds: 'g' good, 'm' key missing, 'n' value -1, 'z' empty slot, 's' stale, 'd' dead, 'b' other type
CASES = []
KINDS = 'gmnzsdb'
for i in range(21):
    CASES.append(dict(defer=None, opt=[(i >> k) & 1 == 0 or (i + k) % 3 == 0 for k in range(4)],
                      t=(KINDS[i % 7], KINDS[(i * 3 + 1) % 7], KINDS[(i * 5 + 2) % 7]),
                      links='' if i % 4 == 0 else ['kk', 'kdk', 'dd', 'k'][i % 4], mode=i * 37 & 0xFF))
for d in ['Am', 'An', 'Bm', 'Bn', 'Cm', 'Cn', 'empty']:
    CASES.append(dict(defer=d, opt=[True] * 4, t=('g', 'g', 'g'), links='kd', mode=3))
CASES.append(dict(defer=None, opt=[True] * 4, t=('g', 'g', 'g'), links='dkd', mode=0xB6))

for case, c in enumerate(CASES):
    base = A + case * 0x1000000
    world = A + 0x80000000 + case * 0x1000000
    self_, owner, links, params, keys, vals, cfg, ents, data, vts = [base + k * 0x40000 for k in range(10)]
    calls = {'ret': [], 'mem': []}
    # link list
    lb = bytearray(0x30 * max(1, len(c['links'])))
    for k, ch in enumerate(c['links']):
        lb[0x30 * k + 0x28] = 2 if ch == 'k' else 0x5
        struct.pack_into('<Q', lb, 0x30 * k, 0x1234500 + k)
    n = len(c['links'])
    cnt = n
    for k, ch in enumerate(c['links']):
        if ch == 'd':
            pass
    # model erase: the n-th Erase keeps the entry (now marked kept) and shortens the list by one
    ne = 0
    pos = 0
    for k, ch in enumerate(c['links']):
        if ch == 'd':
            cnt -= 1
            calls['mem'].append((ERASE, ne, None, links + 0x30 * k + 0x28, 1, 2))
            calls['mem'].append((ERASE, ne, None, owner + 0x50, 4, cnt + (n - k - 1) * 0 + k + 1 if False else 0))
            calls['ret'].append((ERASE, ne, 0, links + 0x30 * k))
            ne += 1
    # fix the count writes: after the e-th erase the list holds the entries up to and including k plus the rest
    calls['mem'] = [m for m in calls['mem'] if m[3] != owner + 0x50]
    left = n
    ne = 0
    for k, ch in enumerate(c['links']):
        if ch == 'd':
            left -= 1
            calls['mem'].append((ERASE, ne, None, owner + 0x50, 4, max(left, k + 1)))
            ne += 1
    ob = bytearray(0x60)
    struct.pack_into('<iiQ', ob, 0x50, n, n + 2, links)
    # parameter set
    kv = []
    hA, hB, hC = 0x10011 + case, 0x10031 + case, 0x10051 + case
    d = c['defer']
    if d != 'empty':
        for key, h, tag in ((KA, hA, 'A'), (KB, hB, 'B'), (KC, hC, 'C')):
            if d == tag + 'm':
                continue
            kv.append((key, 0xFFFFFFFF if d == tag + 'n' else h))
        for k, key in enumerate(KOPT):
            if c['opt'][k]:
                kv.append((key, 0xA0000 + case * 16 + k if (case + k) % 5 else 0xFFFFFFFF))
    chunks = []
    targets = []
    for k, (key, tfn) in enumerate(((K1, T1), (K2, T2), (K3, T3))):
        kind = c['t'][k]
        h = 0x10071 + case * 4 + k
        if kind == 'm':
            continue
        kv.append((key, 0xFFFFFFFF if kind == 'n' else h))
        if kind == 'n':
            continue
        slot = world + 0x570160 + (h & 0x1FFFF) * 16
        e = ents + k * 0x200
        if kind == 'z':
            chunks.append((slot, struct.pack('<QQ', 0, 0)))
            continue
        vt = vts + k * 0x40
        chunks.append((vt, struct.pack('<3Q', 0, 0, TBAD if kind == 'b' else tfn)))
        eb = bytearray(0x100)
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h + 0x20000 if kind == 's' else h)
        eb[0x1C] = (6 if case % 2 else 0) if kind == 'd' else 2 | 0x10
        struct.pack_into('<iiQ', eb, 0x38, k, 4, data + 0x1000 + k * 0x200)     # Fn_71003AFF20's array
        struct.pack_into('<iiQ', eb, 0x88, k, 4, data + 0x2000 + k * 0x200)     # AddCallback's array
        struct.pack_into('<iiQ', eb, 0xC8, 0, 4, data + 0x3000 + k * 0x200)     # IdCallbackOwner's array
        chunks.append((e, bytes(eb)))
        chunks.append((slot, struct.pack('<QQ', e, 0)))
    for k in range(3):
        chunks.append((data + 0x1000 + k * 0x200, bytes(0x100)))
        chunks.append((data + 0x2000 + k * 0x200, bytes(0x100)))
        chunks.append((data + 0x3000 + k * 0x200, bytes(0x100)))
    # the first handle's entity (read without checks)
    if d is None:
        ea = ents + 0x800
        chunks.append((vts + 0x100, struct.pack('<3Q', 0, 0, T1)))
        chunks.append((ea, struct.pack('<QQQI', vts + 0x100, 0, 0, hA) + bytes(0x10) + struct.pack('<Q', data)))
        chunks.append((data, bytes(0x100) + struct.pack('<f', 1.5 + case * 0.25)))
        chunks.append((world + 0x570160 + (hA & 0x1FFFF) * 16, struct.pack('<QQ', ea, 0)))
    if d == 'empty':
        kv = []
    if case % 3 == 1:
        kv = kv[::-1]
    pb = bytearray(0x100)
    struct.pack_into('<I', pb, 0x18, 0x5EED0000 + case)
    struct.pack_into('<Q', pb, 0xB0, vals)
    struct.pack_into('<iiQ', pb, 0xE8, len(kv), len(kv), keys)
    chunks.append((params, bytes(pb)))
    chunks.append((keys, b''.join(struct.pack('<I', k) for k, v in kv) + bytes(4)))
    chunks.append((vals, b''.join(struct.pack('<I', v) for k, v in kv) + bytes(4)))
    sb = bytearray(0x1B0)
    struct.pack_into('<QQQQQ', sb, 0x10, owner, 0, params, 0, cfg)
    for off in range(0x148, 0x1B0, 4):
        struct.pack_into('<I', sb, off, 0xCCCC0000 + off)
    chunks += [(self_, bytes(sb)), (owner, bytes(ob)), (links, bytes(lb)),
               (cfg, bytes(0xB6) + bytes([c['mode']]) + bytes(9))]
    STATES.append(({0: self_, 1: world}, chunks, calls))
