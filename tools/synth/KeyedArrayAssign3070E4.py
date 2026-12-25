# Entry states for AssignKeyedArray3070E4 (0x71003070E4), hand-made: {count, capacity, items} arrays of 0..3
# keyed references {key, object} (object counts 1..3: count 1 is destroyed through vtable + 8), the same
# array on both sides once, an empty source (storage freed through the heap region table: an owner, the
# default allocator or none), a source that fits and one that grows the storage. In the growing cases with
# odd numbers AllocTagged (stubbed) refills self's count, so the move loop runs on the old items.
#   tools/synthsnap.py 0x71003070E4 tools/synth/KeyedArrayAssign3070E4.py
#   tools/equiv.py 0x71003070E4 --real --no-step-in
import struct

A = 0x7700000000
FN = 0x710034F2A0      # a big one-argument function as the vcall target (too big for AUTO): the call stays a stub
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
ALLOC = 0x71000223E4
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, src, items, sitems, objs, owners, alloc, vt, new = [base + k * 0x100000 for k in range(9)]
    chunks = [(vt, struct.pack('<7Q', *([FN] * 7)))]

    def obj(addr, count):
        chunks.append((addr, struct.pack('<Qi', vt, count) + bytes(4)))

    n = [1, 2, 3, 0, 2, 1][case % 6]
    m = [0, 3, 1, 2, 0, 3, 2, 0, 1, 3, 2, 1][case]
    grow = case in (1, 3, 5, 9, 10)
    cap = max(m, n) + (0 if grow else 1 + case % 2)
    if grow:
        cap = max(n - 1, 0) if m else 0
        n = max(n, 1)
    d = bytearray(0x40)
    for i in range(n):
        o = objs + 0x100 * i
        obj(o, 1 + (case + i) % 3)
        struct.pack_into('<QQ', d, 0x10 * i, 0x1000 + case * 16 + i, o)
    chunks.append((items, bytes(d)))
    chunks.append((self_, struct.pack('<iIQ', n, cap if not grow else min(cap, n), items)))
    s = bytearray(0x40)
    for i in range(m):
        o = objs + 0x8000 + 0x100 * i
        obj(o, 1 + i)
        struct.pack_into('<QQ', s, 0x10 * i, 0x2000 + case * 16 + i, o)
    chunks.append((sitems, bytes(s)))
    chunks.append((src, struct.pack('<iIQ', m, m + case % 2, sitems)))
    k = case % 3
    mode = (case // 3) % 3      # 0: owner, 1: default allocator, 2: none
    own = bytearray(8 * 4)
    struct.pack_into('<Q', own, 8 * k, alloc if mode == 0 else 0)
    chunks.append((owners, bytes(own)))
    chunks.append((REGIONS, struct.pack('<QQQ', items - k * 0x100000, 0, owners)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)))
    chunks.append((alloc, struct.pack('<Q', vt)))
    chunks.append((new, bytes(0x10 * 4)))
    calls = {'ret': [(ALLOC, 0, 0, new)]}
    if grow and case % 2:
        # the refilled old items: other objects, counts 2 and 1
        r = 1 + case % 2
        for i in range(r):
            o = objs + 0x4000 + 0x100 * i
            obj(o, 2 - i % 2)
            struct.pack_into('<QQ', d, 0x10 * i, 0x3000 + i, o)
        chunks.append((items, bytes(d)))
        calls['mem'] = [(ALLOC, 0, None, self_, 4, r)]
    STATES.append(({0: self_, 1: self_ if case == 0 else src}, chunks, calls))
