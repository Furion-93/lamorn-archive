# Entry states for InitAssetUser5BDA0C (0x71005BDA0C), hand-made: descriptions with and without an asset
# source; FindAssetSource (stub) returns a handle whose control block is alive or dead (then the null
# control's Ref stub is used) and whose object makes an asset through vtable +0x20 (a big one-argument
# function stands in); the made asset unlocked (a locked one makes the natively run AssetRef copy lock it again), the optional member already engaged or not, the
# register flag at +0x2C and the resource's ref count.
#   tools/synthsnap.py 0x71005BDA0C tools/synth/AssetUser5BDA0C.py
#   tools/equiv.py 0x71005BDA0C --real --no-step-in --max-insns 30000
import struct

A = 0x7700000000
FIND = 0x710001A3BC   # _Z15FindAssetSourcei
MAKE = 0x710007A864   # _Z8Get7A864P8Obj7A864Ph (this, pointer): the source's vtable +0x20
NULLREF = 0x71001092E0  # SharedControl::Ref
EMPTY = 0x7101825338  # gEmptyKeyedObject (GOT 0x7101822E08)

# (has asset, control alive, source object present, member engaged, asset already locked, weak count)
SCEN = [(0, 1, 1, 0, 0, 2), (1, 1, 1, 0, 0, 2), (1, 1, 1, 1, 0, 3), (1, 1, 1, 0, 1, 2), (1, 0, 1, 0, 0, 2),
        (1, 1, 0, 0, 0, 2), (1, 1, 1, 1, 1, 1), (0, 1, 1, 1, 1, 2)]

STATES = []
for case, (has, alive, present, engaged, locked, weak) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, owner, desc, res, robj, rvt, ctl, cvt, src, svt, asset, nullctl = (
        base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x310000, base + 0x320000,
        base + 0x400000, base + 0x410000, base + 0x500000, base + 0x510000, base + 0x600000, base + 0x700000)
    s = bytearray(0x298)
    for o in range(0, 0x298, 8):
        struct.pack_into('<Q', s, o, 0x1357000000 + o * 0x101)
    struct.pack_into('<B', s, 0x288, engaged)
    struct.pack_into('<B', s, 0x248, locked)
    struct.pack_into('<B', s, 0x290, 0xA7 if case % 2 else 0x5C)
    struct.pack_into('<QQ', s, 0x210, 0x0F0F000000F0F0F0, 0x1122334455667788)
    chunks = [(self_, bytes(s))]
    chunks.append((self_ + 0x208, struct.pack('<Q', base + 0x800000)))  # engaged member's vtable
    chunks.append((base + 0x800000, struct.pack('<Q', 0x7100075210)))  # its destructor: a big one-argument stub
    chunks.append((owner, bytes(0x178) + struct.pack('<Q', base + 0x900000)))
    d = bytearray(0x48)
    struct.pack_into('<B', d, 0x38, has)
    struct.pack_into('<iI', d, 0x40, 7 + case, 0xABC000 + case)
    chunks.append((desc, bytes(d)))
    chunks.append((res, struct.pack('<QQ', 0x2468000000 + case, robj)))
    chunks.append((robj, struct.pack('<Qi4x', rvt, 4 + case)))
    chunks.append((rvt, struct.pack('<4Q', 0, 0x710006D674, 0, 0)))
    chunks.append((EMPTY, struct.pack('<Qi4x', rvt, 9)))
    chunks.append((ctl, struct.pack('<QiiiI', cvt, 0, 0, weak, 1 if alive else 0)))
    chunks.append((cvt, struct.pack('<3Q', 0, 0x710006D674, 0x710006D674)))
    chunks.append((nullctl, struct.pack('<QiiiI', cvt, 0, 0, 5, 5)))
    chunks.append((src, struct.pack('<Q', svt)))
    chunks.append((svt, struct.pack('<5Q', 0, 0, 0, 0, MAKE)))
    chunks.append((asset, bytes(0x40)))
    calls = {'stack': [(FIND, 0, 8, 0, 16, int.from_bytes(struct.pack('<QQ', ctl, src if present else 0), 'little')),
                       (MAKE, 0, 8, 0, 16, int.from_bytes(struct.pack('<QB7x', asset, 0), 'little'))],
             'ret': [(NULLREF, 0, 0, nullctl)]}
    STATES.append(({0: self_, 1: owner, 2: 0x5A5A + case, 3: desc, 4: res}, chunks, calls))
