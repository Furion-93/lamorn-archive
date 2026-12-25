# Entry states for BinHeap::AllocBlock: a consistent heap of address-ordered blocks, some free and in the list of their
# size class (floor(log2(size)), 19 from 512 KB on), with an end block; sizes near the free ones and alignments from 1 to
# 0x1000, so a block fits exactly, with a rest, with a gap in front, in a larger class or not at all. Free block starts
# are 32-byte steps + 0x10 (the data is 32-byte aligned) as the heap leaves them.
#   tools/synthsnap.py 0x710010C180 tools/synth/AllocBlock10C180.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x710010C180 --real
import random
import struct

HEAP, BEGIN = 0x7700000000, 0x7740000010
STATES = []


def size_class(size):
    return min(size.bit_length() - 1, 19) if size else 0


for case in range(400):
    rnd = random.Random(10180 + case)
    blocks, at = [], BEGIN
    for _ in range(rnd.randrange(1, 14)):
        span = 0x20 * rnd.choice([1, 2, 3, 5, 9, 17, 40, 130, rnd.randrange(1, 300), rnd.randrange(1, 40000)])
        free = rnd.random() < 0.6 and not (blocks and blocks[-1][2])  # neighbours never both free
        blocks.append((at, span, free))
        at += span
    lists = [[] for _ in range(20)]
    for address, span, free in blocks:
        if free:
            lists[size_class(span - 0x10)].append(address)
    links = {}
    for entries in lists:
        rnd.shuffle(entries)
        for i, address in enumerate(entries):
            links[address] = (entries[i - 1] if i else 0, entries[i + 1] if i + 1 < len(entries) else 0)
    chunks = [(HEAP, bytes(0x38)), (HEAP + 0x38, struct.pack('<QQ', BEGIN, at + 0x10)), (HEAP + 0x48, bytes(0x10)),
              (HEAP + 0x58, struct.pack('<Q', BEGIN)),
              (HEAP + 0x60, struct.pack('<20Q', *[entries[0] if entries else 0 for entries in lists]))]
    previous = 0
    for address, span, free in blocks:
        before, after = links.get(address, (0, 0))
        chunks.append((address, struct.pack('<QQQQ', previous | (0 if free else 1), address + span, before, after)))
        previous = address
    chunks.append((at, struct.pack('<QQ', previous | 1, 0)))
    frees = [span - 0x10 for _, span, free in blocks if free] or [0x100]
    align = rnd.choice([1, 8, 0x10, 0x20, 0x20, 0x40, 0x80, 0x100, 0x1000])
    size = max(0, rnd.choice([rnd.choice(frees) - rnd.choice([0, 1, 0xF, 0x10, 0x1F, 0x20, 0x30, 0x3F, 0x40, 0x60, align]),
                              rnd.randrange(1, 0x400), rnd.choice(frees) // 2, 0, 0x90000]))
    STATES.append(({0: HEAP, 1: size, 2: align}, chunks))
