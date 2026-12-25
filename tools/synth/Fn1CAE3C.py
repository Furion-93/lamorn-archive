# Entry states for Init1CAE3C (0x71001CAE3C, AI target awareness), hand-made: x0 the AI (owner or none, params,
# 0-2 filters, target / second target handles (live 0xD8 entities, stale, other kinds or none), 0-2 predicates,
# the "heard" map at +0x250 (0-4 entries, some older than 2 s) and the "seen" map at +0x370 (0-5 entries with
# keys around the target's handle, ages around the limit) as valid red-black trees with their pools, the two id
# records with their times and flags, the awareness block with 0-3 watchers (live or stale), timers and flags),
# x1 the world (entity table, clock, record manager), s0 dt. The map erases, RBTreeNext / InsertFixup / Erase
# run natively; the watcher erase is a stub that shifts the list; every other callee is a stub with per-call
# results.
#   tools/synthsnap.py 0x71001CAE3C tools/synth/Fn1CAE3C.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE_AT=0x71001CDDEC=4 tools/equiv.py 0x71001CAE3C --real --no-step-in --no-build \
#       --native 0x71001CEC68,0x71007E581C,0x71002129E0,0x7100240100,0x7100240160
import random
import struct

BUSY, INVIEW, VALID, CHOOSE, NOTICE, SETT, ALERT = (0x71001CB870, 0x71001CB9D0, 0x71001CBC40, 0x71001CC038,
                                                     0x71001CC4C8, 0x71001CDDEC, 0x71001CE8B0)
QUERY, REMOVE, ERASEW = 0x71001C4968, 0x71002BF45C, 0x71001CED24
FILT, PRED = 0x7100F65B94, 0x710012075C


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def build_tree(addrs, keys):
    """balanced tree over the node addresses (sorted by key): {addr: (left, right, parent, color)}, root"""
    order = sorted(range(len(addrs)), key=lambda i: keys[i])
    out = {}

    def make(lo, hi, parent, depth, info):
        if lo > hi:
            return 0
        mid = (lo + hi) // 2
        a = addrs[order[mid]]
        l = make(lo, mid - 1, a, depth + 1, info)
        r = make(mid + 1, hi, a, depth + 1, info)
        info[a] = [l, r, parent, depth]
        return a
    info = {}
    root = make(0, len(addrs) - 1, 0, 0, info) if addrs else 0
    n = len(addrs)
    maxd = max((v[3] for v in info.values()), default=0)
    perfect = n == (1 << (maxd + 1)) - 1
    for a, v in info.items():
        color = 1 if (v[3] == maxd and maxd > 0 and not perfect) else 0
        out[a] = (v[0], v[1], v[2], color)
    first = addrs[order[0]] if addrs else 0
    last = addrs[order[-1]] if addrs else 0
    return out, root, first, last


