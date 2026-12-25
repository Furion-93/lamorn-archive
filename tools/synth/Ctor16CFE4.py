# Entry states for Fn_710016CFE4, hand-made: a6's lists (counts at +0xD0/+0x180 size the two temporaries,
# +0x38/+0x40 a key list, +0x80/+0x88 a pointer range) are gathered by the stubbed helpers into frame vectors
# {u32 ?, u32 count, data}: Fn_7100D9F380 fills x3/x4, Fn_7100D9F9B4 x0, InsertRangeNull x0; when any of them is
# not empty the result (sret) gets a new 0x48 block that takes them over, else it is empty; the vectors' heap
# blocks are freed through gHeapRegions / gDefaultAllocator.
#   tools/synthsnap.py 0x710016CFE4 tools/synth/Ctor16CFE4.py
#   tools/equiv.py 0x710016CFE4 --real --no-step-in --max-insns 400000
import struct

A = 0x7700000000
D380, D9B4, INSERT, NEWARR, NEW = 0x7100D9F380, 0x7100D9F9B4, 0x7100D9FE34, 0x71000227C0, 0x710001B840
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x7100005340
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, a6, keys, ptrs, out, blk, arr1, arr2, owners, alloc, avt = [base + k * 0x100000 for k in range(11)]
    s = bytearray(0x560)
    struct.pack_into('<Q', s, 4, 0x1234500 + case)
    o6 = bytearray(0x220)
    n1, n2 = [(0, 0), (2, 0), (0, 3), (1, 1)][case % 4]
    struct.pack_into('<I', o6, 0xD0, n1)
    struct.pack_into('<I', o6, 0x180, n2)
    nk = case % 3
    struct.pack_into('<I', o6, 0x38, nk)
    struct.pack_into('<Q', o6, 0x40, keys)
    struct.pack_into('<I', o6, 0x80, (case // 2) % 3)
    struct.pack_into('<Q', o6, 0x88, ptrs)
    nown = 0x20
    ow = bytearray(8 * nown)
    for k in range(nown):
        if (k + case) % 3:
            struct.pack_into('<Q', ow, 8 * k, alloc)
    chunks = [(self_, bytes(s)), (a6, bytes(o6)), (keys, struct.pack('<4Q', 1, 2, 3, 4)),
              (ptrs, struct.pack('<4Q', 5, 6, 7, 8)), (blk, bytes(0x48)), (out, bytes(0x18)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)),
              (DEFAULT, struct.pack('<Q', 0 if case in (5, 13) else alloc))]
    w = lambda k: (0x9E3779B1 * (k + 1) * (case + 3)) & 0x7FFFFF00
    regs = {0: self_, 1: w(1), 2: w(2), 3: w(3), 4: w(4), 5: w(5), 6: a6, 7: w(7), 8: out}
    c60 = [0, 1, 0, 2][(case // 4) % 4]
    c40 = 1 if case % 5 == 1 else 0
    c30 = 1 if case % 7 == 3 else 0
    heap = lambda k: (base + 0x40 + k * 0x20000 + case * 0x100) if (case + k) % 2 else 0
    stack = [(D380, 0, 3, 0, 4, c60), (D380, 0, 3, 4, 4, max(c60, 2)), (D380, 0, 3, 8, 8, heap(1)),
             (D380, 0, 4, 0, 4, c60 // 2), (D380, 0, 4, 4, 4, 2), (D380, 0, 4, 8, 8, heap(2)),
             (D9B4, 0, 0, 0, 4, c40), (D9B4, 0, 0, 4, 4, 3), (D9B4, 0, 0, 8, 8, heap(3)),
             (INSERT, 0, 0, 0, 4, c30), (INSERT, 0, 0, 4, 4, 4), (INSERT, 0, 0, 8, 8, heap(4))]
    # vector data: 16-byte entries {owned flag, object with a vtable (+8: destroy)}
    for k in (1, 2, 3, 4, 5):
        h = heap(k)
        if h:
            e = bytearray(0x40)
            for j in range(4):
                struct.pack_into('<QQ', e, 16 * j, (j + case) % 2, alloc if j % 3 != 2 else 0)
            chunks.append((h, bytes(e)))
    stack += [(0x7100D9FD28, 0, 0, 0, 4, 1), (0x7100D9FD28, 0, 0, 4, 4, 2), (0x7100D9FD28, 0, 0, 8, 8, heap(5))]
    stack.append((D9B4, 1, 0, 0x18, 8, heap(6)))   # the copy into the result keeps a heap block
    ret = [(NEW, 0, 0, blk), (NEWARR, 0, 0, arr1), (NEWARR, 1, 0, arr2)]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}))
