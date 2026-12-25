# Entry states for BlockQueue::Reserve: a list of 0 to 6 blocks (46 items of 0x58 bytes each), empty or with items from
# any place to any place, spare blocks before and after them, compacted or not; more, fewer or as many blocks wanted.
# A block belongs to the heap of its page, to the default heap, or to none.
#   tools/synthsnap.py 0x710003AD6C tools/synth/ReserveBlocks3AD6C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100839D50=2:0 tools/equiv.py 0x710003AD6C --real --no-step-in --max-insns 40000
import random
import struct

A = 0x7700000000
FREE, NEW, ARENA = 0x7100839D50, 0x71000223E4, 0x710182C348
ITEMS = 46
STATES = []
for case in range(200):
    rnd = random.Random(3000 + case)
    queue, limits, vt, pages, base = A, A + 0x1000, A + 0x10000, A + 0x20000, A + 0x40000000
    heaps = [A + 0x30000, A + 0x40000, A + 0x50000]
    chunks = [(h, struct.pack('<Q', vt)) for h in heaps]
    chunks += [(vt + 0x30, struct.pack('<Q', FREE)), (ARENA, struct.pack('<Q', base)), (ARENA + 0x10, struct.pack('<Q', pages)),
               (ARENA + 0x20, struct.pack('<Q', rnd.choice([0, heaps[2], heaps[2]])))]
    empty = case % 3 == 0
    n = rnd.choice([0, 1, 2, 5]) if empty else rnd.choice([1, 2, 3, 5, 6])
    blocks = [base + ((k + 1) << 20) + 0x1000 * rnd.randrange(1, 9) for k in range(n)]
    for k, block in enumerate(blocks):
        chunks.append((block, struct.pack('<QQ', blocks[k - 1] if k else 0, blocks[k + 1] if k + 1 < n else 0)))
        chunks.append((pages + 8 * (k + 1), struct.pack('<Q', rnd.choice([0, heaps[0], heaps[1]]))))
    first = last = begin = end = size = 0
    if n:
        first = rnd.randrange(n)
        last = rnd.randrange(first, n)
        begin = rnd.choice([0, 0, 1, 20, ITEMS - 1])
        end = rnd.randrange(ITEMS) if last > first else rnd.randrange(begin, ITEMS)
        size = (last - first) * ITEMS + end - begin + 1
        # seldom a count below the items between both ends: then the count ends the copy
        if rnd.random() < 0.2:
            size = max(1, size - rnd.randrange(1, 5))
    if empty:
        size = 0
    elif case % 41 == 1:
        size, begin = -1, max(begin, 1)
    chunks.append((queue, struct.pack('<QQQQQQQi', blocks[first] if n else 0, begin, blocks[last] if n else 0, end, blocks[0] if n else 0,
                                      blocks[-1] if n else 0, n, size)))
    spare = rnd.choice([0, 0, 1, 2, 3])
    chunks.append((limits, struct.pack('<QQi', spare, rnd.choice([0, 0, 1, 2, 4, 7, 9]), rnd.choice([0, 1, 1, 1, 2]))))
    ret = [(NEW, k, 0, base + ((k + 0x20) << 20)) for k in range(16)]
    STATES.append(({0: queue, 1: limits}, chunks, {'ret': ret}, {}))
