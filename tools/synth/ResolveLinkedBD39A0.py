# Entry states for EntityBD39A0::ResolveLinked (0x7100BD39A0), hand-made: empty and non-empty link lists,
# the link search (0x710006221C) finding a handle (written into the cursor's +0x48) or running to the end
# (writing the end into the iterator), the target (0x71000D2F20) found or not, the name's FNV-1a hash at
# various places of the target's id table or missing, kinds 0xD8 / others, notify on / off, a listener
# or none.
#   tools/synthsnap.py 0x7100BD39A0 tools/synth/ResolveLinkedBD39A0.py
#   tools/equiv.py 0x7100BD39A0 --real --no-step-in
import struct

NEXT = 0x710006221C
RESOLVE = 0x71000D2F20
LISTEN = 0x7100002A40   # fake Notify target (stubbed)
A = 0x7700000000
STATES = []


def fnv(b):
    h = 0x811C9DC5
    for c in b:
        h = ((h ^ c) * 0x01000193) & 0xFFFFFFFF
    return h


NAMES = [b'Door', b'', b'Platform_03', b'x', b'TriggerA', b'Lift', b'Boss', b'Q', b'Panel', b'Rail', b'Cam', b'Bridge']
for case, nm in enumerate(NAMES):
    base = A + case * 0x1000000
    ent, lists, data, name, ndata, tgt, tdata, tinfo, ids, keys, vt, lis = [base + k * 0x100000 for k in range(12)]
    count = [0, 1, 3, 2, 1, 4, 2, 1, 3, 2, 1, 5][case]
    found_link = case % 5 != 4
    has_target = case % 6 != 5
    nkeys = [0, 1, 4, 3, 2, 6, 5, 1, 8, 2, 3, 4][case]
    pos = [None, 0, 2, None, 1, 5, 3, 0, 7, None, 2, 1][case]
    kind = 0xD8 if case % 3 else 0xA0
    e = bytearray(0xD0)
    struct.pack_into('<Q', e, 0x10, lists)
    e[0x1C] = kind | (case & 7)
    struct.pack_into('<Q', e, 0x30, name)
    struct.pack_into('<Q', e, 0x48, lis if case % 4 != 3 else 0)
    struct.pack_into('<II', e, 0xC0, 0x1234, 0x5678)
    e[0xC8] = 0 if case % 7 == 6 else 1
    l = bytes(0x50) + struct.pack('<iiQ', count, 0, data)
    nmr = bytes(8) + struct.pack('<QQi', ndata, 0, len(nm))
    h = fnv(nm)
    k = bytearray(8 + 4 * nkeys)
    struct.pack_into('<H', k, 0, nkeys)
    for i in range(nkeys):
        struct.pack_into('<I', k, 8 + 4 * i, h if i == pos else (h ^ (0x9E3779B1 * (i + 1))) & 0xFFFFFFFF)
    idt = struct.pack('<QQ', 0, keys) + b''.join(struct.pack('<I', 0x100 + i) for i in range(nkeys))
    chunks = [(ent, bytes(e)), (lists, l), (data, bytes(0x30 * max(count, 1))), (name, nmr), (ndata, nm + b'\0'),
              (tgt, struct.pack('<QQ', 0, tdata)), (tdata, bytes(0x18) + struct.pack('<Q', tinfo)),
              (tinfo, bytes(0x18) + struct.pack('<Q', ids)), (ids, idt), (keys, bytes(k)),
              (vt, struct.pack('<3Q', 0, 0, LISTEN)), (lis, struct.pack('<Q', vt))]
    calls = {'stack': [], 'ret': [(RESOLVE, 0, 0, tgt if has_target else 0)]}
    if count:
        if found_link:
            calls['stack'].append((NEXT, 0, 3, 0x48, 4, 0xABC00 + case))
        else:
            calls['stack'].append((NEXT, 0, 1, 0, 8, data + 0x30 * count))
    STATES.append(({0: ent, 1: base + 0xF00000}, chunks, calls))