STATES = []
rnd = random.Random(0x1CAE3C)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    nh = [0x7000 + (case & 0xFF) * 0x10]
    now = rnd.uniform(5, 20)
    clock = alloc(0xB0)
    chunks.append((clock, bytes(0xA4) + struct.pack('<f', now)))
    chunks.append((world + 0x6F0268, struct.pack('<Q', clock)))
    l1, l2 = alloc(0x10), alloc(0x7F5E0)
    chunks.append((world + 0x10, struct.pack('<Q', l1)))
    chunks.append((l1 + 8, struct.pack('<Q', l2)))
    chunks.append((l2 + 0x7F5D0, struct.pack('<Q', alloc(0x400))))

    def entity(obj, alive=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(0x30)
        chunks.append((e, struct.pack('<Q16xIB3xQ', 0, h, 2 if alive else 6, obj)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    def tobj(kind=0xD8):
        xf = alloc(0x50)
        chunks.append((xf, bytes(0x3C) + struct.pack('<3f', *[rnd.uniform(-9, 9) for _ in range(3)])))
        own = alloc(0x20)
        chunks.append((own, bytes(0x18) + struct.pack('<I', rnd.choice([0x55, 0x66]))))
        o = alloc(0x90)
        chunks.append((o, bytes(0x1C) + bytes([kind | rnd.randrange(8)]) + bytes(3) + struct.pack('<QQ', own if r(0.8) else 0, 0) +
                       bytes(8) + struct.pack('<Q', xf) + bytes(0x8C - 0x40) + struct.pack('<H', rnd.choice([0, 0x80]))))
        return o

    tgt = rnd.choice(['live', 'live', 'live', 'none', 'dead', 'kind', 'noobj'])
    if tgt == 'none':
        th = 0xFFFFFFFF
    elif tgt == 'dead':
        th = entity(tobj(), alive=False)
    elif tgt == 'kind':
        th = entity(tobj(0x10))
    elif tgt == 'noobj':
        th = entity(0)
    else:
        th = entity(tobj())
    sh = rnd.choice([0xFFFFFFFF, th, entity(tobj()), entity(0)])
    # watchers (the erase is a stub: it shifts the list down by one; the count is in the awareness block)
    nw = rnd.choice([0, 0, 1, 3])
    wl = alloc(12 * 4)
    ws = []
    for i in range(nw):
        kind = rnd.choice(['none', 'live', 'dead', 'noobj'])
        h = {'none': lambda: 0xFFFFFFFF, 'live': lambda: entity(tobj()), 'dead': lambda: entity(tobj(), alive=False),
             'noobj': lambda: entity(0)}[kind]()
        ws.append((h, kind == 'live'))
    chunks.append((wl, b''.join(struct.pack('<I8x', h) for h, _ in ws) + bytes(12 * (4 - nw))))
    cur = list(ws)
    i, calls = 0, 0
    while i < len(cur):
        if cur[i][1]:
            i += 1
            continue
        del cur[i]
        for j in range(i, len(cur) + 1):
            h = cur[j][0] if j < len(cur) else 0
            mems.append((ERASEW, calls, None, wl + 12 * j, 4, h))
        mems.append((ERASEW, calls, 0, 0, 4, len(cur)))
        calls += 1
    # params
    prm = alloc(0x1C0)
    chunks.append((prm + 0x1AC, struct.pack('<3f', rnd.uniform(0, 3), rnd.choice([0.0, 1.0, 5.0]), rnd.choice([1.0, 3.0]))))
    # filters / predicates
    fvt = alloc(0x40)
    chunks.append((fvt, struct.pack('<8Q', *([FILT] * 8))))
    nf = rnd.choice([0, 0, 1, 2])
    fl = alloc(0x20)
    fe = b''
    for i in range(nf):
        if r(0.8):
            fo = alloc(0x10)
            chunks.append((fo, struct.pack('<Q', fvt)))
        else:
            fo = 0
        fe += struct.pack('<QQ', fo, 0)
    chunks.append((fl, fe + bytes(0x20 - len(fe))))
    for i in range(4):
        rets.append((FILT, i, 0, rnd.randrange(2)))
    np_ = rnd.choice([0, 1, 2])
    pl = alloc(0x40)
    pe = b''
    for i in range(np_):
        pe += struct.pack('<QQQQ', alloc(0x10), PRED, 0, 0)
    chunks.append((pl, pe + bytes(0x40 - len(pe))))
    for i in range(4):
        rets.append((PRED, i, 0, rnd.choice([0, 1, 1])))
    # self
    s = bytearray(0x4E00)
    own = alloc(0x20)
    chunks.append((own, bytes(0x18) + struct.pack('<I', 0x77)))
    struct.pack_into('<Q8xQ', s, 0x20, own if r(0.9) else 0, prm)
    struct.pack_into('<i4xQ', s, 0xE8, nf, fl)
    struct.pack_into('<II', s, 0x120, th, sh)
    struct.pack_into('<i4xQ', s, 0x170, np_, pl)
    self = alloc(0x4E00)

    def make_map(at, elem, key_fn, extra):
        pool = alloc(elem * 5)
        k = rnd.choice([0, 1, 2, 3, 4, 5]) if elem == 0x38 else rnd.choice([0, 1, 2, 4])
        used = [pool + elem * i for i in range(k)]
        keys = [key_fn(i) for i in range(k)]
        tree, root, first, last = build_tree([u + 8 for u in used], keys)
        pb = bytearray(elem * 5)
        for i in range(5):
            if i >= k:
                nxt = pool + elem * (i + 1) if i + 1 < 5 else 0
                struct.pack_into('<Q', pb, elem * i, nxt)
        for i, u in enumerate(used):
            l, rr, p, c = tree[u + 8]
            struct.pack_into('<QQQi', pb, elem * i + 8, l, rr, p, c)
            extra(pb, elem * i + 8, keys[i])
        chunks.append((pool, bytes(pb)))
        free = pool + elem * k if k < 5 else 0
        struct.pack_into('<QQ4xi', s, at, pool, free, k)
        struct.pack_into('<QQQ', s, at + 0x18, first, last, root)

    def heard_extra(pb, off, key):
        struct.pack_into('<f', pb, off + 0x20, now - rnd.choice([0.5, 1.5, 3.0]))
    make_map(0x250, 0x30, lambda i: rnd.getrandbits(16) * 8 + i, heard_extra)
    kbase = th if th != 0xFFFFFFFF else 0x7000

    def seen_extra(pb, off, key):
        struct.pack_into('<I3ff', pb, off + 0x1C, key, 0, 0, 0, rnd.choice([0.0, 0.5, 2.0, 6.0]))
    ks = rnd.sample(range(-4, 5), 5)
    make_map(0x370, 0x38, lambda i: (kbase + ks[i]) & 0xFFFFFFFF, seen_extra)
    # records
    struct.pack_into('<5I?', s, 0x5D8, 1, 2, fb(now + rnd.choice([-1.0, 1.0, 0.0])), 4, 5, r(0.6))
    struct.pack_into('<5I?', s, 0x5F0, 1, 2, fb(now + rnd.choice([-1.0, 1.0, 0.0])), 4, 5, r(0.6))
    for i in range(3):
        for k in range(5):
            mems.append((QUERY, i, 8, 4 * k, 4, fb(now + rnd.choice([-0.5, 0.5])) if k == 2 else rnd.getrandbits(32)))
    # awareness
    a = 0x4DC8
    struct.pack_into('<i4xQ', s, a, nw, wl)
    struct.pack_into('<6f', s, a + 0x10, rnd.choice([0.0, 0.5, 2.0]), rnd.choice([0.0, 0.3, 2.0]),
                     rnd.choice([0.0, 1.5, 2.5, 9998.9]), rnd.uniform(0, 5), rnd.uniform(0, 5), rnd.uniform(0, 3))
    s[a + 0x28] = 1 if r(0.9) else 0
    s[a + 0x2A] = rnd.randrange(2)
    s[a + 0x2D] = rnd.randrange(2)
    s[a + 0x31] = 1 if r(0.2) else 0
    chunks.append((self, bytes(s)))
    rets.append((BUSY, 0, 0, 1 if r(0.1) else 0))
    rets.append((INVIEW, 0, 0, rnd.choice([0, 1, 1])))
    rets.append((VALID, 0, 0, rnd.randrange(2)))
    rets.append((NOTICE, 0, 0, rnd.choice([0, 1, 1])))
    for i in range(2):
        rets.append((CHOOSE, i, 0, rnd.choice([0xFFFFFFFF, 0x1234])))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}, {0: fb(rnd.choice([0.016, 0.1, 0.5]))}))
