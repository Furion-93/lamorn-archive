# Entry states for MakeObjC59380 (0x7100C59380), hand-made: a shared source (owner count 1 or 5, so the
# last release runs once) with or without a maker at +0xF8 and with no entries or entries without maker,
# whose maker makes nothing, or an owned / borrowed item. operator new / new[], Fn_7100564108 and the makers'
# vtable +0x28 (here 0x710058BB90, sret at x8) are stubs:
#   tools/synthsnap.py 0x7100C59380 tools/synth/MakeObjC59380.py
#   tools/equiv.py 0x7100C59380 --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x710001B840
NEWA = 0x71000227C0
MAKE = 0x710058BB90      # stands for the makers' vtable +0x28
DESTROY = 0x7100003D98   # vtable +0x08 of the owner

STATES = []
for case in range(7):
    W = A + case * 0x1000000
    shared, src, owner, ovt, obj, buf, ret, mvt, first = (W + k * 0x1000 for k in range(9))
    kinds = [[], ['item'], ['empty', 'item', 'nomaker', 'borrowed'], ['nomaker'],
             ['item', 'item', 'borrowed', 'empty', 'item'], ['borrowed'], ['item', 'nomaker']][case]
    has_first = case in (1, 2, 5)
    entries = W + 0x10000
    chunks = [(ovt, struct.pack('<QQ', DESTROY, DESTROY)),
              (owner, struct.pack('<Qi', ovt, 1 if case in (1, 3) else 5)),
              (shared, struct.pack('<QQ', src, owner)),
              (mvt, struct.pack('<6Q', *([DESTROY] * 5 + [MAKE]))),
              (first, struct.pack('<Q', mvt)),
              (obj, bytes(0xD0)), (buf, bytes(0x100))]
    s = bytearray(0x108)
    struct.pack_into('<i', s, 0xE8, len(kinds))
    struct.pack_into('<Q', s, 0xF0, entries)
    struct.pack_into('<QQ', s, 0xF8, first if has_first else 0, 0x77)
    chunks.append((src, bytes(s)))
    eb = bytearray(16 * max(1, len(kinds)))
    mem = []
    rets = [(NEW, 0, 0, obj), (NEWA, 0, 0, buf)]
    n = 0
    if has_first:
        mem += [(MAKE, 0, 8, 0, 8, 1), (MAKE, 0, 8, 8, 8, W + 0x40000)]
        n = 1
    blocks = 1
    for i, k in enumerate(kinds):
        struct.pack_into('<QQ', eb, i * 16, 0 if k == 'nomaker' else first, 0x55 + i)
        if k == 'nomaker':
            continue
        item = 0 if k == 'empty' else W + 0x30000 + i * 0x100
        mem += [(MAKE, n, 8, 0, 8, 0 if k == 'borrowed' else 1), (MAKE, n, 8, 8, 8, item)]
        n += 1
        if k == 'item':
            rets.append((NEW, blocks, 0, W + 0x60000 + blocks * 0x100))
            blocks += 1
    chunks.append((entries, bytes(eb)))
    calls = {'ret': rets, 'mem': mem}
    STATES.append(({0: W + 0x50000, 1: shared, 8: ret}, chunks, calls))
