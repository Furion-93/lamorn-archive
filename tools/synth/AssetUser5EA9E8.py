# Entry states for InitAssetUser5EA9E8 (0x71005EA9E8), hand-made after AssetUser5BDA0C.py: FindAssetSource
# (stub) returns handles whose control blocks are alive or dead and whose source object makes assets through
# vtable +0x20 (a big one-argument function stands in); the stubbed AcquireAsset can set the register flag
# (+0x2C), the built flag (+0x248) or the value (+0x260); the asset's payload is missing, empty or loaded
# (AssetRef::Get stub returns the asset data), the data's id is zero or not, a second source is there or not;
# the stubbed AssetTask constructor writes the task's vtable (slot 0 a big stub).
#   tools/synthsnap.py 0x71005EA9E8 tools/synth/AssetUser5EA9E8.py
#   tools/equiv.py 0x71005EA9E8 --real --no-step-in --max-insns 30000 \
#       --native 0x7100879DD0,0x710014D814,0x7100047F30,0x7100019F00,0x710032648C
import struct

A = 0x7700000000
FIND = 0x710001A3BC     # _Z15FindAssetSourcei
MAKE = 0x710007A864     # a big (this, pointer) function: the source's vtable +0x20
NULLREF = 0x71001092E0  # SharedControl::Ref
ACQUIRE = 0x71000AC830  # AcquireAsset
GET = 0x7100058990      # AssetRef::Get
TASK = 0x710032648C     # AssetTask::AssetTask
BIG1 = 0x7100075210     # a big one-argument function: the task's destructor
ADD = 0x710024D3A4      # the listener's vtable +0x10 (another big function)

# (alive 1st, payload: 0 none / 1 empty / 2 loaded, id nonzero, 2nd source present, alive 2nd, acquire writes)
SCEN = [(1, 2, 1, 1, 1, None), (1, 0, 1, 1, 1, None), (1, 1, 1, 1, 1, None), (1, 2, 0, 1, 1, None),
        (1, 2, 1, 0, 1, None), (1, 2, 1, 1, 0, None), (0, 2, 1, 1, 1, 'flag'), (1, 2, 1, 1, 1, 'flag'),
        (1, 0, 1, 1, 1, 'flag'), (1, 2, 1, 1, 1, 'value'), (1, 2, 1, 1, 1, 'built'), (1, 2, 1, 1, 1, 'both')]

STATES = []
for case, (alive, pay, idnz, present2, alive2, acq) in enumerate(SCEN):
    base = A + case * 0x10000000
    (self_, owner, desc, res, robj, rvt, ctl, cvt, src, svt, asset, nullctl, ctl2, payload, adata, data, lis,
     lvt, tvt, data2) = [base + k * 0x100000 for k in range(20)]
    s = bytearray(0x298)
    for o in range(0, 0x298, 8):
        struct.pack_into('<Q', s, o, 0x1357000000 + o * 0x101)
    chunks = [(self_, bytes(s))]
    chunks.append((owner, bytes(0x160) + struct.pack('<Q', lis)))
    chunks.append((lis, struct.pack('<Q', lvt)))
    chunks.append((lvt, struct.pack('<3Q', 0, 0, ADD)))
    d = bytearray(0x90)
    for o in range(0, 0x90, 4):
        struct.pack_into('<f', d, o, (o + 4) * 37.5 * (1 + case) * (-1) ** (o // 4))   # far apart
    struct.pack_into('<i', d, 8, 7 + case)
    struct.pack_into('<B', d, 0x88, case % 3 == 2)
    chunks.append((desc, bytes(d)))
    chunks.append((res, struct.pack('<QQ', 0x2468000000 + case, robj)))
    chunks.append((robj, struct.pack('<Qi4x', rvt, 4 + case)))
    chunks.append((rvt, struct.pack('<4Q', 0, 0x710006D674, 0, 0)))
    chunks.append((ctl, struct.pack('<QiiiI', cvt, 0, 0, 3, 1 if alive else 0)))
    chunks.append((ctl2, struct.pack('<QiiiI', cvt, 0, 0, 3, 1 if alive2 else 0)))
    chunks.append((cvt, struct.pack('<3Q', 0, 0x710006D674, 0x710006D674)))
    chunks.append((nullctl, struct.pack('<QiiiI', cvt, 0, 0, 5, 5)))
    chunks.append((src, struct.pack('<Q', svt)))
    chunks.append((svt, struct.pack('<5Q', 0, 0, 0, 0, MAKE)))
    a = bytearray(0x48)
    struct.pack_into('<ii', a, 0, 5, 5)     # references and locks stay above 0
    struct.pack_into('<Q', a, 0x38, payload if pay else 0)
    chunks.append((asset, bytes(a)))
    chunks.append((asset + 0x1000, struct.pack('<ii', 5, 5) + bytes(0x40)))
    chunks.append((payload, struct.pack('<QH', 0x55000 + case if pay == 2 else 0, 2)))
    chunks.append((adata, struct.pack('<QQ', 0, data)))
    dd = bytearray(0x70)
    struct.pack_into('<QQ', dd, 0, (0x1111 + case) if idnz and case % 4 != 1 else 0, 0 if case % 2 == 0 else 0x2222)
    if not idnz:
        struct.pack_into('<Q', dd, 8, 0)
    for o in range(0x28, 0x70, 4):
        struct.pack_into('<f', dd, o, (o + 1) * -91.25 * (2 + case) * (-1) ** (o // 4))
    chunks.append((data, bytes(dd)))
    chunks.append((data2, bytes(dd)))
    chunks.append((tvt, struct.pack('<Q', BIG1)))
    stack = [(FIND, 0, 8, 0, 16, int.from_bytes(struct.pack('<QQ', ctl, src), 'little')),
             (FIND, 1, 8, 0, 16, int.from_bytes(struct.pack('<QQ', ctl2, src if present2 else 0), 'little')),
             (MAKE, 0, 8, 0, 16, int.from_bytes(struct.pack('<QB7x', asset, 0), 'little')),
             (MAKE, 1, 8, 0, 16, int.from_bytes(struct.pack('<QB7x', asset + 0x1000, 0), 'little'))]
    # Init5EB008 and the task's destructor (stubs) get the task on the stack: they leave its last word alone
    stack += [(0x71005EB008, 0, 1, 0x5C, 4, 0), (BIG1, 0, 0, 0x5C, 4, 0)]
    # callees that get a leftover frame pointer or a key they only read: nothing written (size 0)
    stack += [(0x710001A110, n, 1, 0, 0, 0) for n in range(4)]          # ReleaseAssetObject
    stack += [(ACQUIRE, n, r, 0, 0, 0) for n in range(3) for r in (1, 2, 3)]
    stack += [(0x7100B7F4D8, 0, 0, 0, 0, 0)]                            # ~AssetTask
    mem = []
    if acq in ('flag', 'both', 'value', 'built'):
        mem.append((ACQUIRE, 0, None, self_ + 0x2C, 1, 1))
    if acq == 'value':
        mem.append((ACQUIRE, 0, None, self_ + 0x260, 8, data2))
    if acq in ('built', 'both'):
        mem.append((ACQUIRE, 0, None, self_ + 0x248, 1, 1))
        mem.append((ACQUIRE, 0, None, self_ + 0x260, 8, data2))
    calls = {'stack': stack, 'mem': mem, 'ret': [(NULLREF, 0, 0, nullctl), (NULLREF, 1, 0, nullctl), (GET, 0, 0, adata)]}
    STATES.append(({0: self_, 1: owner, 2: 0x5A5A + case, 3: desc, 4: res}, chunks, calls))
