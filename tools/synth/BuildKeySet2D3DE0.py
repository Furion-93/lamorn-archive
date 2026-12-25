# Entry states for BuildKeySet2D3DE0 (0x71002D3DE0), hand-made: a set of 0..9 keys (some twice) with a sorted prefix
# of 0, some or all keys, enough room or not (then new[] hands out blocks and the old ones are freed: the heap
# regions map them to an allocator, to the default one or to none), a few states with another number of values; seven
# groups of 0..3 elements whose names are 0..6 characters long. The insert (0x71002D47A4) is a stub: its 165+ calls are
# compared by key and value; sort, remove-if, unique and merge run natively on the set:
#   tools/synthsnap.py 0x71002D3DE0 tools/synth/BuildKeySet2D3DE0.py
#   tools/equiv.py 0x71002D3DE0 --real --no-step-in --max-insns 100000 --max-calls 1000
#     --native 0x710029F3B0,0x71002D4A00,0x71002D4950,0x71002D4AB0,0x7100F894F0,0x7100F89590
#   (env MP4_EQUIV_POINTEE_AT=0x7100F89510=0x10)
import random
import struct

A = 0x7700000000
NEW, FREE, INSERT = 0x71000227C0, 0x7100002A38, 0x71002D47A4
SORT = 0x710029F3B0
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
HEAPFREE = 0x7100D4C614
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    rng = random.Random(0x2D3DE0 + case)
    base = A + case * 0x1000000
    set_, src, names, keys, vals, nkeys, nvals, alloc, owners = [base + k * 0x100000 for k in range(9)]
    chunks, mem = [], []
    n = rng.choice([0, 1, 2, 3, 5, 9])
    nv = n if case % 8 else rng.choice([0, 1, n])
    kind = rng.choice(['none', 'none', 'part', 'part', 'all'])
    pool = [rng.getrandbits(32) for _ in range(6)]
    ks = [rng.choice(pool) for _ in range(n)]
    sorted_ = 0
    if kind == 'all':
        sorted_ = n
    elif kind == 'part' and n > 1:
        sorted_ = rng.randrange(1, n)
        head = sorted(set(ks[:sorted_]))
        while len(head) < sorted_:
            head = sorted(set(head + [rng.getrandbits(32)]))
        ks[:sorted_] = head
    s = bytearray(0x38)
    grow_k, grow_v = rng.random() < 0.5, rng.random() < 0.5
    struct.pack_into('<iiQ', s, 8, n, n if grow_k else 400, keys if n or rng.random() < 0.5 else 0)
    struct.pack_into('<iiQ', s, 0x18, nv, nv if grow_v else 400, vals if nv or rng.random() < 0.5 else 0)
    struct.pack_into('<q', s, 0x30, sorted_)
    chunks.append((set_, bytes(s)))
    chunks.append((keys, struct.pack('<400I', *ks, *[0xEEEE0000 + i for i in range(400 - n)])))
    chunks.append((vals, q(*[0x1111111100000000 + rng.getrandbits(32) for _ in range(400)])))
    chunks += [(nkeys, bytes(0x1000)), (nvals, bytes(0x2000))]
    # the source's groups
    b = bytearray(0xF8)
    at = names
    for g in range(7):
        cnt = rng.choice([0, 1, 2, 3])
        elems = bytearray(0x48 * max(cnt, 1))
        for i in range(cnt):
            for off in (0x18, 0x30):
                size = rng.choice([0, 1, 2, 3, 4, 4, 6])
                chunks.append((at, bytes(rng.choice(b'ABCDXYZ_019\xe4') for _ in range(8))))
                struct.pack_into('<3Q', elems, 0x48 * i + off, at, size + 1, size)
                at += 0x10
        struct.pack_into('<iiQ', b, 0x18 + 0x20 * g, cnt, cnt, names + 0x10000 + 0x1000 * g)
        chunks.append((names + 0x10000 + 0x1000 * g, bytes(elems)))
    chunks.append((src, bytes(b)))
    # the heap regions
    where = rng.choice(['own', 'own', 'default', 'no'])
    chunks.append((REGIONS, q(A, 0, owners)))
    chunks.append((owners, q(*[alloc if where == 'own' else 0] * (0x80000 // 8))[:0x10000]))
    chunks.append((alloc, q(alloc + 0x200)))
    chunks.append((alloc + 0x100, q(alloc + 0x200)))
    chunks.append((alloc + 0x200, q(*[HEAPFREE] * 8)))
    chunks.append((DEFAULT, q(0 if where == 'no' else alloc + 0x100)))
    news = [nkeys] * grow_k + [nvals] * grow_v
    ret = [(NEW, i, 0, a) for i, a in enumerate(news)]
    stack = [(fn, i, r, 0, 0, 0) for fn in (NEW, FREE, HEAPFREE) for i in range(3) for r in range(9)]
    stack += [(INSERT, i, r, 0, 0, 0) for i in range(165 + 24) for r in range(9)]
    STATES.append(({0: set_, 1: src}, chunks, {'ret': ret, 'stack': stack}))
