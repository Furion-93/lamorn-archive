# Entry states for UpdateBinding86D58 (0x7100B86D58), hand-made: bindings done or not, with the bound data
# known or still behind the asset at 0x250 (payload missing, empty or loaded; AssetRef::Get is a stub that
# returns the asset data), data ids zero, set or only in the upper half, FindAssetSource (stub) handles alive, dead or without an
# object, the made asset (source vtable +0x20, a big (this, pointer) function stands in), 0 to 3 old
# references at 0xB0 (one the last), the member at 0x38 engaged or not (its destructor a big one-argument
# stub). AssetRef copy / destructor and ~SharedHandle run natively.
#   tools/synthsnap.py 0x7100B86D58 tools/synth/AssetBinding86D58.py
#   tools/equiv.py 0x7100B86D58 --real --no-step-in --max-insns 30000 --native 0x7100047F30,0x7100019F00,0x710001A5B0
import struct

A = 0x7700000000
FIND = 0x710001A3BC   # _Z15FindAssetSourcei
MAKE = 0x710007A864   # _Z8Get7A864P8Obj7A864Ph
GET = 0x7100058990    # AssetRef::Get
NULLREF = 0x71001092E0  # SharedControl::Ref
STUB1 = 0x7100075210  # _Z9Init75210P8Obj75210
EMPTY = 0x7101825338  # gNullResource

# (done, data known, asset state: 0 none / 1 no payload / 2 empty payload / 3 loaded, data id zero,
#  control alive, source object, old refs [count], engaged)
SCEN = [(1, 1, 0, 0, 1, 1, [3], 0), (0, 1, 0, 0, 1, 1, [3, 1], 0), (1, 0, 3, 0, 1, 1, [], 1),
        (0, 0, 0, 0, 1, 1, [], 0), (0, 0, 1, 0, 1, 1, [], 0), (0, 0, 2, 0, 1, 1, [], 0),
        (0, 1, 0, 1, 1, 1, [2], 1), (0, 1, 0, 0, 0, 1, [2], 0), (0, 1, 0, 0, 1, 0, [], 1),
        (0, 0, 3, 0, 1, 1, [1, 2, 1], 1), (1, 1, 0, 0, 1, 1, [], 0), (0, 1, 0, 0, 1, 1, [], 1), (0, 1, 0, 2, 1, 1, [1], 1)]

STATES = []
for case, (done, known, astate, zero_id, alive, present, refs, engaged) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, data, adata, asset, payload, ctl, cvt, src, svt, made, rvt, nullctl, hvt = (
        base, base + 0x100000, base + 0x110000, base + 0x200000, base + 0x210000, base + 0x400000,
        base + 0x410000, base + 0x500000, base + 0x510000, base + 0x600000, base + 0x320000, base + 0x700000,
        base + 0x800000)
    s = bytearray(0x290)
    for o in range(0, 0x290, 8):
        struct.pack_into('<Q', s, o, 0x1357000000 + o * 0x101)
    struct.pack_into('<Q', s, 0x38, hvt)
    struct.pack_into('<B', s, 0x98, engaged)
    struct.pack_into('<i', s, 0xA8, len(refs))
    for i, rc in enumerate(refs):
        struct.pack_into('<QQ', s, 0xB0 + 16 * i, 0x99 + i, base + 0x300000 + 0x100 * i)
    struct.pack_into('<B', s, 0x248, done)
    struct.pack_into('<QB7x', s, 0x250, asset if astate else 0, 0)
    struct.pack_into('<B', s, 0x258, 1 if astate else 0)
    struct.pack_into('<Q', s, 0x260, data if known else 0)
    struct.pack_into('<i', s, 0x268, 3 + case)
    struct.pack_into('<4I', s, 0x26C, 0x11110000 + case, 0x22220000, 0x33330000, 0x44440000)
    struct.pack_into('<ff', s, 0x27C, 1.25 + case, -3.5)
    chunks = [(self_, bytes(s))]
    chunks.append((hvt, struct.pack('<Q', STUB1)))
    for i, rc in enumerate(refs):
        chunks.append((base + 0x300000 + 0x100 * i, struct.pack('<Qi4x', rvt, rc)))
    chunks.append((rvt, struct.pack('<2Q', STUB1, STUB1)))
    chunks.append((EMPTY, struct.pack('<Qi4x', rvt, 9)))
    d = bytearray(0x70)
    if zero_id == 0:
        struct.pack_into('<4I', d, 0, 0xA1000000 + case, 0xB2000000, 0xC3000000, 0xD4000000)
    elif zero_id == 2:
        struct.pack_into('<4I', d, 0, 0, 0, 0xC3000000, 0)
    for k in range(0x48 // 4):
        struct.pack_into('<I', d, 0x28 + 4 * k, 0x5000 + 0x11 * k + case)
    chunks.append((data, bytes(d)))
    chunks.append((adata, struct.pack('<QQ', 0, data)))
    a = bytearray(0x48)
    struct.pack_into('<Q', a, 0x38, payload if astate >= 2 else 0)
    chunks.append((asset, bytes(a)))
    chunks.append((payload, struct.pack('<Q', 0x4321 if astate == 3 else 0)))
    chunks.append((ctl, struct.pack('<QiiiI', cvt, 0, 0, 2, 1 if alive else 0)))
    chunks.append((cvt, struct.pack('<3Q', 0, STUB1, STUB1)))
    chunks.append((nullctl, struct.pack('<QiiiI', cvt, 0, 0, 5, 5)))
    chunks.append((src, struct.pack('<Q', svt)))
    chunks.append((svt, struct.pack('<5Q', 0, 0, 0, 0, MAKE)))
    chunks.append((made, bytes(0x48)))
    calls = {'stack': [(FIND, 0, 8, 0, 16, int.from_bytes(struct.pack('<QQ', ctl, src if present else 0), 'little')),
                       (MAKE, 0, 8, 0, 16, int.from_bytes(struct.pack('<QQ', made, 0), 'little'))],
             'ret': [(NULLREF, 0, 0, nullctl), (GET, 0, 0, adata)]}
    STATES.append(({0: self_}, chunks, calls))
