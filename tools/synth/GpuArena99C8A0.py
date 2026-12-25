# Entry states for Alloc99C8A0 (0x710099C8A0), hand-made: the arena globals (0x710182D6A0) with up to 4
# shared regions (locked, full, crossing a 2 MiB page, without a heap yet) and the two aligned regions
# with the current index (0x710182E480, -1 in one case); sizes 0, small (<= 0x400), large and over 2 MiB,
# alignments 0x10 to 0x1000, flag bit 1 for the aligned regions. The result goes to x8.
#   tools/synthsnap.py 0x710099C8A0 tools/synth/GpuArena99C8A0.py
#   tools/equiv.py 0x710099C8A0 --real --no-step-in
import struct

G, IDX = 0x710182D6A0, 0x710182E480
A = 0x7700000000
PAGE = 0x200000


def region(heap, lock, base, limit, used):
    r = bytearray(0x68)
    struct.pack_into('<Q', r, 0, heap)
    struct.pack_into('<I', r, 0x10, lock)
    struct.pack_into('<Q', r, 0x28, base)
    struct.pack_into('<II', r, 0x40, limit, used)
    return bytes(r)


# (flags, size, align, count, shared regions, aligned index, aligned regions)
CASES = [
    (1, 0x180, 0x100, 3, [(1, 1, 0, 0x003F0), (1, 0, 0, 0x1FFE80), (1, 0, PAGE, 0x2000F1)], 0, []),
    (0, 0x30000, 0x1000, 2, [(0, 0, PAGE, 0x1F1234), (1, 0, 4 * PAGE, 0x3FF000)], 0, []),
    (0, 0x2000, 0x10, 4, [(1, 1, 0, 0), (1, 1, 0, 0), (1, 0, 0, 0x1FFFF0), (1, 0, 0, 0x5)], 0, []),
    (0, 0x400, 0x40, 2, [(1, 0, 0, 0x1FFFF0), (1, 0, 0, 0x1FFFC0)], 0, []),
    (0, 0x401, 0x40, 2, [(1, 0, 0, 0x1FFFF0), (1, 0, 0, 0x1FFFC0)], 0, []),
    (0, 0, 0x10, 2, [(1, 0, PAGE, 0), (1, 0, PAGE, 0)], 0, []),
    (0, PAGE + 1, 0x10, 2, [(1, 0, 4 * PAGE, 0), (1, 0, PAGE, 0)], 0, []),
    (0, 0x100, 0x10, 0, [], 0, []),
    (2, 0x123, 0x80, 1, [(1, 0, PAGE, 0)], 1, [(1, 0, 0, 0x10), (1, 0, PAGE, 0x1FFF77)]),
    (3, 0x9000, 0x80, 1, [(1, 0, PAGE, 0)], 0, [(0, 0, 3 * PAGE, 0x2F0011), (1, 0, 0, 0)]),
    (2, 0x40, 0x10, 1, [(1, 0, PAGE, 0)], 1, [(1, 0, 0, 0), (1, 0, 0, 0x1FFFE1)]),
    (2, 0x40, 0x10, 1, [(1, 0, PAGE, 0)], -1, [(1, 0, 0, 0), (1, 0, 0, 0)]),
]
STATES = []
for case, (flags, size, align, count, shared, aidx, aligned) in enumerate(CASES):
    base = A + case * 0x1000000
    g = bytearray(0xDE0)
    struct.pack_into('<I', g, 0, count)
    for k, (heap, lock, limit, used) in enumerate(shared):
        g[8 + 0x68 * k:8 + 0x68 * (k + 1)] = region(base + 0x100 * k if heap else 0, lock,
                                                    base + 0x10000 * (k + 1), limit, used)
    for k, (heap, lock, limit, used) in enumerate(aligned):
        g[0xD10 + 0x68 * k:0xD10 + 0x68 * (k + 1)] = region(base + 0x800 + 0x100 * k if heap else 0, lock,
                                                          base + 0x100000 * (k + 1), limit, used)
    chunks = [(G, bytes(g)), (IDX, struct.pack('<i', aidx)), (base + 0x900000, bytes(0x18))]
    regs = {0: base + 0x700000, 1: size, 2: align, 3: flags | 0x50, 8: base + 0x900000}
    STATES.append((regs, chunks, {}, {}))
