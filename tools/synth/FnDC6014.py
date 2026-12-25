# Entry states for Fn_7100DC6014 (the main system's message handler), hand-made: x0 the system (signal and
# texture shared pointers, status slot, request ring of 0-3 requests with or without a target, a flag), x1 the
# message (kinds 0-33; payload with shared pointers, an atomic word, an object, display values equal to the
# current ones or not). The globals are set per state: frame counter, resource manager (or none) with 0-4
# pending entries of age 0-3, 0-3 listeners (some without a function), the flush flag / list (0-3 entries),
# the GPU mask word, the display settings, the loader slot, the null resource and the heap tables (for the
# name buffer GetD63000 may leave). Every callee is a stub (the pending erase shifts the entries down, the
# ring pop takes the front request).
#   tools/synthsnap.py 0x7100DC6014 tools/synth/FnDC6014.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100DC6014 --real --no-step-in --no-build
import random
import struct

DESTROY, FREE = 0x710006D678, 0x7100F0818C
SUSPEND, FLUSH, RUN, LISTEN, OBJV = 0x7100F5B1E0, 0x7100F65B94, 0x7100129708, 0x710118966C, 0x710012075C
CANLOAD, LOADNAMED, POP, ERASE = 0x7100A1CD88, 0x7100D63000, 0x7100DC6B44, 0x7100D59090
TAB = 0x7A00000000


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xDC6014)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    chunks.append((TAB, bytes(0x10000)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, TAB)))
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([FREE] * 8))))
    al = alloc(0x10)
    chunks.append((al, struct.pack('<Q', avt)))
    chunks.append((0x710182C368, struct.pack('<Q', al)))
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    chunks.append((0x7101825338, struct.pack('<Qi4x', dvt, 1000)))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', dvt, rnd.choice([1, 2]))))
        return o

    def vobj(slot, fn):
        vt = alloc(0x40)
        q = [0] * 8
        q[slot // 8] = fn
        chunks.append((vt, struct.pack('<8Q', *q)))
        o = alloc(0x20)
        chunks.append((o, struct.pack('<Q', vt) + bytes(0x18)))
        return o

    chunks.append((0x7101825388, struct.pack('<Q', rnd.getrandbits(40))))
    # manager
    mgr = 0
    if r(0.85):
        mgr = alloc(0x280)
        n = rnd.randint(0, 4)
        ents = alloc(0x10 * 5)
        eb = b''
        live = []
        for i in range(n):
            res = alloc(0x150)
            age = rnd.choice([0, 1, 1, 2, 3])
            chunks.append((res, bytes(0x144) + struct.pack('<i', age)))
            eb += struct.pack('<QQ', res, i)
            live.append([res, i, age])
        chunks.append((ents, eb + bytes(0x50 - len(eb))))
        # the erase is a stub: it shifts the entries down and returns the same position
        i, calls = 0, 0
        while i < len(live):
            if live[i][2] == 0 or live[i][2] == 1:
                del live[i]
                rets.append((ERASE, calls, 0, ents + 0x10 * i))
                for k in range(i, len(live) + 1):
                    v = live[k][:2] if k < len(live) else [0, 0]
                    mems.append((ERASE, calls, None, ents + 0x10 * k, 8, v[0]))
                    mems.append((ERASE, calls, None, ents + 0x10 * k + 8, 8, v[1]))
                mems.append((ERASE, calls, None, mgr + 0x238, 4, len(live)))
                calls += 1
            else:
                live[i][2] -= 1
                i += 1
        chunks.append((mgr, bytes(0x238) + struct.pack('<i4xQ', n, ents) + bytes(0x40)))
    chunks.append((0x710182EF80, struct.pack('<Q', mgr)))
    # listeners
    head = 0
    for _ in range(rnd.choice([0, 1, 2, 3])):
        nd = alloc(0x20)
        chunks.append((nd, struct.pack('<QQQ', 0, head, LISTEN if r(0.8) else 0)))
        head = nd
    chunks.append((0x7101832FC0, struct.pack('<Q', head)))
    for i in range(4):
        rets.append((LISTEN, i, 0, rnd.choice([0, 1, 1])))
    # render context, flush list, gpu
    ctx = alloc(0x40)
    chunks.append((0x710182E500, struct.pack('<Q', ctx)))
    chunks.append((0x710182E600, bytes([rnd.choice([0, 1, 1, 2])])))
    nf = rnd.randint(0, 3)
    fl = struct.pack('<i4x', nf)
    for i in range(nf):
        fl += struct.pack('<QQ', vobj(0x28, FLUSH), owner())
    chunks.append((0x710182E548, fl + bytes(0x88 - len(fl))))
    gpu = alloc(0x7450)
    chunks.append((gpu + 0x7440, struct.pack('<II', rnd.randint(0, 40), rnd.getrandbits(32))))
    chunks.append((0x710182E4F0, struct.pack('<Q', gpu)))
    chunks.append((0x710182E5F8, struct.pack('<Q', alloc(0x10))))
    disp = bytearray(0x28)
    mode, size, sc = rnd.randrange(3), rnd.choice([720, 1080]), [rnd.choice([1.0, 0.5]), rnd.choice([1.0, 2.0])]
    struct.pack_into('<BxxxIIff', disp, 0, mode, size, rnd.getrandbits(32), sc[0], sc[1])
    for off in range(0x1C, 0x28, 4):
        struct.pack_into('<I', disp, off, rnd.getrandbits(32))
    chunks.append((0x710182E4C8, bytes(disp)))
    slot = alloc(0x10)
    chunks.append((slot, struct.pack('<Q', alloc(0x10))))
    chunks.append((0x710182C830, struct.pack('<Q', slot)))
    # system object
    sig = alloc(0x20)
    chunks.append((sig, bytes(0x20)))
    st = alloc(0x10)
    chunks.append((st, struct.pack('<I', 7)))
    ncnt = rnd.choice([0, 0, 1, 2, 3])
    cap = 4
    reqs = alloc(0x30 * cap)
    rb = bytearray(0x30 * cap)
    for i in range(cap):
        struct.pack_into('<Q8xI', rb, 0x30 * i + 0x18, alloc(0x10) if r(0.6) else 0, rnd.choice([0, 3, 9]))
    chunks.append((reqs, bytes(rb)))
    start = rnd.randrange(cap)
    for i in range(ncnt):
        mems.append((POP, i, 0, 8, 8, start + i + 1))
        mems.append((POP, i, 0, 0x1C, 4, ncnt - i - 1))
    svt = alloc(0x40)
    chunks.append((svt, struct.pack('<8Q', *([SUSPEND] * 8))))
    s = bytearray(0x60)
    struct.pack_into('<QQQQQQ', s, 0, svt, sig, owner(), alloc(0x10), owner(), alloc(0x10))
    struct.pack_into('<QQQQii', s, 0x30, st, reqs, start, 0, cap, ncnt)
    s[0x58] = 1
    self = alloc(0x60)
    chunks.append((self, bytes(s)))
    # loads
    rets.append((CANLOAD, 0, 0, rnd.choice([0, 1, 1])))
    for i in range(4):
        rets.append((LOADNAMED, i, 0, rnd.choice([0, 1, 1])))
    rets.append((OBJV, 0, 0, rnd.choice([0, 1])))
    if r(0.5):
        buf = alloc(0x20)
        chunks.append((buf, struct.pack('<Qi', 0, rnd.choice([1, 2]))))
        mems.append((LOADNAMED, 0, 0, 8, 8, buf))
    # message
    kind = rnd.randrange(34)
    d = bytearray(0x40)
    for off in range(0, 0x40, 4):
        struct.pack_into('<I', d, off, rnd.getrandbits(32))
    if kind in (2, 7, 28):
        struct.pack_into('<QQ', d, 0, rnd.choice([sig, alloc(0x20)]), owner())
    elif kind == 8:
        w = alloc(0x10)
        chunks.append((w, bytes(0x10)))
        struct.pack_into('<Q', d, 0, w)
    elif kind in (18, 19, 20, 21):
        struct.pack_into('<Q', d, 0, vobj(0x10, OBJV))
    elif kind == 23:
        d[0] = mode if r(0.5) else (mode + 1) % 3
    elif kind == 24:
        struct.pack_into('<Iff', d, 0, size if r(0.6) else 1440, sc[0] if r(0.7) else 3.0,
                         sc[1] if r(0.7) else float('nan') if r(0.3) else 4.0)
    mvt = alloc(0x40)
    chunks.append((mvt, struct.pack('<8Q', *([RUN] * 8))))
    msg = alloc(0x60)
    chunks.append((msg, struct.pack('<QI4x', mvt, kind) + bytes(d) + bytes(0x10)))
    STATES.append(({0: self, 1: msg}, chunks, {'ret': rets, 'mem': mems}))
