# Entry states for Init1627B0 (0x71001627B0), partly hand-made. The stubbed callees that build a result at x8 get
# one: Fn_7100165454 / Fn_71001698F4 (x8 = x29 - 0x28) {object or 0, refcounted owner}, Fn_7100167A50 /
# Fn_710016A2D8 (x8 = sp + 0x78) {owned flag, object or 0}; operator new[] returns zeroed blocks; Fn_7100164764 /
# Fn_710016985C a record's default block. x2 + 0x178: a device block; the 9th argument: two record lists
# (+0x1B0 / +0x1C8, records with flags +0x32 and a block +0x118 / +0x120); the 10th: the output block with four
# vectors (+0x60, +0x70, +0xA0, +0xB0) and four {pointer, owner} pairs (+0x80, +0x90, +0xC0, +0xD0); the heap
# table at 0x710182C348 for the inline frees. Objects have vtables of bare `ret`s (run natively) but for the
# release (+8) and free (+0x30) slots: two destructor stubs whose signature has no float arguments, so the calls
# count without leftover-register notes. Every stub writes nothing into the frame buffers it gets (NOFRAME).
# Every other byte is generated.
#   tools/synthsnap.py 0x71001627B0 tools/synth/Fn1627B0.py
#   tools/equiv.py 0x71001627B0 --real --no-step-in --native 0x710006D674,0x710016C6A4,0x710016C374,0x710016CDA4
# Result: no difference in 400 states, 78 % / 74 % covered; --mutate 24: 18 caught, 3 not executed.
import random
import struct

RET = 0x710006D674
NEWA = 0x71000227C0
# two destructors (this only), so the release and free calls show as calls without float argument notes
DTOR, FREE = 0x710003E240, 0x710003E2A4
MAKES, BUILDS = (0x7100165454, 0x71001698F4), (0x7100167A50, 0x710016A2D8)
# every stubbed callee: it writes nothing into the frame buffers it gets (else each later difference is weak)
STUBS = (0x7100163CF8, 0x7100163E1C, 0x7100164164, 0x7100164310, 0x71001647FC, 0x7100164764, 0x7100164C90,
         0x7100165454, 0x7100165878, 0x7100167A50, 0x710016985C, 0x71001698F4, 0x7100169740, 0x7100169C94,
         0x710016A2D8, 0x710016C08C, 0x710016C2D8, 0x710016C588, 0x710011235C, 0x7100108120, 0x710005F5FC,
         0x71000227C0)
NOFRAME = [(t, n, r, 0, 0, 0) for t in STUBS for n in range(16) for r in range(9)
           if r != 8 or t not in (0x7100165454, 0x71001698F4, 0x7100167A50, 0x710016A2D8)]
