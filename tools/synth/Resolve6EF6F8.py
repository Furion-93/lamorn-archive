# Entry states for Resolve6EF6F8 (0x71006EF6F8), hand-made: the owner's node (+0x20) missing, of another kind
# or of kind 5 (top four bits of +0xC; held, derived through Fn_71006EF83C into a stack result that is a node
# or null, handed to Fn_71002AC260); reference counts that do or do not drop to zero (Destroy, vtable +8); the
# provider's Find (vtable +0x18) without or with an item, the owner's map flag (+0x2A), the item's Map (+0x78)
# without or with a result, and the owner's Apply (+0x90).
#   tools/synthsnap.py 0x71006EF6F8 tools/synth/Resolve6EF6F8.py
#   tools/equiv.py 0x71006EF6F8 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
DERIVE, PREPARE = 0x71006EF83C, 0x71002AC260
# big functions as vcall targets: the calls stay stubs
FIND, MAP, APPLY, DESTROY = 0x7100F6CF14, 0x71002AD0E0, 0x710043BB00, 0x7100005340
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    owner, a1, req, node, value, prov, item, item2, vt = (base + k * 0x10000 for k in range(9))
    kind = ['none', 'other', 'five', 'five', 'five', 'five'][case % 6]
    found = case % 4 != 3
    mapflag = case % 3 != 0
    mapped = case % 5 != 2
    vtab = bytearray(0x98)
    struct.pack_into('<Q', vtab, 0x08, DESTROY)
    struct.pack_into('<Q', vtab, 0x18, FIND)
    struct.pack_into('<Q', vtab, 0x78, MAP)
    struct.pack_into('<Q', vtab, 0x90, APPLY)
    chunks = [(vt, bytes(vtab))]
    o = bytearray(0x30)
    struct.pack_into('<Q', o, 0, vt)
    struct.pack_into('<Q', o, 0x20, 0 if kind == 'none' else node)
    o[0x2A] = 1 if mapflag else 0
    chunks.append((owner, bytes(o)))
    rc = 1 if case % 2 else 3          # 1: the held reference is the last one
    chunks.append((node, struct.pack('<QiI', vt, rc - 1, (5 if kind == 'five' else 3) << 28 | 0x77)))
    chunks.append((value, struct.pack('<QiI', vt, 1 if case % 4 < 2 else 2, 0x10000000)))
    chunks.append((prov, struct.pack('<Q', vt)))
    chunks.append((item, struct.pack('<Q', vt)))
    chunks.append((item2, struct.pack('<Q', vt)))
    r = bytearray(0x40)
    struct.pack_into('<QQQ', r, 0x28, prov, 0x1111, 0x2222)
    chunks.append((req, bytes(r)))
    calls = {'ret': [(FIND, 0, 0, item if found else 0), (MAP, 0, 0, item2 if mapped else 0), (PREPARE, 0, 0, 0)]}
    if kind == 'five':
        calls['stack'] = [(DERIVE, 0, 8, 0, 8, value if case % 3 != 2 else 0)]
    STATES.append(({0: owner, 1: a1, 2: req}, chunks, calls))
