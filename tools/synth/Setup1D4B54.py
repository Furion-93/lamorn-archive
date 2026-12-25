# Entry states for Setup1D4B54 (0x71001D4B54), hand-made: a0 entries (0, 1, 3, 34 and -3, the last two
# past the 32 inline slots, so both small vectors reserve on the heap: the reserve stubs set the heap data
# pointers), a1 transforms per entry (0, 1, 2, -1); the stubbed Init1D5020 takes the reference (clears the
# owned flag) or leaves it, sometimes after giving the entry two records, so the entry is destroyed
# (FreeRecordArray::Destroy stubbed, Free run --native, the entry freed through the heap table). The
# descriptor pointer and count are the stack arguments.
#   tools/synthsnap.py 0x71001D4B54 tools/synth/Setup1D4B54.py
#   tools/equiv.py 0x71001D4B54 --real --no-step-in --native 0x7100002A38
import struct

A = 0x7700000000
SP0 = 0x100003E000
HEAPS = 0x710182C348
FREE = 0x71001AE04C      # (this, ptr): the allocator's Free (+0x30)
NEW, NEWA = 0x710001B840, 0x71000227C0
INIT = 0x71001D5020
RREFS, RIDS = 0x71001D5254, 0x71001D51D0

# (a0, a1, per call of Init1D5020: 0 takes the entry, 1 leaves it, 2 leaves it with two records)
SCEN = [(0, 3, []), (1, 0, [1]), (3, 2, [0, 1, 2]), (34, 1, [k % 3 for k in range(34)]), (-3, 5, []),
        (5, -1, [1, 2, 0, 0, 1]), (2, 3, [2, 2])]
STATES = []
for case, (a0, a1, own) in enumerate(SCEN):
    base = A + case * 0x10000000
    blk, ents, arrs, recs, heapr, heapi, alloc = (base, base + 0x100000, base + 0x200000, base + 0x300000,
                                                  base + 0x400000, base + 0x500000, base + 0x600000)
    b = bytearray(0x328)
    for o in range(0, 0x328, 8):
        struct.pack_into('<Q', b, o, 0x3141000000 + o * 0x1001)
    chunks = [(blk, bytes(b)), (SP0, struct.pack('<Qi', 0x7712345670 + case, 0x40 + case) + bytes(4))]
    ret, stack, mem = [], [], []
    n = max(a0, 0)
    for k in range(n):
        e = ents + 0x100 * k
        chunks.append((e, bytes(0x30)))
        ret.append((NEW, k, 0, e))
        if a1 > 0:
            arr = arrs + 0x1000 * k
            chunks.append((arr, bytes(0x44 * a1)))
            ret.append((NEWA, k, 0, arr))
        if own[k] == 0:
            stack.append((INIT, k, 1, 0, 1, 0))
        elif own[k] == 2:
            mem.append((INIT, k, None, e + 0x18, 4, 2))
            mem.append((INIT, k, None, e + 0x20, 8, recs + 0x100 * k))
    if (a0 & 0xFFFFFFFF) > 32:
        for k in range(2):
            mem.append((RREFS, k, None, blk + 0x218, 8, heapr))
            mem.append((RIDS, k, None, blk + 0x2C0, 8, heapi))
    chunks.append((HEAPS, struct.pack('<QQQ', A, 0, alloc)))
    for r in (ents, arrs, recs):
        chunks.append((alloc + 8 * ((r - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    chunks.append((alloc + 0x800, struct.pack('<Q', alloc + 0x900)))
    chunks.append((alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE)))
    regs = {0: blk, 1: a0 & 0xFFFFFFFFFFFFFFFF, 2: a1 & 0xFFFFFFFFFFFFFFFF, 3: 0x5A5A, 4: 0x7711111110,
            5: 0x7722222220, 6: 0x66, 7: 0x77}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
