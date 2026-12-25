# Entry states for 0x7100005340 (src/ctor/Ctor5340.cpp), hand-made: a worker that takes drawing jobs from a shared queue
# (an atomic index) and runs each through a pooled drawing context.
#   x0 self: +0x40 the queue (+0x10 job count, +0x30 64-byte jobs, +0x40 the atomic next index), +0x50 the pass W (+0x18 and
#      +0x20 lists of pieces, +0x28 the masks, +0x78 flags, +0x3B0 ... numbers, +0x3E8 / +0x400 pieces, +0x408 an object),
#      +0x58 the context pool (fn_7100013D30 gives {slot, the context C, a counted reference})
#   job: +0 the body (+8 the parts, +0x18 lists of part numbers, +0x38 / +0x48 bits per part, +0x50 the materials, +0x60
#      vertex buffers, +0x70 index buffers), +8 pieces per part, +0x10 counters, +0x20 ... flags, +0x30 a drawer (virtual)
#   C: the state shown last (+0xBF0 ...), the state wanted (+0xAC4 ...), the bits that differ, the program +0x6F0, sorted
#      tables of vertex layouts (+0xFC0 ..., shared ones behind +0x630) and the command buffer +0x978
# The graphics calls go through pointers in .bss (NVN below); each has a target of its own outside the image.
#   tools/synthsnap.py 0x7100005340 tools/synth/Worker5340.py ; the command is in the status comment of the source
import random
import struct

A = 0x7700000000
POOL, THREAD, GUARD, NEWA, PROGRAM = 0x7100013D30, '_ZN2nn2os16GetCurrentThreadEv', '__cxa_guard_acquire', 0x71000227C0, 0x710000E460
MERGE, FIND, PUTKEY, PUTNUM, SCOPE, TAGGED, PUTLAY, PUTREF = (
    0x710000EA00, 0x710000E584, 0x710000E6BC, 0x710000E85C, 0x710000EBE8, 0x710000F4A0, 0x710000EDA0, 0x710000F06C)
GROWA, GROWB, GROWC, GROWD, GROWE, GROWF, GROWG, GROWH = (
    0x710000EF54, 0x710000EFE0, 0x710000F3B0, 0x710000F428, 0x710001395C, 0x71000139D4, 0x7100015C00, 0x7100015CC0)
LOWER, INSA, INSB, ASSET, LEVEL, ANYOF, JOIN, SEARCH, ONE, THREADNO, TYPES, PARENTS = (
    0x7100015D80, 0x7100017470, 0x7100017618, 0x7100058990, 0x7100015BD0, 0x7100022D70, 0x7100022E40, 0x710002302C, 0x7100015DD4,
    0x7100015BC8, 0x7100131530, 0x7100469080)
OTHERS = [0x7100014094, 0x7100013A74, 0x710000F510, 0x7100015B50, 0x7100015AE8, 0x7100015A94, 0x7100022B6C]
NVN = [0x710182D038, 0x710182D040, 0x710182D048, 0x710182D0B0, 0x710182D0B8, 0x710182D0E8, 0x710182D100, 0x710182D108, 0x710182D110,
       0x710182D180, 0x710182D198, 0x710182D1A8, 0x710182D1B8, 0x710182D1C0, 0x710182D1C8, 0x710182D1D0, 0x710182D200, 0x710182D208,
       0x710182D210, 0x710182D218, 0x710182D220, 0x710182D228, 0x710182EA50, 0x710182EA68, 0x710182EA70, 0x710182EA58, 0x710182EA60,
       0x710182D2D8, 0x710182D2E0, 0x710182D2E8, 0x710182D2F0, 0x710182D2F8, 0x710182D300, 0x710182E748, 0x710182E750, 0x710182E740,
       0x710182EA38, 0x710182EA28, 0x710182EA30, 0x710182E6F0, 0x710182D3B8, 0x710182D3D0, 0x710182D410, 0x710182D418, 0x710182D420,
       0x710182D428, 0x710182D438, 0x710182D440, 0x710182D458, 0x710182D460]
