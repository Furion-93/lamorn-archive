# Entry states for BuildSwings11EFD00 (0x71011EFD00), hand-made: handle lists of 0 to 7 entries (a count that
# differs from the curve's returns at once), each handle -1, naming no object, a stale or dead one, one of
# another type, or a live 0xD898656D object whose scale is negative (the last non-negative one is kept) or
# not. The index function (Fn_710041C540) returns an index inside the curve; Init and the push take stack
# buffers (compared); the arena calls stay stubs.
#   tools/synthsnap.py 0x71011EFD00 tools/synth/BuildSwings11EFD00.py
#   tools/equiv.py 0x71011EFD00 --real --no-step-in
import struct

A = 0x7700000000
INDEX = 0x710041C540
TYPE, OTHER = 0xD898656D, 0x1234
VFN = {TYPE: 0x7100F6CF14, OTHER: 0x7100005340}   # big functions as vcall targets: they stay stubs
KINDS = ['neg1', 'none', 'stale', 'dead', 'other', 'ok', 'okneg']
STATES = []
for case in range(14):
    base = A + case * 0x10000000
    objs, hl, curve, out, hdata, vals = [base + k * 0x1000000 for k in range(6)]
    n = [3, 5, 1, 7, 0, 4, 6, 2, 5, 3, 7, 1, 4, 6][case]
    mismatch = case in (8, 12)
    items = [KINDS[(j * 3 + case) % len(KINDS)] for j in range(n)]
    if case in (5, 10, 13):     # a negative scale after a positive one keeps the positive one
        items = (['ok', 'okneg', 'okneg', 'ok', 'stale', 'okneg', 'ok'] * 2)[case % 3:case % 3 + n]
    chunks = []
    handles = []
    obj = base + 0x8000000
    ntype = 0
    for j, kind in enumerate(items):
        h = (0x30000 + 0x20007 * (j + 1) + 0x101 * case) & 0xFFFFFFFF
        if kind == 'neg1':
            handles.append(0xFFFFFFFF)
            continue
        handles.append(h)
        if kind == 'none':
            continue
        e = obj
        obj += 0x100000
        typ = OTHER if kind == 'other' else TYPE
        if typ == TYPE and kind not in ('stale', 'dead'):
            ntype += 1
        params = e + 0x1000
        scale = -2.5 - j if kind == 'okneg' else [0.0, 0.5, 3.0, 7.25][(j + case) % 4]
        b = bytearray(0x40)
        struct.pack_into('<Q', b, 0, e + 0x8000)
        struct.pack_into('<IB', b, 0x18, h ^ 0x40000 if kind == 'stale' else h, 6 if kind == 'dead' else 2)
        struct.pack_into('<Q', b, 0x30, params)
        chunks.append((e, bytes(b)))
        chunks.append((params, struct.pack('<8xf', scale)))
        chunks.append((e + 0x8000, struct.pack('<3Q', VFN[typ], VFN[typ], VFN[typ])))
        chunks.append((objs + 0x570128 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
    chunks.append((hl, struct.pack('<i4xQ', n, hdata)))
    chunks.append((hdata, b''.join(struct.pack('<I', h) for h in handles) or b'\0' * 4))
    cb = bytearray(0x60)
    struct.pack_into('<i', cb, 0x40, n + (1 if mismatch else 0))
    struct.pack_into('<Q', cb, 0x58, vals)
    chunks.append((curve, bytes(cb)))
    chunks.append((vals, b''.join(struct.pack('<f', 10.0 * (j + 1) + case) for j in range(8))))
    chunks.append((out, bytes(0x40)))
    ret = [(INDEX, k, 0, (k * 5 + case) % 8) for k in range(8)]
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(8)]
    STATES.append(({0: objs, 1: hl, 2: curve, 3: out, 4: case % 3}, chunks, {'ret': ret}))
