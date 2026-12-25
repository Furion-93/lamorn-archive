# Entry states for MakeSetC87CA4 (0x7100C87CA4) and MakeSetC8D444 (0x7100C8D444, CloneSetC8D444.py), hand-made: a shared source (owner count 1 or 5, so the
# last release runs once) with no entries or entries whose cloner is missing, clones nothing or an
# owned / borrowed item. operator new / new[] and the cloners (vtable +0x28, sret at x8) are stubs:
#   tools/synthsnap.py 0x7100C87CA4 tools/synth/CloneSetC87CA4.py
#   tools/equiv.py 0x7100C87CA4 --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x710001B840
NEWA = 0x71000227C0
MAKE = 0x7100002A38      # vtable +0x28 of the makers
DESTROY = 0x7100003D98   # vtable +0x08 of the owner

STATES = []
for case in range(6):
    W = A + case * 0x1000000
    shared, src, owner, ovt, mvt, obj, buf, ret = (W + k * 0x1000 for k in range(8))
    kinds = [[], ['item'], [None, 'item', 'empty', 'borrowed'], ['empty'], ['item', 'item', 'borrowed', None, 'item'],
             [None]][case]
    entries = W + 0x10000
    chunks = [(ovt, struct.pack('<QQ', DESTROY, DESTROY)), (mvt, struct.pack('<Q', MAKE) * 6),
              (owner, struct.pack('<Qi', ovt, 1 if case in (1, 3) else 5)),
              (shared, struct.pack('<QQ', src, owner)),
              (obj, bytes(0x28)), (buf, bytes(0x100))]
    s = bytearray(0x28)
    struct.pack_into('<i', s, 0x18, len(kinds))
    struct.pack_into('<Q', s, 0x20, entries)
    chunks.append((src, bytes(s)))
    eb = bytearray(16 * max(1, len(kinds)))
    mem = []
    nm = 0
    for i, k in enumerate(kinds):
        if k is None:
            continue
        maker = W + 0x20000 + i * 0x100
        chunks.append((maker, struct.pack('<Q', mvt)))
        struct.pack_into('<QQ', eb, i * 16, maker, 0x55 + i)
        item = 0 if k == 'empty' else W + 0x30000 + i * 0x100
        mem += [(MAKE, nm, 8, 0, 8, 0 if k == 'borrowed' else 1), (MAKE, nm, 8, 8, 8, item)]
        nm += 1
    chunks.append((entries, bytes(eb)))
    calls = {'ret': [(NEW, 0, 0, obj), (NEWA, 0, 0, buf)], 'mem': mem}
    STATES.append(({0: W + 0x50000, 1: shared, 8: ret}, chunks, calls))