STATES = []
rnd = random.Random(0x1627B0)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, stack = [], []
    vt = alloc(0x100)
    slots = [RET] * 32
    slots[1], slots[6] = DTOR, FREE     # release (+8) and the heap's free (+0x30): stubs with a signature
    chunks.append((vt, struct.pack('<32Q', *slots)))
    # the heap table the inline frees look up ([0x710182C348]: base, -, table of heaps per 1 MB)
    heapobj = alloc(0x40)
    chunks.append((heapobj, struct.pack('<Q', vt) + bytes(0x38)))
    htab = alloc(0x20 * 8)
    chunks.append((htab, struct.pack('<32Q', *([heapobj] * 32))))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, htab)))
    for n in range(12):
        if rnd.random() < 0.9:
            o = alloc(0x100)
            chunks.append((o, struct.pack('<Q', vt) + bytes(0xF8)))
        else:
            o = 0
        own = alloc(0x20)
        chunks.append((own, struct.pack('<Qi', vt, rnd.choice((1, 2, 5)))))
        stack += [e for MAKE in MAKES for e in ((MAKE, n, 8, 0, 8, o), (MAKE, n, 8, 8, 8, own))]
        b = alloc(0x100) if rnd.random() < 0.8 else 0
        if b:
            chunks.append((b, struct.pack('<Q', vt) + bytes(0xF8)))
        fl = int(rnd.random() < 0.6)
        stack += [e for BUILD in BUILDS for e in ((BUILD, n, 8, 0, 1, fl), (BUILD, n, 8, 8, 8, b))]
    rets = []
    for n in range(16):     # operator new[]: fresh zeroed blocks
        blk = alloc(0x2000)
        chunks.append((blk, bytes(0x2000)))
        rets.append((NEWA, n, 0, blk))
        for fn in (0x7100164764, 0x710016985C):     # a record's default block when it has none
            d = alloc(0x40)
            chunks.append((d, struct.pack('<QQQI', *[rnd.getrandbits(32) for _ in range(4)])))
            rets.append((fn, n, 0, d))
    regs = {k: alloc(0x4000) for k in range(8)}     # every argument a pointer to generated memory
    # x2: +0x178 -> a device block {+0x1F0 a pointer, +0x3C4 / +0x3C8 two counts}
    dev = alloc(0x400)
    db = bytearray(0x400)
    struct.pack_into('<Q', db, 0x1F0, alloc(0x100))
    struct.pack_into('<II', db, 0x3C4, rnd.choice((0, 1, 4)), rnd.choice((0, 2)))
    chunks.append((dev, bytes(db)))
    chunks.append((regs[2] + 0x178, struct.pack('<Q', dev)))
    # the 9th argument: two lists of records (count +0x1B0 / +0x1C8, array +0x1B8 / +0x1D0), +0x20 a count
    a9 = alloc(0x400)
    ab = bytearray(rnd.getrandbits(8) for _ in range(0x400))
    for cnt_off in (0x1B0, 0x1C8):
        cnt = rnd.choice((0, 0, 1, 2, 3))
        arr = alloc(8 * max(cnt, 1))
        recs = []
        for i in range(cnt):
            rec = alloc(0x200)
            rb = bytearray(0x200)
            struct.pack_into('<H', rb, 0x32, rnd.getrandbits(16))
            if rnd.random() < 0.8:
                blk = alloc(0x40)
                chunks.append((blk, struct.pack('<QQQI', *[rnd.getrandbits(32) for _ in range(4)])))
                struct.pack_into('<Q', rb, 0x120 if cnt_off == 0x1C8 else 0x118, blk)
            chunks.append((rec, bytes(rb)))
            recs.append(rec)
        chunks.append((arr, struct.pack('<%dQ' % max(cnt, 1), *(recs or [0]))))
        struct.pack_into('<I', ab, cnt_off, cnt)
        struct.pack_into('<Q', ab, cnt_off + 8, arr)
    struct.pack_into('<I', ab, 0x20, rnd.choice((0, 1, 2)))
    chunks.append((a9, bytes(ab)))
    # the 10th argument: the output block; +0x60 {count, capacity, u64 array}, +0x70 {count, capacity,
    # {owned flag, object} array}, the same at +0xA0 / +0xB0, +0x80 / +0x90 / +0xC0 / +0xD0
    # {pointer or 0, refcounted owner}
    a10 = alloc(0x100)
    tb = bytearray(rnd.getrandbits(8) for _ in range(0x100))
    for v8, v16 in ((0x60, 0x70), (0xA0, 0xB0)):
        c8, c16 = rnd.choice((0, 0, 1, 3)), rnd.choice((0, 0, 1, 3))
        arr8 = alloc(8 * 4)
        chunks.append((arr8, struct.pack('<4Q', *[rnd.getrandbits(64) for _ in range(4)])))
        arr16 = alloc(16 * 4)
        ent = b''
        for i in range(4):
            o = alloc(0x40)
            chunks.append((o, struct.pack('<Q', vt) + bytes(0x38)))
            ent += struct.pack('<QQ', int(rnd.random() < 0.6), o if rnd.random() < 0.85 else 0)
        chunks.append((arr16, ent))
        struct.pack_into('<IIQ', tb, v8, c8, 4, arr8 if c8 or rnd.random() < 0.5 else 0)
        struct.pack_into('<IIQ', tb, v16, c16, 4, arr16 if c16 or rnd.random() < 0.5 else 0)
    for off in (0x80, 0x90, 0xC0, 0xD0):
        own2 = alloc(0x20)
        chunks.append((own2, struct.pack('<Qi', vt, rnd.choice((1, 2, 5)))))
        struct.pack_into('<QQ', tb, off, alloc(0x40) if rnd.random() < 0.7 else 0, own2)
    chunks.append((a10, bytes(tb)))
    args = [(0, 8, alloc(0x4000)), (8, 8, a9), (0x10, 8, a10)]
    STATES.append((regs, chunks, {'stack': stack + NOFRAME, 'args': args, 'ret': rets}))
