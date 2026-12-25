# Entry states for fn_7100178380 (particle vertex fill), hand-made: x0 the node (scene with a stub vtable whose
# Mode answers per call, its format holder (flags, extra count 0-1, block count 0-2, converter index), the
# emitter (0-6 particles with alpha above or below 0, an index map, extra data, curve keys, source, fixed
# position, stride), vertex size, layout id (-1: built again) and allocation fields), x1 the arguments (owner,
# camera, scale). The GPU arenas (0x710182D6A0) hold 1-3 regions (lock taken or free, used / limit, heap and
# base set or not); the layout registry pointer (0x710182E4F0) is set. Every callee is a stub: the sort
# writes the sorted indices into the stack list and answers the count, the matrix calls write their results.
#   tools/synthsnap.py 0x7100178380 tools/synth/Fn178380.py
#   tools/equiv.py 0x7100178380 --real --no-step-in --no-build --max-insns 200000 --max-calls 200
import random
import struct

MODE = 0x7100129708
SORT, SRC, MUL, CAMM = 0x710017F5B0, 0x7100283AF4, 0x71005712F8, 0x71000C8ADC
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0x178380)


def f(v):
    return struct.pack('<f', v)


def fb(v):
    return struct.unpack('<I', f(v))[0]


for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def rbytes(n):
        return bytes(rnd.getrandbits(8) for _ in range(n))

    chunks = []
    vt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x50 // 8] = MODE
    chunks.append((vt, struct.pack('<16Q', *q)))
    fmt = alloc(0x10)
    ne, nb = rnd.choice((0, 0, 1)), rnd.choice((0, 1, 2, 7, 9))
    chunks.append((fmt, struct.pack('<IIi', ne, nb, rnd.randrange(4))))
    holder = alloc(0x20)
    chunks.append((holder, struct.pack('<H', rnd.choice((0, 4))) + b'\0' * 0x16 + struct.pack('<Q', fmt)))
    scene = alloc(0x100)
    chunks.append((scene, struct.pack('<Q', vt) + b'\0' * 0xE8 + struct.pack('<Q', holder)))
    # emitter
    n = rnd.choice((0, 1, 2, 3, 4, 6))
    parts = alloc(0x58 * max(n, 1))
    pb = b''
    for i in range(max(n, 1)):
        col = [rnd.choice((-0.5, 0.0, 0.25, 1.0, 1.5, 1e-6, float('inf'), float('nan'), rnd.uniform(0, 1))) for _ in range(3)]
        col.append(rnd.choice((-1.0, 0.0, 0.5, 1.0, 2.0)) if rnd.random() < 0.8 else rnd.uniform(0.01, 1))
        pb += b''.join(f(rnd.uniform(-10, 10)) for _ in range(3)) + b''.join(f(c) for c in col) + \
            f(rnd.uniform(0, 3)) + b'\0' * 4 + rbytes(0x30) + b'\0' * 4
    chunks.append((parts, pb))
    imap = alloc(0x20)
    idx = alloc(0x20)
    perm = list(range(max(n, 1)))
    rnd.shuffle(perm)
    chunks.append((idx, struct.pack('<%dh' % len(perm), *perm)))
    chunks.append((imap, b'\0' * 0x10 + struct.pack('<Q', idx)))
    xdata, bdata = alloc(0x400), alloc(0x400)
    chunks.append((xdata, rbytes(0x400)))
    chunks.append((bdata, rbytes(0x400)))
    extra = alloc(0x20)
    chunks.append((extra, struct.pack('<Q8xQ', xdata, bdata)))
    nk = rnd.choice((1, 2, 8))
    keys = alloc(12 * nk)
    chunks.append((keys, b''.join(f(rnd.choice((rnd.uniform(-2, 70000), float('inf'), 1e-7))) + f(rnd.uniform(-1, 1)) + b'\0' * 4 for _ in range(nk))))
    em = alloc(0x100)
    eb = bytearray(rbytes(0xF0))
    struct.pack_into('<Q', eb, 0x10, idx)
    struct.pack_into('<Qi', eb, 0x20, parts, n)
    struct.pack_into('<QQi', eb, 0x40, extra, keys, nk)
    struct.pack_into('<h', eb, 0xE8, rnd.choice((1, 3)))
    chunks.append((em, bytes(eb)))
    vsize = rnd.choice((0x60, 0x80, 0x100000))
    node = alloc(0x100)
    nbuf = bytearray(rbytes(0x100))
    struct.pack_into('<QQ', nbuf, 0x38, scene, em)
    struct.pack_into('<IIi', nbuf, 0x80, vsize, 0, rnd.choice((-1, 3, 3)))
    chunks.append((node, bytes(nbuf)))
    owner = alloc(0x10)
    args = alloc(0x30)
    chunks.append((args, struct.pack('<QQ', owner, alloc(0x40)) + b'\0' * 0x10 + f(rnd.uniform(0.5, 2))))
    # arenas
    nr = rnd.choice((1, 2, 3))
    ab = bytearray(8 + 0x68 * 3)
    struct.pack_into('<I', ab, 0, nr)
    for r in range(3):
        o = 8 + 0x68 * r
        struct.pack_into('<Q', ab, o, alloc(0x10) if rnd.random() < 0.7 else 0)
        struct.pack_into('<I', ab, o + 0x10, rnd.choice((0, 0, 1)))
        struct.pack_into('<Q', ab, o + 0x28, base + 0x800000 if rnd.random() < 0.9 else 0)
        used = rnd.choice((0, 0x100, 0x1FFFF0, 0x3FFF00, 0x5FFF00))
        struct.pack_into('<II', ab, o + 0x40, rnd.choice((0, 0x200000)), used)
    chunks.append((0x710182D6A0, bytes(ab)))
    reg = alloc(0x3020)
    chunks.append((reg + 0x3010, struct.pack('<Q', alloc(0x10))))
    chunks.append((0x710182E4F0, struct.pack('<Q', reg)))
    ret, stack = [], []
    modes = [rnd.choice((0, 1, 2, 3)) for _ in range(3)]
    for c, m in enumerate(modes):
        ret.append((MODE, c, 0, m))
    ns = rnd.randrange(0, n + 1) if n else 0
    ret.append((SORT, 0, 0, ns))
    for j in range(ns):
        stack.append((SORT, 0, 0, 12 * j + 8, 4, rnd.randrange(n)))
    for w in range(12):
        stack.append((SRC, 0, 8, 4 * w, 4, fb(rnd.uniform(-2, 2))))
        stack.append((MUL, 0, 8, 4 * w, 4, fb(rnd.uniform(-2, 2))))
        stack.append((CAMM, 0, 0, 4 * w, 4, fb(rnd.uniform(-2, 2))))
    LAYRES = 0x7100128E9C
    nl = rnd.choice((0, 2, 3))
    stack.append((LAYRES, 1, 0, 0, 4, nl))
    for j in range(nl):
        stack.append((LAYRES, 1, 0, 0xC + 0x1C * j, 4, rnd.randrange(3)))
    for j in range(3):
        stack.append((LAYRES, 1, 0, 0x108 + 4 * j, 4, rnd.choice((0x40, 0x60, 0x8C))))
    STATES.append(({0: node, 1: args}, chunks, {'ret': ret, 'stack': stack}))
