# Entry states for HeapImpl::Alloc: a 1 MB aligned chunk with page descriptors (16 bytes each: previous, next, first
# free block, used count, shift), the size class with or without a partly used page, that page with a free block, with
# untouched blocks only, with one block left or already full; a new page and a new chunk succeed or fail.
#   tools/synthsnap.py 0x7100086774 tools/synth/AllocHeap86774.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100086774 --real --no-step-in
import random
import struct

A, BASE = 0x7700000000, 0x7740000000
ALLOC_PAGE, ALLOC = 0x7100086A88, 0x7100086CD4
NONE = 0xFFFFFFFF
STATES = []
for case in range(240):
    rnd = random.Random(8677 + case)
    heap, region = A, A + 0x1000
    align = rnd.choice([1, 8, 8, 16, 16, 64, 0x1000])
    size = rnd.choice([1, 8, 9, 16, 17, 100, 0x400, 0x800, 0x801, 0x1000, 0x1001, rnd.randrange(1, 0x1000)])
    rounded = (size + align - 1) & -align
    cls = 0 if rounded <= 8 else (rounded - 1).bit_length() - 3
    cls = min(cls, 9)
    shift = cls + 3
    capacity = 1 << (12 - shift)

    def index():
        return rnd.randrange(1, 4) * 0x10000 + rnd.randrange(1, 256)

    used = rnd.sample(range(1, 256), 8)
    page = (rnd.randrange(3) << 16) + used[0]         # its chunk and its place in the chunk
    links = [NONE if rnd.random() < 0.4 else (rnd.randrange(3) << 16) + k for k in used[1:]]
    count = rnd.choice([0, capacity - 1, capacity - 1, capacity // 2, capacity])
    block = ((page >> 16) << 20) + ((page & 0xFF) << 12) + (rnd.randrange(capacity) << shift)
    free = rnd.choice([NONE, block])
    chunks = [(heap, bytes(rnd.randrange(256) for _ in range(0x60))), (heap, struct.pack('<Q', BASE))]
    chunks.append((heap + 0x18, struct.pack('<10I', *[index() for _ in range(10)])))
    partial = rnd.choice([NONE, page])
    chunks.append((heap + 0x18 + 4 * cls, struct.pack('<I', partial)))
    chunks += [(heap + 0x40, struct.pack('<I', links[0])), (heap + 0x4C, struct.pack('<I', links[1]))]
    for link in links:
        if link != NONE:
            chunks.append((BASE + link * 16, struct.pack('<IIIHBB', NONE, links[3], NONE, 1, shift, 0)))
    chunks.append((BASE + page * 16, struct.pack('<IIIHBB', rnd.choice([NONE, links[4]]), links[2], free, count, shift, 0)))
    chunks.append((BASE + block, struct.pack('<I', rnd.choice([NONE, block ^ (1 << shift)]))))
    cursor = BASE + (3 << 20) + rnd.choice([0, 0, 0x40])
    end = cursor + (1 << 20) + rnd.choice([-1, 0, 1, 1 << 20, -(1 << 20)])
    chunks += [(heap + 0x10, struct.pack('<Q', rnd.choice([0, region, region, region]))),
               (region, struct.pack('<5Q', cursor, end, 0, cursor, 0)), (cursor & ~0xFFFFF, bytes(rnd.randrange(256) for _ in range(16)))]
    calls = {'ret': [(ALLOC_PAGE, 0, 0, rnd.choice([0, BASE + page * 16])), (ALLOC, 0, 0, rnd.choice([0, BASE + block]))]}
    STATES.append(({0: heap, 1: size, 2: align}, chunks, calls, {}))
