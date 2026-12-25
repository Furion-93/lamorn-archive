# Entry states for fn_7100179400 (slot callbacks over items), hand-made: x0 the component (0-4 or 6
# entries with units and 0-2 callbacks, 1-3 slots owning items, the item set with weights below / above 1
# and an order list, or the records at +0x4E8; the parameter flag 0x20 and mode 2 with its slot head),
# x1 the owner. The global page pool has 1-3 pages (free, locked, nearly full, without backing). The
# callbacks, the mode vcall, the vector reserves / pushes (the reserves put heap buffers in, the emplace
# writes the entry it was given), the backing init and the allocators are stubs.
#   tools/synthsnap.py 0x7100179400 tools/synth/Fn179400.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100179400 --real --no-step-in --no-build
import random
import struct

RESA, PUSHA, EMPL, RESB, PUSHB, RESC, PUSHC = (0x7100E2784C, 0x7100180374, 0x71001804D0, 0x710017A2F8,
                                               0x71001803D4, 0x7100180564, 0x7100180314)
BACKING, ALLOC, FREE = 0x710099CBF0, 0x71000223E4, 0x7100002A38
CALLBACK, MODE = 0x710005D700, 0x7100043BB0     # big 2- / 1-argument functions as stubs
HFREE = 0x710003AD6C


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0x179400)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([HFREE] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    owners = alloc(0x80)
    chunks.append((owners, bytes(0x80)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))

    # page pool
    np_ = rnd.choice([1, 2, 3])
    pages = alloc(0x68 * np_)
    pb = bytearray(0x68 * np_)
    struct.pack_into('<I', pb, 0, np_)
    for k in range(np_):
        o = 0x68 * k
        struct.pack_into('<Q', pb, o + 8, alloc(0x10) if r(0.8) else 0)
        struct.pack_into('<I', pb, o + 0x18, rnd.choice([0, 0, 0, 1, 2]))
        struct.pack_into('<Q', pb, o + 0x30, alloc(0x10))
        lim = rnd.choice([0, 0x200000, 0x400000])
        cur = rnd.choice([0, 0x13, lim + 0x1FFF00, lim + 0x1FFFF0, 0x200001])
        struct.pack_into('<II', pb, o + 0x48, lim, cur)
    chunks.append((pages, bytes(pb)))
    chunks.append((0x7101823880, struct.pack('<Q', pages)))

    # items
    ni = rnd.choice([0, 1, 3, 5])
    nslots = rnd.choice([1, 2, 3])
    items = alloc(0x58 * max(ni, 1))
    ib = bytearray(0x58 * max(ni, 1))
    for k in range(ni):
        struct.pack_into('<f', ib, 0x58 * k + 0x18, rnd.choice([0.0, 0.5, 1.0, 2.0, -1.0]))
        struct.pack_into('<I', ib, 0x58 * k + 0x54, rnd.randrange(nslots + 1))
    chunks.append((items, bytes(ib)))
    order = alloc(0x20)
    ol = list(range(ni))
    rnd.shuffle(ol)
    chunks.append((order, struct.pack('<%dh' % max(ni, 1), *(ol or [0]))))
    iset = alloc(0x30)
    chunks.append((iset, bytes(0x10) + struct.pack('<QQQi', order, 0, items, ni)))
    flags = alloc(0x10)
    chunks.append((flags, struct.pack('<H', rnd.choice([0, 0, 0x20]))))
    pvt = alloc(0x60)
    chunks.append((pvt, struct.pack('<12Q', *([MODE] * 12))))
    params = alloc(0x100)
    chunks.append((params, struct.pack('<Q', pvt) + bytes(0xE8) + struct.pack('<Q', flags)))
    obj = alloc(0x50)
    chunks.append((obj, bytes(0x38) + struct.pack('<QQ', params, iset)))

    # entries
    ne = rnd.choice([0, 1, 2, 3, 4, 4, 6])
    ents = alloc(0xD8 * max(ne, 1))
    eb = bytearray(0xD8 * max(ne, 1))
    for k in range(ne):
        o = 0xD8 * k
        nf = rnd.choice([0, 1, 2])
        struct.pack_into('<i4x2Q', eb, o + 0x28, nf, CALLBACK, CALLBACK)
        struct.pack_into('<I', eb, o + 0xD0, rnd.choice([0, 4, 16, 0x100000]))
    chunks.append((ents, bytes(eb)))

    # slots
    head = alloc(0x60)
    lk = alloc(0x40)
    stp = alloc(0x10)
    chunks.append((stp, bytes([rnd.randrange(4)])))
    chunks.append((lk, bytes(0x38) + struct.pack('<Q', stp)))
    chunks.append((head, bytes(0x40) + bytes([r(0.7)]) + bytes(0x17) + struct.pack('<Q', lk if r(0.8) else 0)))
    slots = alloc(0xF8 * nslots)
    sb = bytearray(0xF8 * nslots)
    for k in range(nslots):
        struct.pack_into('<Qi', sb, 0xF8 * k, head, rnd.randrange(max(ne, 1)))
        for j in range(3):
            struct.pack_into('<Q', sb, 0xF8 * k + 0x28 + 8 * j, rnd.getrandbits(40))
    chunks.append((slots, bytes(sb)))
    ranges = alloc(0x10 * nslots)
    chunks.append((ranges, bytes(rnd.getrandbits(8) for _ in range(0x10 * nslots))))
    nrec = rnd.choice([0, 0, 2])
    recs = alloc(0x20)
    chunks.append((recs, b''.join(struct.pack('<QI', 0, rnd.randrange(max(ni, 1))) for _ in range(2))))

    s = bytearray(0x500)
    struct.pack_into('<Qi', s, 0, obj, rnd.choice([0, 1]))
    struct.pack_into('<Qi4xQ', s, 0x120, slots, nslots if ne else 0, ranges)
    struct.pack_into('<i', s, 0x158, ne)
    struct.pack_into('<Qi4xQi', s, 0x4D8, ents, nrec, recs, rnd.choice([0, 2, 3]))
    struct.pack_into('<i', s, 0x4F4, rnd.choice([0, 2]))
    self = alloc(0x500)
    chunks.append((self, bytes(s)))

    # stubs
    rets.append((MODE, 0, 0, rnd.choice([0, 3])))
    for n in range(6):
        rets.append((MODE, n, 0, rnd.choice([0, 3])))
    ha = alloc(0x100)
    hbuf = alloc(0x38 * 8)
    hc = alloc(0x40)
    for n in range(3):
        mems.append((RESA, n, 0, 8, 8, ha))
        mems.append((RESA, n, 0, 4, 4, 8))
        mems.append((RESB, n, 0, 8, 8, hbuf))
        mems.append((RESB, n, 0, 4, 4, rnd.choice([4, 8])))
        mems.append((RESC, n, 0, 8, 8, hc))
        mems.append((RESC, n, 0, 4, 4, 8))
        rets.append((ALLOC, n, 0, alloc(0x400)))
    # the heap entries of the first vector: written at their index with the record they get
    for n in range(6):
        idx = n if ne >= 5 else 4 + n
        if idx < ne:
            rec = ents + 0xD8 * idx + 0xB8
            mems.append((EMPL, n, None, ha + 16 * idx, 8, base + 0x55))
            mems.append((EMPL, n, None, ha + 16 * idx + 8, 8, rec))
            mems.append((EMPL, n, None, rec + 0x10, 8, alloc(0x40) if r(0.92) else 0))
            mems.append((EMPL, n, 0, 0, 4, n + 1))
    if r(0.3):
        mems.append((RESB, 0, 0, 0, 4, 2))
    if r(0.3):
        mems.append((RESC, 0, 0, 0, 4, rnd.choice([2, 9])))
    STATES.append(({0: self, 1: base + 0x55}, chunks, {'ret': rets, 'mem': mems}))
