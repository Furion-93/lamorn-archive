# Entry states for ~ComponentBECB70 (0x7100BECB70), hand-made: the three owned-ref arrays (inline count
# 0..3 with owned / null entries, heap part 0..2), the two owned refs, the owned-object arrays (inline and
# heap), the pod buffers, a listener list of 0..3 nodes, the optional slot entry, shared pointers whose
# owners hit zero or not, two unique pointers, the callback and the base's owned objects. Heap buffers
# lie in one region whose owner (or the default allocator) frees them; every virtual call goes to a
# stand-in function that stays a stub.
#   tools/synthsnap.py 0x7100BECB70 tools/synth/ComponentBECB70.py
#   tools/equiv.py 0x7100BECB70 --real --no-step-in
import struct

A = 0x7700000000
FN = 0x7100005340      # stand-in vtable entry (a big function: stays a stub)
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_ = base
    vt = base + 0x10000
    objs = base + 0x20000      # polymorphic objects, 0x40 apart
    nodes = base + 0x30000     # list nodes, 0x40 apart
    owners = base + 0x40000
    alloc = base + 0x50000
    heap = base + 0x100000     # region of the heap buffers (1 MB)
    chunks = [(vt, struct.pack('<8Q', *([FN] * 8))), (alloc, struct.pack('<Q', vt))]
    o = bytearray(0x5A8)
    nobj = [0]

    def obj():
        a = objs + 0x40 * nobj[0]
        nobj[0] += 1
        chunks.append((a, struct.pack('<QQ', vt, 0)))
        return a

    hbuf = [0]

    def buf(data):
        a = heap + 0x800 * hbuf[0]
        hbuf[0] += 1
        chunks.append((a, bytes(data)))
        return a

    # owned-ref arrays at 0x260 / 0x378 / 0x490
    for k, off in enumerate((0x260, 0x378, 0x490)):
        n = (case + k) % 4
        struct.pack_into('<i', o, off, n)
        for i in range(n):
            owned = (case + i + k) % 3 != 0
            p = obj() if (case + i) % 4 != 1 else 0
            struct.pack_into('<BxxxxxxxQ', o, off + 8 + 0x10 * i, owned, p)
        hn = (case // 2 + k) % 3
        if hn or case % 5 == 0:
            d = bytearray(0x10 * max(hn, 1))
            for i in range(hn):
                struct.pack_into('<BxxxxxxxQ', d, 0x10 * i, (i + case) % 2 == 0, obj() if i != 1 else 0)
            struct.pack_into('<iiQ', o, off + 0xF8, hn, hn, buf(d))
    # owned refs at 0x238 / 0x248
    for k, off in enumerate((0x238, 0x248)):
        struct.pack_into('<BxxxxxxxQ', o, off, (case >> k) & 1, obj() if case % 3 else 0)
    # owned-object arrays at 0x150 / 0x1C8
    for k, off in enumerate((0x150, 0x1C8)):
        n = (case + 2 * k) % 4
        struct.pack_into('<i', o, off, n)
        for i in range(n):
            struct.pack_into('<Q', o, off + 8 + 8 * i, obj() if (i + k) % 3 != 2 else 0)
        hn = (case + k) % 3
        if hn or case % 4 == 1:
            d = bytearray(8 * max(hn, 1))
            for i in range(hn):
                struct.pack_into('<Q', d, 8 * i, obj() if (case + i) % 2 else 0)
            struct.pack_into('<iiQ', o, off + 0x58, hn, hn, buf(d))
    # pod buffers at 0x128 / 0x138
    for k, off in enumerate((0x128, 0x138)):
        if (case >> k) & 1 or case % 5 == 2:
            struct.pack_into('<iiQ', o, off, 2, 4, buf(bytes(0x20)))
    # listener list at 0x110
    nn = case % 4
    addrs = [nodes + 0x40 * i for i in range(nn)]
    for i, a in enumerate(addrs):
        nd = bytearray(0x40)
        struct.pack_into('<QQQ', nd, 0, 0x1111 * (i + 1), addrs[i - 1] if i else 0,
                         addrs[i + 1] if i + 1 < nn else 0)
        struct.pack_into('<Q', nd, 0x38, self_ + 0x110)
        chunks.append((a, bytes(nd)))
    struct.pack_into('<QQq', o, 0x110, addrs[0] if nn else 0, addrs[-1] if nn else 0, nn)
    # optional slot entry at 0xC8
    o[0xE0] = 1 if case % 3 == 1 else 0
    struct.pack_into('<QQiI', o, 0xC8, base + 0x60000, base + 0x61000, case, case * 3)
    # shared pointers at 0x98: one inline, 0..2 on the heap; owners hold 1 or 2 references
    def owner(refs):
        a = objs + 0x40 * nobj[0]
        nobj[0] += 1
        chunks.append((a, struct.pack('<QQ', vt, refs)))
        return a
    ni = case % 2
    struct.pack_into('<i', o, 0x98, ni)
    if ni:
        struct.pack_into('<QQ', o, 0xA0, 0x2222, owner(1 + case % 2))
    hn = case % 3
    if hn or case % 4 == 3:
        d = bytearray(0x10 * max(hn, 1))
        for i in range(hn):
            struct.pack_into('<QQ', d, 0x10 * i, 0x3333 + i, owner(1 + (case + i) % 2))
        struct.pack_into('<iiQ', o, 0xB0, hn, hn, buf(d))
    # unique pointers at 0x80 / 0x88, callback at 0x40
    struct.pack_into('<QQ', o, 0x80, obj() if case % 2 else 0, obj() if case % 3 != 2 else 0)
    struct.pack_into('<QQ', o, 0x40, 0x4444, obj() if case % 4 else 0)
    # base: first (SharedArrays) at 0x08, second at 0x28
    struct.pack_into('<BxxxxxxxQ', o, 0x08, case % 2, buf(bytes(0x40)) if case % 4 != 3 else 0)
    struct.pack_into('<BxxxxxxxQ', o, 0x28, (case >> 1) & 1, obj() if case % 5 else 0)
    struct.pack_into('<Q', o, 0, vt)
    chunks.append((self_, bytes(o)))
    # heap region: one owner (the allocator) or none (default allocator)
    own = struct.pack('<Q', alloc if case % 2 == 0 else 0)
    chunks.append((owners, own))
    chunks.append((REGIONS, struct.pack('<QQQ', heap, 0, owners)))
    chunks.append((DEFAULT, struct.pack('<Q', alloc)))
    STATES.append(({0: self_}, chunks))
