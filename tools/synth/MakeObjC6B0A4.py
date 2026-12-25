# Entry states for MakeObjC6B0A4 (0x7100C6B0A4), hand-made: a shared source (owner count 1 or 5, so the
# last release runs once) with no entries or entries that make nothing or an owned / borrowed item.
# operator new / new[], Obj56FAA8's constructor and MakeOptional58BB90 (sret at x8) are stubs:
#   tools/synthsnap.py 0x7100C6B0A4 tools/synth/MakeObjC6B0A4.py
#   tools/equiv.py 0x7100C6B0A4 --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x710001B840
NEWA = 0x71000227C0
MAKE = 0x710058BB90      # MakeOptional58BB90
DESTROY = 0x7100003D98   # vtable +0x08 of the owner

STATES = []
for case in range(6):
    W = A + case * 0x1000000
    shared, src, owner, ovt, obj, buf, ret = (W + k * 0x1000 for k in range(7))
    kinds = [[], ['item'], ['empty', 'item', 'empty', 'borrowed'], ['empty'], ['item', 'item', 'borrowed', 'empty', 'item'],
             ['borrowed']][case]
    entries = W + 0x10000
    chunks = [(ovt, struct.pack('<QQ', DESTROY, DESTROY)),
              (owner, struct.pack('<Qi', ovt, 1 if case in (1, 3) else 5)),
              (shared, struct.pack('<QQ', src, owner)),
              (obj, bytes(0x100)), (buf, bytes(0x100))]
    s = bytearray(0x118)
    struct.pack_into('<i', s, 0x108, len(kinds))
    struct.pack_into('<Q', s, 0x110, entries)
    chunks.append((src, bytes(s)))
    eb = bytearray(16 * max(1, len(kinds)))
    mem = []
    for i, k in enumerate(kinds):
        struct.pack_into('<QQ', eb, i * 16, W + 0x20000 + i * 0x100, 0x55 + i)
        item = 0 if k == 'empty' else W + 0x30000 + i * 0x100
        mem += [(MAKE, i, 8, 0, 8, 0 if k == 'borrowed' else 1), (MAKE, i, 8, 8, 8, item)]
    chunks.append((entries, bytes(eb)))
    calls = {'ret': [(NEW, 0, 0, obj), (NEWA, 0, 0, buf)], 'mem': mem}
    STATES.append(({0: W + 0x50000, 1: shared, 8: ret}, chunks, calls))
