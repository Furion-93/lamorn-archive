# Entry states for Fn_71000CA970 (one update of a binding set), hand-made: x0 the set (entries +0x28 / +0x30:
# source with a key from a small set, a binder with a stub vtable; the node scratch vector +0x48 with its arena
# and 0-3 listed nodes; the free list +0x60 with 0-3 nodes), x1 the argument. Nodes hold 0-3 items (count,
# descriptor index, active flag, a bound descriptor with an object, an owned object) and a descriptor table
# (count, capacity per descriptor). New nodes come from the operator new stub (InitCD8E4 is a stub too and the
# prepared block is already a node). AllocScratch answers a block; ReserveScratchPtrsC runs natively.
#   tools/synthsnap.py 0x71000CA970 tools/synth/FnCA970.py
#   tools/equiv.py 0x71000CA970 --real --no-step-in --no-build --native 0x71000CE1C4
import random
import struct

NEW, INIT, ALLOC, GROW = 0x710001B840, 0x71000CD8E4, 0x71000DBBE0, 0x71005296B4
DESTROY = 0x710006D678
ATTACH, DETACH, BIND = 0x7100F0FB18, 0x7100F0DBEC, 0x7100F1E754
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0xCA970)
for k in range(128):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    ovt = alloc(0x40)
    chunks.append((ovt, struct.pack('<8Q', 0x7100F1FC64, DESTROY, ATTACH, DETACH, 0x7100018C20, GENERIC, GENERIC, GENERIC)))
    bvt = alloc(0x40)
    chunks.append((bvt, struct.pack('<8Q', 0x71001CFF70, 0x71001D0024, 0x7100065570, BIND, 0x71001CFE90, GENERIC, GENERIC, GENERIC)))

    def obj():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Q', ovt)))
        return o

    keys = [rnd.getrandbits(32) for _ in range(4)]

    def node(key):
        nd = alloc(0x40)
        ni = rnd.choice((0, 1, 2, 3))
        nd_desc = rnd.choice((1, 2, 3))
        descs = alloc(8 + 0x28 * nd_desc)
        db = struct.pack('<I4x', rnd.choice((nd_desc, nd_desc, 0)))
        for d in range(nd_desc):
            db += struct.pack('<8xQ8xII8x', obj() if rnd.random() < 0.8 else 0, rnd.getrandbits(32),
                              rnd.choice((0, 2, 8)))
        chunks.append((descs, db))
        items = alloc(max(0x50 * ni, 0x50))
        ib = b''
        for i in range(ni):
            bound = descs + 8 + 0x28 * rnd.randrange(nd_desc)
            ib += struct.pack('<IIII4xIQQBxxxIIIQQB7x', rnd.getrandbits(32), rnd.randrange(nd_desc),
                              rnd.choice((0, 1, 3, 9)), rnd.getrandbits(32), rnd.getrandbits(32),
                              rnd.getrandbits(64), bound, 5, rnd.getrandbits(32), rnd.getrandbits(32),
                              rnd.getrandbits(32), rnd.choice((0, 1)), obj() if rnd.random() < 0.6 else 0,
                              rnd.choice((0, 1)))
        chunks.append((items, ib))
        all_items.extend(items + 0x50 * i for i in range(ni))
        chunks.append((nd, struct.pack('<i4xQQ8xI4xQQ', ni, items, descs, key, 0, 0)))
        return nd

    self_ = alloc(0x80)
    all_items = []
    ne = rnd.choice((0, 1, 2, 3, 4, 6))
    ents = alloc(max(0x40 * ne, 0x40))
    eb = b''
    for i in range(ne):
        src = alloc(0x20)
        chunks.append((src, b'\0' * 0x10 + struct.pack('<I', rnd.choice(keys))))
        bd = alloc(0x10)
        chunks.append((bd, struct.pack('<Q', bvt)))
        eb += struct.pack('<16xQ24xQi4x', src, bd, rnd.getrandbits(31))
    chunks.append((ents, eb))
    arena = alloc(0x20)
    block = alloc(0x200)
    chunks.append((arena, struct.pack('<QQQ', block, rnd.choice((0x80, 0x200)), rnd.choice((8, 0x40, 0x1F0)))))
    nl = rnd.choice((0, 0, 1, 2, 3))
    listed = [node(rnd.choice(keys)) for _ in range(nl)]
    cap = nl + rnd.choice((0, 0, 1, 4))
    arr = alloc(max(8 * cap, 8))
    chunks.append((arr, struct.pack('<%dQ' % max(cap, 1), *(listed + [0] * (max(cap, 1) - nl)))))
    fl = alloc(0x20)
    nf = rnd.choice((0, 1, 2, 3))
    free = [node(rnd.choice(keys)) for _ in range(nf)]
    for i, f in enumerate(free):
        prev = free[i - 1] if i else 0
        nxt = free[i + 1] if i + 1 < nf else 0
        chunks.append((f + 0x28, struct.pack('<QQ', prev, nxt)))
    chunks.append((fl, struct.pack('<QQQ', free[0] if free else 0, free[-1] if free else 0, nf)))
    chunks.append((self_, b'\0' * 0x28 + struct.pack('<i4xQ16xQiiQQ', ne, ents, arena, nl, cap, arr, fl)))
    ret = []
    for c in range(8):
        ret.append((NEW, c, 0, node(rnd.getrandbits(32))))
        ret.append((ALLOC, c, 0, alloc(0x400)))
    mem = []
    for c in range(8):          # the binders give items counts (and sometimes leave them active)
        if all_items:
            it = rnd.choice(all_items)
            mem.append((BIND, c, None, it + 8, 4, rnd.choice((1, 3, 9, 20))))
            if rnd.random() < 0.4:
                mem.append((BIND, c, None, it + 0x48, 1, 1))
                mem.append((BIND, c, None, it + 0x38, 8, rnd.choice((0, 1))))
        if all_items and rnd.random() < 0.6:   # an attach leaves the binding active / owning
            it = rnd.choice(all_items)
            mem.append((ATTACH, c, None, it + 0x38, 8, 1))
            mem.append((ATTACH, c, None, it + 0x40, 8, obj() if rnd.random() < 0.7 else 0))
    STATES.append(({0: self_, 1: rnd.getrandbits(64)}, chunks, {'ret': ret, 'mem': mem}))
