# Entry states for Fn_7100199270 (component slot deserializer), hand-made: x0 the object (source and target
# tables, some indices out of range or empty), x1 / x2 the two keys, x3 the index pool, x4 an in-memory
# stream (native or swapped order) with 0-6 slots (type hashes from the static table, a registered table,
# or unknown), x5 the count, w6 the mode (0 / 1), w7 the flag, [sp] the arena (none, too small, fitting
# with or without padding), [sp+8] the output vector (inline or on the heap). The type layout / build
# callbacks, the record and pointer reserves (Init19A22C may move the records to the heap), the clone,
# Take / Push, the allocators and the sort are stubs; HeapFree's owner lookup reads hand-made tables.
#   tools/synthsnap.py 0x7100199270 tools/synth/Fn199270.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100199270 --real --no-step-in --no-build
import random
import struct

GROWREC, RESREC, GROWPTR, RESPTR = 0x710019A22C, 0x710019AADC, 0x710019A0D0, 0x710019A9C4
READ = 0x71000D4AC0
CLONE, DTORARR, TAKE, PUSH, SORT = 0x710019A3E4, 0x7100211D40, 0x7100199FB0, 0x7100079890, 0x71005B08B0
ALLOC, NEW, NEWARR = 0x71000223E4, 0x710001B840, 0x71000227C0
LAYOUT, BUILD = 0x710006221C, 0x710006C7F8     # big 4- / 3-argument functions as the type callbacks
DELETE, FREE = 0x7100043BB0, 0x710003AD6C      # big 1- / 2-argument functions as the deletes
STATIC = 0x710188F708


