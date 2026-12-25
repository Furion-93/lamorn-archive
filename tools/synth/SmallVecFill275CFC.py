# Entry states for SmallVecFill275CFC (0x7100275CFC), hand-made: Reserve275F28 is stubbed and leaves the
# vector inline with 0..8 elements already there, or on the heap with a count and capacity (so that the
# fill appends, shrinks, keeps the size or grows: then AllocTagged returns a new block and the old one,
# whose lists are moved, is freed through the owner table of gHeapRegions or gDefaultAllocator). The
# value list has 0, 1, 3 or 6 words.
#   tools/synthsnap.py 0x7100275CFC tools/synth/SmallVecFill275CFC.py
#   tools/equiv.py 0x7100275CFC --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
RESERVE, ALLOC = 0x7100275F28, 0x71000223E4
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
FREE_FN = 0x710034F2A0      # a big function as Allocator::Free (vtable + 0x30): a stub
STATES = []


def lists(n, seed):
    out = bytearray()
    for i in range(n):
        m = (i + seed) % 7
        b = bytearray(0x38)
        struct.pack_into('<i', b, 0, m)
        for k in range(m):
            struct.pack_into('<Q', b, 8 + 8 * k, 0x1000 * seed + 0x10 * i + k)
        out += b
    return bytes(out)


CASES = [
    # (on heap, count, cur, capacity, value words)
    (0, 0, 0, 0, 1), (0, 1, 0, 0, 3), (0, 5, 2, 0, 6), (0, 8, 0, 0, 0), (0, 2, 5, 0, 3), (0, 4, 4, 0, 1),
    (0, 7, 1, 0, 6),
    (1, 12, 9, 16, 3), (1, 9, 12, 16, 1), (1, 10, 10, 16, 6), (1, 14, 9, 10, 3), (1, 20, 0, 0, 6),
    (1, 11, 3, 3, 1), (1, 16, 12, 12, 0), (1, 13, 9, 9, 6),
]
for case, (on_heap, count, cur, cap, words) in enumerate(CASES):
    base = A + case * 0x1000000
    self, value, heap, block, alloc, vt = (base, base + 0x1000, base + 0x10000, base + 0x40000,
                                           base + 0x80000, base + 0x90000)
    v = bytearray(0x38)
    struct.pack_into('<i', v, 0, words)
    for k in range(words):
        struct.pack_into('<Q', v, 8 + 8 * k, 0xAB00 + 0x11 * k + case)
    owner_table = base + 0xA0000
    chunks = [(self, bytes(0x1E8)), (value, bytes(v)), (alloc, struct.pack('<Q', vt)),
              (vt, struct.pack('<8Q', *([FREE_FN] * 8))),
              (REGIONS, struct.pack('<QQQ', A, 0, owner_table)),
              (DEFAULT, struct.pack('<Q', alloc))]
    # the owner of each 1 MB region of this state: the allocator in some, none (the default) in others
    entry = alloc if case % 2 else 0
    chunks.append((owner_table + 8 * ((heap - A) >> 20), struct.pack('<Q', entry)))
    mem = []
    if on_heap:
        if cur:
            chunks.append((heap, lists(cur, case)))
        heap_ptr = heap if (cur or case % 3) else 0
        mem += [(RESERVE, 0, None, self + 4, 1, 1),
                (RESERVE, 0, None, self + 0x1D0, 4, cur), (RESERVE, 0, None, self + 0x1D4, 4, cap),
                (RESERVE, 0, None, self + 0x1D8, 8, heap_ptr), (RESERVE, 0, None, self + 0x1E0, 8, heap_ptr)]
    else:
        if cur:
            mem += [(RESERVE, 0, None, self + 0x10 + 0x38 * i + j * 8, 8, 0x5000 + i + j)
                    for i in range(cur) for j in range(7)]
            mem += [(RESERVE, 0, None, self + 0x10 + 0x38 * i, 4, (i + case) % 7) for i in range(cur)]
        mem.append((RESERVE, 0, None, self + 8, 4, cur))
    rets = [(ALLOC, 0, 0, block)]
    STATES.append(({0: self, 1: count, 2: value}, chunks, {'ret': rets, 'mem': mem}))