NONE = 0xFFFFFFFF
STATES = []
rng = random.Random(0x5340)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
f = lambda *v: struct.pack('<%df' % len(v), *v)
h = lambda *v: struct.pack('<%dH' % len(v), *v)
chance = lambda p: rng.random() < p
pick = rng.choice

for case in range(900):
    base = A + case * 0x4000000
    chunks, ret, stack, mem, virt = [], [], [], [], []
    top, fns = [base + 0x20000], [base + 0x3000000]
    bad = pick([0, 0, 0, 0.1])

    def obj(n, fill=b''):
        a = top[0]
        top[0] += (n + 0x1F) & ~0xF
        chunks.append((a, bytes(fill).ljust(n, b'\0')))
        return a

    def vtable(n=16):
        g = fns[0]
        fns[0] += 0x80
        virt.extend(g + 4 * i for i in range(n))
        return g, obj(8 * n, q(*[g + 4 * i for i in range(n)]))

    noise = lambda n: bytearray(u(*[rng.getrandbits(32) for _ in range(n // 4)]))
    key = lambda: pick([-2, -2, -2, -2, 1, 2, 3])
    _, plain = vtable()

    def put(b, at, data):
        b[at:at + len(data)] = data

    def some(fn, n, reg, values):
        """results of the calls 0 ... n - 1"""
        ret.extend((fn, i, reg, values(i) if callable(values) else values) for i in range(n))

    def piece_bytes(k=None):
        return q(plain, rng.getrandbits(64), rng.getrandbits(64)) + u(rng.getrandbits(32), key() if k is None else k)

    piece = lambda k=None: obj(0x20, piece_bytes(k))

    def pieces(n, tail):
        """a list of pieces: key, three masks, count, count from the end, 20 masks, 20 pointers"""
        ps = [piece() if i < n or i >= 20 - tail else 0 for i in range(20)]
        return obj(0x200, u(key(), 0) + q(rng.getrandbits(64), rng.getrandbits(64)) + u(rng.getrandbits(32)) + h(n, tail)
                   + bytes(noise(0x140)) + q(*ps))

    def buffer():
        b = noise(0x100)
        put(b, 0x90, q(0x1000000 * rng.randrange(1, 99), 0x10000 * rng.randrange(1, 99)) + u(rng.randrange(0x1000)))
        return obj(0x100, b)

    # --- the shared tables of vertex layouts: A (per program: which attributes), B (per buffer set: where they are)
    nb = 4

    def layout():
        n = rng.randrange(0, 4)
        b = noise(0x80)
        put(b, 0x28, u(rng.randrange(8)))
        put(b, 0x40, u(rng.randrange(8)))
        put(b, 0x60, q(obj(0x10, bytes(rng.randrange(2) for _ in range(16)))))
        put(b, 0x70, u(n, n) + q(obj(0x10, bytes(rng.randrange(4) for _ in range(16)))))
        return obj(0x80, b)

    masks = [pick([1, 2, 3, 5, 0xF, 4]) for _ in range(nb)]
    if chance(0.4):
        masks[:4] = pick([[1, 2, 4, 8], [3, 4, 3, 8], [5, 2, 8, 0xF]])
    wanted = [pick([0, 1, 1, 3, 7, masks[0], masks[1], masks[2]]) for _ in range(nb)]
    recs = []

    def records(mask):
        r = b''
        for bit in range(5):
            if mask >> bit & 1:
                r += u(bit) + bytes([rng.randrange(2), 0, 0, 0]) + u(rng.randrange(4), rng.randrange(64), rng.randrange(256), rng.randrange(40),
                                                                  rng.randrange(4))
        return obj(0x100, r), bin(mask).count('1')

    tb, ta = b'', b''
    for m in masks:
        p, n = records(m)
        tb += u(m, 0) + q(p) + u(n, 0)
    for m in wanted:
        bits_ = [b for b in range(5) if m >> b & 1]
        rng.shuffle(bits_)
        ta += u(m, 0) + q(obj(0x40, b''.join(u(b, rng.randrange(len(bits_) + 1)) for b in bits_))) + u(len(bits_), 0)
    pairs_ = [(a, b) for a in (0, 1, 2, 3, NONE) for b in (0, 1, 2, 3, NONE)]
    laid = [(a, b) for a in range(4) for b in (0, 1, 2, 3, NONE)]

    def table(all_, value, size, must=()):
        """a sorted table {count, capacity, keys} and its values"""
        n = rng.randrange(0, len(all_) // 2) if chance(0.85) else 0
        t = sorted(set(rng.sample(all_, n)) | set(must))
        cap = len(t) + pick([0, 1, 4, 4])
        data = b''.join(value(x) for x in t)
        return (u(len(t), cap) + q(obj(8 * len(all_) + 0x20, b''.join(u(*x) for x in t))),
                u(len(t), cap) + q(obj(size * len(all_) + 0x20, data)), t)

    number = lambda x: u(rng.randrange(nb) if x[0] != x[1] else pick([0, 1, NONE]))
    lost = [(a, NONE) for a in range(4)]
    s1, v1, _ = table(pairs_, number, 4)
    s2, v2, _ = table(laid, lambda x: q(0, 0 if chance(0.05) else layout()), 16, lost)
    if chance(0.05):
        v2 = v2[:8] + q(0)
        s2 = u(0, 4) + s2[8:]
    shared = noise(0xD0)
    cap = nb + pick([0, 1, 4])
    put(shared, 0, u(nb, nb) + q(obj(0x100, ta)) + u(nb, cap) + q(obj(0x200, tb)))
    put(shared, 0x20, s1 + v1)
    put(shared, 0x48, s2 + v2)
    shared_at = obj(0xD0, shared)
    owner = obj(0x3020, bytes(0x3010) + q(shared_at))

    # --- the context
    c = noise(0x1100)
    put(c, 0xC, bytes([rng.randrange(3)]))
    put(c, 0x630, q(owner))
    prog = noise(0x100)
    prog[0x68:0xB0] = bytes(0x48)
    put(prog, 0x18, u(rng.randrange(4)))
    stream = bytearray()
    stream += b''.join(u(rng.randrange(16), rng.randrange(4)) for _ in range(9))
    put(prog, 0x38, u(len(stream)))
    k = pick([0, 1, 2, 3])
    stream += bytes([k]) + b''.join(bytes([rng.randrange(6) << 4 | rng.randrange(6), rng.randrange(1, 12)]) for _ in range(k))
    k = pick([0, 1, 2])
    stream += bytes([k]) + bytes(rng.randrange(4) << 4 | rng.randrange(6) for _ in range(k))
    for i in range(4):
        put(prog, 0x68 + 8 * i, u(8 * rng.randrange(4), pick([0, 1, 2])))
    put(prog, 0xB0, q(obj(0x80, stream)))
    put(c, 0x6F0, q(0 if chance(0.12) else obj(0x100, prog)))
    put(c, 0x700, u(pick([0, 1, 1, 2])))
    for at, gone in ((0x828, 0.5), (0x988, 0)):
        put(c, at, q(0 if chance(gone) else obj(0x40, noise(0x40))))
    put(c, 0x978, q(obj(0x100, noise(0x100))))
    names = noise(0x40)
    put(names, 8, bytes(rng.randrange(4) for _ in range(16)))
    put(names, 0x18, q(obj(0x80, noise(0x80)), obj(0x80, noise(0x80)), 0, obj(0x40, noise(0x40)), obj(0x40, noise(0x40))))
    put(c, 0x9A8, q(obj(0x40, names)))

    def target():
        fl = lambda: f(pick([0, 1, 0.5]))
        return (u(pick([0, 1, 1, 2, 3, 4, 5]), pick([0, 1, 1, 2, 4, 5]), pick([0, 0, 1, 5, 0x12, 0x20]), pick([0, 0, 1, 7, 0x13]), pick([0, 1, 1, 3, 9]),
                  pick([0, 1, 1, 6, 0x12, 0x30]), pick([0, 0, 2, 0x15])) + fl() + fl() + fl() + fl() + u(pick([NONE, NONE, 0, 3])))

    same = pick([0.2, 0.8, 1])
    copy = lambda b, o: b if chance(same) else o
    now = [target(), target()]
    put(c, 0xB00, u(pick([1, 2, 8])) + now[0] + now[1])
    put(c, 0xAFC, u(pick([0, 1, 3, 2, NONE, NONE])))
    one = list(now[0])
    put(c, 0xC04, copy(now[0], target()) + copy(now[1] if chance(0.8) else now[0], target()))
    if chance(0.4):                  # differs in one word only
        at = 4 * rng.randrange(12)
        put(c, 0xC04, now[0])
        put(c, 0xC04 + at, f(0.25))
    put(c, 0xC64, u(rng.randrange(4)))
    put(c, 0xCC4, copy(now[0][0x1C:0x2C], f(*[pick([0, 1, 0.5]) for _ in range(4)])))
    put(c, 0xAC4, u(pick([rng.getrandbits(16), rng.getrandbits(16), 0xFFFF, 0, 0x12, 0x1FF])) + bytes([pick([0, 1, 2]), rng.randrange(2)]))
    put(c, 0xCB8, h(pick([0, 0, rng.getrandbits(14), 0x3FFF])) + bytes([rng.getrandbits(3)]) + bytes(rng.randbytes(3)) + bytes([pick([0, 1, 2]), rng.randrange(2)]))
    d = u(*[pick([0, 1, 5, 7, 9]) for _ in range(3)])
    put(c, 0xACC, d)
    put(c, 0xC78, copy(d, d[:4 * rng.randrange(3)].ljust(12, b'\1')))
    put(c, 0xAD8, f(*[pick([0, 0, 1e-6, -2, 3]) for _ in range(3)]))
    d = u(pick([1, 2]), *[pick([0, 1, 5, 7, 8, 9]) for _ in range(4)])
    put(c, 0xAE4, d)
    put(c, 0xC84, copy(d, d[:4 * rng.randrange(5)].ljust(20, b'\1')))
    put(c, 0xB64, bytes([rng.getrandbits(4), pick([0, 1, 5, 0x81, 0xFF])]))
    n = pick([0, 1, 1, 2, 3, 16, 17])
    d = u(*[rng.randrange(100) for _ in range(64)]) if chance(0.5) else u(0, 0, 0x10000, 0x10000) * 16
    put(c, 0xB68, u(n) + d)
    put(c, 0xE80, u(n if chance(0.7) else 2) + (d if chance(0.6) else u(*[rng.randrange(100) for _ in range(64)])))
    if n and chance(0.3):
        put(c, 0xE84 + 4 * rng.randrange(4 * min(n, 16)), u(777))
    put(c, 0xBAC, u(pick([0, 1, 2])))
    put(c, 0xCC0, u(pick([0, 1, 2])))
    put(c, 0xBC8, u(pick([0, 1]), pick([0, 1, 1, 2]), pick([0, 1, 2])))
    put(c, 0xF84, u(pick([0, 1, 2])) + f(1))

    # the pair of layouts looked up last, and the context's own sorted tables
    s3, v3, _ = table(pairs_, number, 4)
    s4, v4, known = table(laid, lambda x: q(0 if chance(0.04) else layout()), 8)
    put(c, 0xFC0, s3 + v3)
    last = layout()
    put(c, 0xFB0, u(rng.randrange(4), pick([0, 1, 2, NONE])) + q(0 if chance(0.3) else last))
    put(c, 0xFE8, s4 + v4)
    put(c, 0x848, q(last if chance(0.5) else 0))
    C = obj(0x1100, c)
    keys4 = struct.unpack('<Q', s4[8:])[0]
    ret += [(LOWER, i, 0, keys4 + 8 * rng.randrange(len(known) + 1)) for i in range(8)]

    # --- the body and the jobs
    parts = 8

    def lookup():
        """the materials: a piece, an entry and a shader per part"""
        g, vt = vtable()
        some(g + 4 * 5, 24, 0, lambda i: piece())

        def entry(i):
            gg, v = vtable()
            some(gg + 4 * 2, 1, 0, lambda i: pick([0, 1, 1, 1]))
            first = obj(0x20, q(v) + piece_bytes()[8:])
            ref = obj(0x40, bytes(0x38) + q(pick([0, obj(0x10, q(0)), obj(0x10, q(first)), obj(0x10, q(first))])))
            ready = pick([0, 0, 1])
            return obj(0x30, q(0 if ready and chance(0.3) else first, ref, pick([0, 1, 1]), pick([0, 0, first]), pick([0, 1, 1, 1])) + bytes(3)
                       + bytes([ready]))

        some(g + 4 * 6, 24, 0, entry)

        def shader(i):
            b = noise(0x180)
            put(b, 0x170, u(pick([-2, -2, 1, 2, 3])))
            return obj(0x180, b)

        some(g + 4 * 8, 24, 0, shader)
        for i in range(24):
            if chance(0.2):
                stack.append((g + 4 * 3, i, 1, 0, 4, pick([1, 2, 3, NONE - 1])))
        return obj(0x10, q(vt))

    def body():
        b = noise(0x80)
        b[:0x20] = bytes(0x20)
        n = pick([0, 1, 4])
        ps = b''
        for i in range(parts):
            ps += h(i) + bytes([rng.randrange(3), rng.randrange(3)]) + u(rng.randrange(99), rng.randrange(1, 9999), pick([0, 1, 3, 7, 0x41, 0xFF]))
        put(b, 0, u(pick([0, 1, parts])))
        put(b, 8, q(obj(16 * parts, ps)))
        g = b''
        for i in range(2):
            for j in range(6):
                k = pick([0, 1, 1, 2, 3]) if j else 1
                g += q(obj(0x10, h(*[rng.randrange(parts) for _ in range(8)])), k)
        put(b, 0x18, q(obj(len(g), g)))
        put(b, 0x38, q(obj(0x10, bytes(pick([0, 0, rng.getrandbits(8)]) for _ in range(16)))))
        put(b, 0x48, q(obj(0x10, rng.randbytes(16))))
        put(b, 0x50, q(lookup()))
        v = b''
        for i in range(3):
            k = pick([0, 1, 1, 2])
            e = bytearray(0x60)
            put(e, 0, u(k))
            for j in range(k):
                put(e, 0x10 + 0x28 * j, q(0 if chance(0.1) else buffer(), 0) + u(rng.randrange(0x100), 0, rng.randrange(4)))
            put(e, 0x58, u(rng.randrange(nb)))
            v += bytes(e)
        put(b, 0x60, q(obj(len(v), v)))
        put(b, 0x70, q(obj(0x78, b''.join(u(0, 0) + q(buffer(), 0) + u(rng.randrange(0x1000), 0, rng.randrange(4), 0) for _ in range(3)))))
        return obj(0x80, b)

    def drawer():
        g, vt = vtable()
        again = pick([1, 1, 2, 3])
        some(g + 4 * 10, 8, 0, lambda i: int(i < again))
        some(g + 4 * 11, 40, 0, lambda i: pick([0, 1, 1, 1]))
        fn = g + 4 * 8
        for i in range(24):
            n = pick([0, 0, 1, 1, 2])
            stack.append((fn, i, 1, 8, 4, n))
            for j in range(n):
                stack.extend([(fn, i, 1, 0x10 + 16 * j, 8, 0 if chance(0.1) else buffer()), (fn, i, 1, 0x18 + 16 * j, 4, rng.randrange(4)),
                              (fn, i, 1, 0x1C + 16 * j, 4, rng.randrange(0x100))])
            stack.extend([(fn, i, 1, 0x30, 4, rng.randrange(nb)), (fn, i, 1, 0x38, 4, rng.randrange(1, 9)), (fn, i, 1, 0x3C, 4, rng.randrange(9))])
        return obj(0x10, q(vt))

    count = pick([1, 1, 1, 2]) if case else 0
    jobs = b''
    for _ in range(count):
        j = bytearray(0x40)
        put(j, 0, q(body()))
        extra = obj(0x50 * parts, b''.join(piece_bytes() + bytes(0x30) for _ in range(parts)))
        put(j, 8, q(pick([0, obj(0x18, q(0, 0, 0)), obj(0x18, q(0, 0, extra))])))
        k = pick([0, 1, 2])
        put(j, 0x10, q(obj(0x10, u(k, 0) + q(obj(0x20, b''.join(q(0) + u(rng.randrange(2), rng.randrange(2)) for _ in range(k)))))))
        put(j, 0x20, bytes([rng.randrange(4), rng.randrange(2), rng.getrandbits(1) | pick([0, 2]) | pick([0, 4]) | pick([0, 0, 8, 0x18])]))
        put(j, 0x30, q(drawer()))
        jobs += bytes(j)

    # --- the pass
    w = noise(0x500)
    tails = lambda: pick([(0, 0), (1, 0), (2, 0), (3, 1), (1, 2), (4, 0), (5, 3), (0, 1)])
    put(w, 0x18, q(0 if chance(0.4) else pieces(*tails()), 0 if chance(0.4) else pieces(*tails())))
    put(w, 0x28, q(obj(0x130, bytes(0x124) + u(pick([0, 0, 1, 0x40]), pick([0, 0, 2])) + bytes([rng.randrange(4)]))))
    put(w, 0x78, u(pick([0, 0x20, 0x40, 0x60]) | pick([0, 0x2000])))
    put(w, 0x3B0, u(pick([0, 1, 2]), pick([0, 1]), rng.randrange(9)))
    put(w, 0x3E8, q(0 if chance(0.3) else piece()))
    put(w, 0x400, q(pick([0, obj(0x30, q(rng.randrange(2)) + piece_bytes())])))
    g, vt = vtable()
    put(w, 0x408, q(pick([0, obj(0x10, q(vt))])))
    put(w, 0x42C, u(pick([NONE, 0, 3])))
    W = obj(0x500, w)

    # --- programs
    def program():
        g, vt = vtable()
        for slot in (9, 10):
            some(g + 4 * slot, 2, 0, lambda i: int(i or chance(0.7)))
        if chance(0.5):
            some(g + 4 * 9, 2, 0, 0)
        for i in range(2):
            stack.append((g + 4 * 6, i, 8, 0x18, 1, rng.randrange(2)))
        return obj(0x10, q(vt))

    some(PROGRAM, 24, 0, lambda i: obj(0x10, q(program())))
    some(SEARCH, 24, 0, lambda i: pick([0, program()]))
    some(ANYOF, 24, 0, lambda i: pick([0, 1, 1]))
    g, vt = vtable()
    some(g + 4 * 4, 24, 0, lambda i: pick([0, 1, 1]))
    chunks.append((0x710182FB30, q(0 if chance(0.4) else obj(0x10, q(vt)))))

    # --- globals: allocators per thread, the guards, defaults
    g, vt = vtable()
    some(g + 4 * 5, 40, 0, lambda i: obj(0x200))
    allocator = obj(0x10, q(vt))
    g2, vt2 = vtable()
    some(g2 + 4 * 5, 40, 0, lambda i: obj(0x200))
    second = obj(0x10, q(vt2))
    me = 0x5A5A_0000_1234
    mode = rng.randrange(8)
    slot = rng.randrange(17)
    names_ = [0x1111 * (i + 1) for i in range(slot)] + [me if mode < 5 else 0] * (slot < 16)
    names_ += [0x77] * (16 - len(names_))
    flag = [pick([0, 0, 0, 0x400, 0x40]) for _ in range(16)]
    if chance(0.35):                 # the thread's own entry asks for the second table
        flag = [0x400] * 16
    chunks.append((0x710182C3A0, q(*names_) + h(*flag)))
    slot = rng.randrange(17)
    names_ = [0x1111 * (i + 1) for i in range(slot)] + [me] * (slot < 16)
    names_ += [0x77] * (16 - len(names_))
    chunks.append((0x710182C440, q(*names_) + b''.join(bytes(0x28) + q(pick([0, second, second])) for _ in range(16))))
    span = [0] * 0x400
    if chance(0.5):
        span = [second if rng.randrange(2) else 0 for _ in span]
    chunks += [(0x710182C348, q(base, 0, obj(0x2000, q(*span)))), (0x710182C368, q(0 if chance(0.06) else allocator))]
    some(THREAD, 60, 0, me)
    some(NEWA, 8, 0, lambda i: obj(0x200))
    done = lambda: pick([1, 1, 1, 0])
    chunks += [(0x710182EF8C, u(pick([0, 1, 2, 3]), 5, 6, done())), (0x7101831E78, u(done())), (0x7101831E84, bytes([rng.randrange(2)]))]
    chunks += [(0x7101831E18, piece_bytes()), (0x7101831E48, piece_bytes() + u(0, 0) + q(0)), (0x710182E500, q(0x1234)),
               (0x710182EFA0, q(rng.getrandbits(60), rng.getrandbits(60))), (0x710182EFB0, u(7)), (0x7101825338, q(plain, 5))]
    some(GUARD, 6, 0, lambda i: pick([0, 1, 1]))
    for i in range(2):
        n = pick([0, 1, 2])
        mem += [(PARENTS, i, None, 0x7101831E68, 4, n),
                (PARENTS, i, None, 0x7101831E70, 8, obj(0x10, q(*[obj(0x10, q(0) + u(rng.randrange(128))) for _ in range(2)])))]
    nvn = [0x7A00000000 + 0x40 * i for i in range(len(NVN))]
    chunks += [(a, q(t)) for a, t in zip(NVN, nvn)]

    # --- the other callees
    some(FIND, 16, 0, lambda i: pick([NONE, NONE, NONE, rng.randrange(nb)]))
    for i in range(8):
        stack.append((TAGGED, i, 0, 0, 8, obj(0x400)))
        if chance(0.5):              # the new layout went into the shared table: the local reference is empty now
            stack.extend([(PUTREF, i, 3, 0, 1, rng.randrange(2)), (PUTREF, i, 3, 8, 8, 0)])
        ret.append((ASSET, i, 0, obj(0x10, q(0, pick([0, 0x10])))))
    some(LEVEL, 12, 0, lambda i: rng.randrange(8))
    some(TYPES, 4, 0, 77)

    ref = obj(0x10, q(vtable()[1]) + u(pick([1, 5])))
    pool = obj(0x20, q(0, 0) + u(8, pick([0, 0xF0])))
    stack += [(POOL, 0, 8, 0, 4, pick([3, 3, NONE])), (POOL, 0, 8, 8, 8, 0 if case == 1 else C), (POOL, 0, 8, 0x10, 8, ref)]
    queue = obj(0x48, bytes(0x10) + u(count) + bytes(0x1C) + q(obj(0x80, jobs), 0) + u(0 if case != 2 else 5))
    me_ = obj(0x60, bytes(0x40) + q(queue, 0, W, pool))

    STATES.append(({0: me_}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