STATES = []
rnd = random.Random(0x199270)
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
    # heap owner lookup
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([FREE] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, alloc(0x80))))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', DELETE, DELETE, DELETE, DELETE)))
    nul = alloc(0x10)
    chunks.append((nul, struct.pack('<Qi4x', ovt, rnd.choice([1000, 1000, 0]))))
    chunks.append((0x7101822E08, struct.pack('<Q', nul)))

    # types: the static table (sorted) and one registered table
    hashes = sorted(rnd.sample(range(1, 1 << 32), 0x284) + [0x749749F1])
    tb = bytearray(0x28 * 0x285)
    for k, h in enumerate(hashes):
        struct.pack_into('<IxxxxQQ', tb, 0x28 * k, h, LAYOUT, BUILD)
    chunks.append((STATIC, bytes(tb)))
    chunks.append((STATIC + 0x64C8, bytes([1 if r(0.9) else 0])))
    reg = [rnd.getrandbits(32) | 1 for _ in range(3)]
    reg.sort()
    rt = alloc(0x28 * 3)
    chunks.append((rt, b''.join(struct.pack('<IxxxxQQ16x', h, LAYOUT, BUILD) for h in reg)))
    rtab = alloc(0x10)
    chunks.append((rtab, struct.pack('<I4xQ', rnd.choice([0, 3]), rt)))
    chunks.append((0x710188F6D0, struct.pack('<i4xQQ', rnd.choice([0, 1]), rtab, 0)))

    # object tables
    def target():
        t = alloc(0x60)
        na, nb = rnd.choice([0, 0, 2]), rnd.choice([0, 1, 3])
        la, lb = alloc(0x40 * 3 + 8), alloc(0x30 * 3 + 8)
        chunks.append((la, bytes(0x40 * 3)))
        chunks.append((lb, bytes(0x30 * 3)))
        tctl = alloc(0x10)
        chunks.append((tctl, struct.pack('<Qi4x', ovt, 2)))
        chunks.append((t, struct.pack('<QQ', 0, tctl) + bytes(0x20) + struct.pack('<i4xQ', na, la) + bytes(0x10) +
                       struct.pack('<i4xQ', nb, lb)))
        return t

    def source():
        s = alloc(0x10)
        chunks.append((s, struct.pack('<Q', ovt)))
        return s
    na, nb = 4, 4
    ta, tbb = alloc(0x10 * na), alloc(0x10 * nb)
    chunks.append((ta, b''.join(struct.pack('<QQ', 0, source() if r(0.85) else 0) for _ in range(na))))
    chunks.append((tbb, b''.join(struct.pack('<QQ', 0, target() if r(0.85) else 0) for _ in range(nb))))
    obj = alloc(0x100)
    chunks.append((obj, bytes(0x50) + struct.pack('<i4xQ', na, ta) + bytes(0x10) + struct.pack('<i4xQ', nb, tbb)))
    keya, keyb = alloc(0x10), alloc(0x10)
    chunks.append((keya, bytes(rnd.getrandbits(8) for _ in range(16))))
    chunks.append((keyb, bytes(rnd.getrandbits(8) for _ in range(16))))

    # stream
    n = rnd.choice([0, 1, 2, 4, 6])
    native = r(0.7)
    words = []
    for k in range(n):
        h = rnd.choice([rnd.choice(hashes), rnd.choice(hashes), rnd.choice(reg), 0x749749F1, rnd.getrandbits(32)])
        words += [h, rnd.choice([0, 1, 2, 3, 3, 7]), rnd.choice([0, 1, 2, 3, 3, 9])]
    fmt = '<' if native else '>'
    data = alloc(12 * n + 16)
    chunks.append((data, struct.pack(fmt + '%dI' % len(words), *words) if words else b'\0'))
    st = alloc(0x40)
    inmem = r(0.85)
    chunks.append((st, struct.pack('<QQQQQBBBxxxxxQii', 0, 0, 12 * n, 12 * n, data, 0, int(inmem), 0, 0,
                                   int(native), 0)))
    if not inmem:
        for k, w in enumerate(words):
            mems.append((READ, k, 1, 0, 4, struct.unpack('<I', struct.pack(fmt + 'I', w))[0]))

    # arena and output
    ar = alloc(0x10)
    arena = 0
    if r(0.6):
        arena = alloc(0x20)
        cur = 0x1000
        chunks.append((arena, bytes(0x10) + struct.pack('<QQ', cur + rnd.choice([0, 0x40, 0x41, 0x1000, 0x10000]), cur)))
    actl = alloc(0x10)
    chunks.append((actl, struct.pack('<Qi4x', ovt, rnd.choice([0, 2]))))
    chunks.append((ar, struct.pack('<QQ', arena, actl)))
    out = alloc(0xA8)
    onheap = r(0.3)
    hb = alloc(0x100)
    ob = bytearray(0xA8)
    struct.pack_into('<i?3xi', ob, 0, rnd.randrange(3), onheap, rnd.randrange(3))
    struct.pack_into('<iiQQ', ob, 0x90, rnd.randrange(3), rnd.choice([0, 2, 16]), hb if onheap or r(0.3) else 0,
                     hb if onheap else out + 0x10)
    chunks.append((out, bytes(ob)))

    # stubs
    if r(0.3):
        rb = alloc(0x30 * 8)
        hc = rnd.choice([0, 0, 2])
        chunks.append((rb, b''.join(struct.pack('<Q?7xQ24x', 0, False, 0) for _ in range(8))))
        for off, size, val in ((4, 1, 1), (0x310, 4, hc), (0x314, 4, rnd.choice([hc, 2, 8])), (0x318, 8, rb)):
            mems.append((GROWREC, 0, 0, off, size, val))
    align, off = 1, 0
    for k in range(8):
        align = max(align, rnd.choice([1, 4, 8, 16]))
        off = off + rnd.choice([0, 0x10, 0x24])
        rets.append((LAYOUT, k, 0, align))
        rets.append((LAYOUT, k, 1, off))
        rets.append((TAKE, k, 0, 0x50 + k))
        rets.append((BUILD, k, 0, alloc(0x10) if r(0.8) else 0))
        cl = alloc(0x20)
        cctl = alloc(0x10)
        chunks.append((cctl, struct.pack('<Qi4x', ovt, 2)))
        chunks.append((cl, struct.pack('<QQ', rnd.choice([0, alloc(0x10)]), cctl)))
        mems.append((CLONE, k, 8, 0, 1, rnd.randrange(2)))
        mems.append((CLONE, k, 8, 8, 8, cl))
        rets.append((NEWARR, k, 0, alloc(0x400)))
        rets.append((NEW, k, 0, alloc(0x40)))
        rets.append((ALLOC, k, 0, alloc(0x400) if r(0.9) else 0))
    STATES.append(({0: obj, 1: keya, 2: keyb, 3: alloc(0x10), 4: st, 5: n if r(0.9) else n + 1,
                    6: rnd.choice([0, 1]), 7: rnd.choice([0, 1])},
                   chunks, {'ret': rets, 'mem': mems, 'args': [(0, 8, ar), (8, 8, out)]}))
