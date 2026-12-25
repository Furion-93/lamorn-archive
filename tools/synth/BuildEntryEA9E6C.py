# Entry states for BuildEntryEA9E6C (0x7100EA9E6C), hand-made: owners with and without entries, keys that
# are empty or set in one half, the table slot unset (-1) or set; Fn_7100EAA2D8 (a stub) fills the
# description (a reference list of 0 to 3 entries with or without a buffer, a heap buffer or none) and the
# temporary (a heap buffer or none); the buffers are freed through the heap region table, the references are
# released (one of them reaching zero in two states). Init6A1698 (a stub) returns a fixed value.
#   tools/synthsnap.py 0x7100EA9E6C tools/synth/BuildEntryEA9E6C.py
#   tools/equiv.py 0x7100EA9E6C --real --no-step-in
import struct

A = 0x7700000000
VFN = 0x7100F6CF14      # a big function as the vcall target: too big for AUTO, so the calls stay stubs
BUILD = 0x7100EAA2D8
INIT = 0x71006A1698
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
SLOT = 0x7101825008


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
for case in range(14):
    base = A + case * 0x1000000
    owner, key, out, heap, owners, alloc, vt, refs = [base + k * 0x100000 for k in range(8)]
    count = 0 if case == 0 else 2 + case
    lo, hi = [(0, 0), (0x51, 0), (0, 0x62), (0x73, 0x84)][case % 4] if case else (5, 6)
    slot = -1 if case % 3 == 0 else case % 5
    n = [0, 1, 3, 0, 2, 3, 1][case % 7]
    data = heap + 0x1000 if (n or case % 5 == 3) else 0
    dheap = heap + 0x2000 if case % 2 else 0
    theap = heap + 0x3000 if case % 3 != 1 else 0
    chunks = [(owner, struct.pack('<QI', 0x1111, count)), (key, struct.pack('<QQ', lo, hi)),
              (SLOT, struct.pack('<i', slot)),
              (REGIONS, struct.pack('<QQQ', heap, 0, owners)),
              (owners, struct.pack('<Q', alloc if case % 4 != 2 else 0)),
              (DEFAULT, struct.pack('<Q', alloc if case % 5 != 4 else 0)),
              (alloc, struct.pack('<Q', vt)), (vt, struct.pack('<8Q', *[VFN] * 8))]
    r = bytearray(0x10 * max(n, 1))
    for i in range(n):
        o = refs + 0x100 * i
        struct.pack_into('<QQ', r, 0x10 * i, 0x9000 + i, o)
        chunks.append((o, struct.pack('<Qi', vt, 1 if (case, i) in ((2, 1), (5, 0)) else 0x100 + i)))
    chunks.append((refs + 0x10000, bytes(r)))
    regs = {0: owner, 1: key, 2: 0x2200 + case, 3: 0x3300 + case, 4: 0x4400 + case, 5: 0x5500 + case,
            6: 0x66000000 + case, 7: 0x77000000 + case}
    args = [(0, 4, 0xA0000000 + case), (8, 8, 0xA1000000 + case), (0x10, 8, 0xA2000000 + case),
            (0x18, 1, 0x40 + case), (0x20, 8, 0xA4000000 + case), (0x28, 8, 0xA5000000 + case), (0x30, 8, out)]
    vregs = {k: fb(0.5 + k + case) for k in range(6)}
    # the description at x0: list count +0x10, list data +0x18, heap +0x100; the temporary 0x20 below it
    stack = [(BUILD, 0, 0, 0x10, 4, n), (BUILD, 0, 0, 0x18, 8, data), (BUILD, 0, 0, 0x100, 8, dheap),
             (BUILD, 0, 0, 0x08, 8, refs + 0x10000), (BUILD, 0, 0, -0x18, 8, theap)]
    mem = []
    STATES.append((regs, chunks, {'args': args, 'stack': stack, 'ret': [(INIT, 0, 0, 0xBEEF0000 + case)]},
                   vregs))
