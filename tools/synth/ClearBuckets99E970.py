# Entry states for fn_710099E970 (ClearBuckets99E970): 21 buckets with 0..3 nodes each (a node's object set
# or null); the object's deleting destructor (vtable +8) and the heap's Free (+0x30, through the heap
# table 0x710182C348) are stubs with a signature, so their arguments are compared; the owner list's
# destructor (Fn_7100ACFF38) is stubbed.
#   tools/synthsnap.py 0x710099E970 tools/synth/ClearBuckets99E970.py
#   tools/equiv.py 0x710099E970 --real --no-step-in
import random
import struct

A = 0x7700000000
HEAPS, FREE = 0x710182C348, 0x71001AE04C
DTOR = 0x7100ACFF38          # (one pointer): stands in for the deleting destructor
STATES = []
for case in range(30):
    rnd = random.Random(90 + case)
    self_, nodes, alloc, objs = A, A + 0x100000, A + 0x400000, A + 0x500000
    t = bytearray(21 * 0x30)
    chunks = []
    k = 0
    for b in range(21):
        n = rnd.choice([0, 0, 1, 2, 3]) if case % 4 else 0
        addrs = [nodes + (k + i) * 0x100 for i in range(n)]
        end = nodes + 0x80000 + b * 0x100        # the end node (never visited)
        k += n
        struct.pack_into('<QQQQ', t, b * 0x30, addrs[0] if addrs else end, end, rnd.randrange(1, 1 << 32),
                         rnd.randrange(1, 1 << 32))
        for i, a in enumerate(addrs):
            nd = bytearray(0x40)
            struct.pack_into('<QQ', nd, 0, rnd.randrange(1 << 32), addrs[i + 1] if i + 1 < n else end)
            if rnd.random() < 0.4:
                o = objs + (k + i) * 0x40
                struct.pack_into('<Q', nd, 0x38, o)
                chunks.append((o, struct.pack('<Q', objs + 0x10000)))
            chunks.append((a, bytes(nd)))
    chunks += [(self_, bytes(t)), (objs + 0x10000, struct.pack('<4Q', 0, DTOR, 0, 0)),
               (HEAPS, struct.pack('<QQQ', A, 0, alloc)),
               (alloc + 8 * ((nodes - A) >> 20), struct.pack('<Q', alloc + 0x800)),
               (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
               (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    STATES.append(({0: self_}, chunks, {}))
