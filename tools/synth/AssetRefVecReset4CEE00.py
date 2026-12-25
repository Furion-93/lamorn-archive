# Entry states for ResetAssetSlots4CEE00 (0x71004CEE00), hand-made: {count, capacity, data} vectors of 0 to 3
# asset slots (0x10 bytes: object, locked) and a requested capacity below, equal to or above the current one;
# the old buffer is freed through the heap region table (an owner, the default allocator or none). In half
# the growing cases AllocTagged returns a buffer and refills the count (the vector aliases memory the
# allocator touches): only then does the move loop run.
#   tools/synthsnap.py 0x71004CEE00 tools/synth/AssetRefVecReset4CEE00.py
#   tools/equiv.py 0x71004CEE00 --real --no-step-in --max-insns 100000
import struct

A = 0x7700000000
FN = 0x7100F6CF14      # a big function as the vcall target: too big for AUTO, so the calls stay stubs
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
ALLOC = 0x71000223E4
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    vec, data, objs, owners, alloc, vt = [base + k * 0x100000 for k in range(6)]
    n = [0, 1, 2, 3][case % 4]
    capacity = [0, 1, 2, 4][(case + case // 4) % 4]
    cap = [capacity - 1 if capacity else 0, capacity, capacity + 3][case % 3]
    old = 0 if case in (0, 4) and n == 0 else data
    v = struct.pack('<iiQ', n, capacity, old)
    d = bytearray(0x10 * 4)
    chunks = [(vec, v)]
    for i in range(n):
        o = objs + 0x100 * i
        struct.pack_into('<QB', d, 0x10 * i, o if (case + i) % 4 else 0, (case + i) & 1)
        ob = bytearray(0x48)
        struct.pack_into('<ii', ob, 0, 1 + (case + i) % 3, (case + i) & 1)
        chunks.append((o, bytes(ob)))
    chunks.append((data, bytes(d)))
    # heap regions: base = data's 1 MB region minus k MB, owners[k] = alloc, a null entry or a default
    k = case % 3
    own = bytearray(8 * 4)
    mode = (case // 3) % 3      # 0: owner, 1: default allocator, 2: none
    struct.pack_into('<Q', own, 8 * k, alloc if mode == 0 else 0)
    chunks.append((owners, bytes(own)))
    chunks.append((REGIONS, struct.pack('<QQQ', data - k * 0x100000, 0, owners)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)))
    chunks.append((alloc, struct.pack('<Q', vt)))
    chunks.append((vt, struct.pack('<7Q', *([FN] * 7))))
    calls = {}
    if cap > capacity and case % 2:
        m = 1 + case % 3
        new = base + 0x600000
        chunks.append((new, bytes(0x10 * cap)))
        for i in range(m):
            struct.pack_into('<QB', d, 0x10 * i, objs + 0x100 * i if (case + i) % 3 else 0, (case + i) & 1)
            ob = bytearray(0x48)
            struct.pack_into('<ii', ob, 0, 2, 0)
            chunks.append((objs + 0x100 * i, bytes(ob)))
        chunks.append((data, bytes(d)))
        calls = {'mem': [(ALLOC, 0, None, vec, 4, m)], 'ret': [(ALLOC, 0, 0, new)]}
    STATES.append(({0: vec, 1: cap}, chunks, calls))
