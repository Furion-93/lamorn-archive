# Entry states for Init12DD10 (0x710012DD10), the render pass, hand-made: the renderer and its refcounted pair
# ([0x7101831EA0], [0x7101ACE2D0]), x2's typed lists (+0x30 with a type-0 entry takes the full pass, +0xD8), its
# view / state blocks (+0x108 / +0x118, +0x48 the mode) and current {target, owner} (+0); x1's current view
# (+0x828) and pass list (+0x9E8); self's embedded handles, allocator (+0x1558), sink (+0x1658), draw list
# (+0x16D8 with its default item) and flags; the barrier (BlockQueue::Reserve), the pass cache, the pass
# interface (Fn_710000E460) and the render globals. Results built into frame buffers (BUILD at x8, the scoped
# restores Fn_71001306E0 / Init130D60, Fn_7100134370 / Fn_71001370E0 / Fn_7100132070) are given; small stubs
# stand in for the allocator, the pair getter, the pass tests and the query.
#   tools/synthsnap.py 0x710012DD10 tools/synth/Fn12DD10.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000876F0=2:0,0x710003fa20=3:0,0x710003e380=2:0,0x710003f9a0=4:0,0x710003e240=1:0,\
#     0x710003e2a4=2:0,0x710003ad6c=2:0,0x7100043bb0=4:1,0x710000e460=2:0,0x7100015bc8=0:0,\
#     0x710004a314=2:0,0x710004a820=2:0,0x7100060fa0=5:0,0x710006d9dc=2:0,0x710007bf50=2:0,\
#     0x710008195c=2:0,0x710008df90=4:0,0x710008e060=1:0,0x710008e598=2:0,0x71000a3b30=3:0,\
#     0x71000ca814=3:0,0x71000caf20=7:0,0x710013003c=2:0,0x7100130588=4:0,0x71001306e0=5:0,\
#     0x7100130930=1:0,0x7100130f0c=2:1,0x7100131b60=6:0,0x7100132070=0:0,0x7100134360=1:0,\
#     0x7100134370=1:0,0x7100134470=2:0,0x7100135f98=6:0,0x71001370e0=1:0,0x7100d5a86c=1:0,\
#     0x7100d5a8f0=2:0,0x7100d5be88=1:0,0x7100da03c4=5:0,0x710137bbf0=0:0 \
#     tools/equiv.py 0x710012DD10 --real --no-step-in --no-build --native 0x710006D674
import random
import struct

RET = 0x710006D674
PAIR = 0x710003E240      # a stub returning a pointer to a {target, owner} pair (ARITY 1:0)
ALLOC = 0x710003E2A4     # an allocator's +0x18 (a stub returning a zeroed block, ARITY 2:0)
GET = 0x710003E380       # the allocator's +0x30 (a stub returning a scratch block, ARITY 2:0)
BOOL = 0x710003F9A0      # a pass interface's +0x20 / +0x40 (a stub returning 0 / 1, ARITY 4:0)
QUERY = 0x710003FA20     # the pass interface's +0x30: fills a result at x8 (+0x18 a flag; ARITY 3:0)
BUILD = 0x71000876F0     # the renderer's +0x28: a stub building {target, owner} at x8 (ARITY 2:0)
STATES = []
rnd = random.Random(0x12DD10)
for case in range(200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks = []
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([RET] * 32))))

    def owner():
        o = alloc(0x20)
        chunks.append((o, struct.pack('<Qi', vt, rnd.choice((2, 5, 100)))))
        return o
    # [0x7101831EA0]: the renderer, whose vtable +0x28 (a stub) builds {target, refcounted owner} at x8
    rvt, rend = alloc(0x100), alloc(0x100)
    rs = [BUILD] * 32     # every slot builds {target, owner} at x8 (the calls pass frame result buffers)
    chunks.append((rvt, struct.pack('<32Q', *rs)))
    chunks.append((rend, struct.pack('<Q', rvt) + bytes(0xF8)))
    chunks.append((0x7101831EA0, struct.pack('<QQ', rend, owner())))
    stack = []
    rets = [(0x7100134470, n, 0, int(r(0.75))) for n in range(8)]
    tvt = alloc(0x100)
    chunks.append((tvt, struct.pack('<32Q', *([RET] * 5 + [PAIR] + [RET] * 26))))
    for n in range(24):
        pr = alloc(0x10)
        chunks.append((pr, struct.pack('<QQ', alloc(0x40), owner())))
        rets.append((PAIR, n, 0, pr))
    for n in range(48):
        tg = alloc(0x200)
        chunks.append((tg, struct.pack('<Q', tvt) + bytes(0x1F8)))     # a target (vtable: rets, +0x28 PAIR)
        stack += [(BUILD, n, 8, 0, 8, tg), (BUILD, n, 8, 8, 8, owner())]
    for n in range(4):      # Fn_7100134370 / Fn_71001370E0 build {target, owner} results at x8
        for fn in (0x7100134370, 0x71001370E0):
            tg = alloc(0x80)
            chunks.append((tg, struct.pack('<Q', tvt) + bytes(0x78)))
            stack += [(fn, n, 8, 0, 8, tg), (fn, n, 8, 8, 8, owner())]
    for n in range(16):     # scoped-restore results {target, saved} built into x0 / x0+0x3B0
        for fn, off in ((0x71001306E0, 0), (0x7100130D60, 0x3B0)):
            tg = alloc(0x40)
            chunks.append((tg, bytes(0x40)))
            stack += [(fn, n, 0, off, 8, tg), (fn, n, 0, off + 8, 8, owner()), (fn, n, 0, off + 0x10, 1, 0)]
    chunks.append((0x7101ACE2D0, struct.pack('<QQ', 0, owner())))
    # x1 + 0x9E8: the view's pass list (a count at +0x9EC of 0x30-byte entries from +0x9F0, room for two);
    # +0xA54 a second count (0 or 1)
    chunks.append((base + 0x200000 + 0x9E8, struct.pack('<Ii', rnd.getrandbits(32), rnd.choice((0, 1, 2)))))
    chunks.append((base + 0x200000 + 0xA54, struct.pack('<i', rnd.choice((0, 0, 1)))))
    # the pass cache (0x7101832908, its guard at 0x7101832938): Fn_7100134470 looks the pass up (1 found)
    chunks.append((0x7101832938, bytes([int(r(0.9))])))
    # the empty owner gNullResource (GOT 0x7101822E08 -> 0x7101825338): a big refcount
    chunks.append((0x7101825338, struct.pack('<Qi4x', vt, 1000)))
    fvar = alloc(0x10)     # GOT 0x7101823790: a function pointer (x0-x3, s0), a stub
    chunks.append((fvar, struct.pack('<Q', 0x7100043BB0)))
    chunks.append((0x7101823790, struct.pack('<Q', fvar)))
    # GOT 0x7101823AE0: a parameter table (+4 a count of 16-byte entries from +8, room for four; +0x58 a value)
    pt = alloc(0x80)
    ptb = bytearray(rnd.getrandbits(8) for _ in range(0x80))
    struct.pack_into('<i', ptb, 4, rnd.choice((0, 1, 2, 4)))
    chunks.append((pt, bytes(ptb)))
    chunks.append((0x7101823AE0, struct.pack('<Q', pt)))
    # Fn_710000E460 returns a cell holding the pass interface (+0x20 / +0x40 tests, +0x30 a query, +0x58 a call)
    pvt = alloc(0x100)
    sl = [RET] * 32
    sl[0x20 // 8] = sl[0x40 // 8] = BOOL
    sl[0x30 // 8] = QUERY
    for n in range(8):
        stack += [(QUERY, n, 8, 0x18, 1, int(r(0.6)))]
    chunks.append((pvt, struct.pack('<32Q', *sl)))
    for n in range(8):
        po, cell = alloc(0x40), alloc(0x10)
        chunks.append((po, struct.pack('<Q', pvt) + bytes(0x38)))
        chunks.append((cell, struct.pack('<Q', po)))
        rets.append((0x710000E460, n, 0, cell))
    rets += [(BOOL, n, 0, int(r(0.6))) for n in range(32)]
    if r(0.6):      # 0x710182FB30: an optional pass filter (the interface's vtable)
        fo = alloc(0x40)
        chunks.append((fo, struct.pack('<Q', pvt) + bytes(0x38)))
        chunks.append((0x710182FB30, struct.pack('<Q', fo)))
    else:
        chunks.append((0x710182FB30, bytes(8)))
    # GOT 0x71018238F8: the render globals (+0x288 a count of 0x28-byte entries from +0x298, room for two)
    rg, rgv = alloc(0x300), alloc(0x10)
    rgb = bytearray(rnd.getrandbits(8) for _ in range(0x300))
    struct.pack_into('<i', rgb, 0x288, rnd.choice((0, 1, 2)))
    chunks.append((rg, bytes(rgb)))
    chunks.append((rgv, struct.pack('<Q', rg)))
    chunks.append((0x71018238F8, struct.pack('<Q', rgv)))
    bvar = alloc(0x10)     # the barrier GOT entry (a stub with two arguments)
    chunks.append((bvar, struct.pack('<Q', 0x710003AD6C)))
    chunks.append((0x7101823830, struct.pack('<Q', bvar)))
    # x1 + 0x828: the current view (its vtable +0x20 builds a {view, owner} result at x8), or none
    if r(0.8):
        vw = alloc(0x100)
        chunks.append((vw, struct.pack('<Q', rvt) + bytes(0xF8)))
        chunks.append((base + 0x200000 + 0x828, struct.pack('<Q', vw)))
    else:
        chunks.append((base + 0x200000 + 0x828, bytes(8)))
    self_, a1, a2 = base, base + 0x200000, base + 0x400000
    for co in (0x30, 0xD8):
        n = rnd.choice((0, 1, 2, 3))
        arr = alloc(16 * 4)
        ty = [rnd.choice((1, 0x14, 5)) for _ in range(4)]
        if co == 0x30 and r(0.85):      # a type-0 entry takes the full pass (else the pass ends early)
            n = max(n, 1)
            ty[rnd.randrange(n)] = 0
        elif co == 0xD8 and r(0.6):
            ty = [t if t != 0x14 else 5 for t in ty]
        chunks.append((arr, b''.join(struct.pack('<HHIQ', t, 0, rnd.getrandbits(32), alloc(0x100)) for t in ty)))
        chunks.append((a2 + co, struct.pack('<IIQ', n, 4, arr)))
    # x2 + 0x108: a view block (+0x30 / +0x38 a typed list, +0x64 a value); x2 + 0x118: a state block (+0x6C count of
    # 16-byte entries from +0x70, +0xD0 count of 12-byte entries from +0xD4, +0x134 a flag)
    vb, sb = alloc(0x200), alloc(0x200)
    vbb = bytearray(b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(0x80)))
    n = rnd.choice((0, 1, 2, 3))
    arr = alloc(16 * 4)
    chunks.append((arr, b''.join(struct.pack('<HHIQ', rnd.choice((0, 0x13, 0x14, 5)), 0, rnd.getrandbits(32),
                                             alloc(0x100)) for _ in range(4))))
    struct.pack_into('<IIQ', vbb, 0x30, n, 4, arr)
    struct.pack_into('<i', vbb, 0x48, rnd.choice((0, 0, 0, 0, 0, 1, 2)))     # a mode (0 takes the full pass, 2 the flag test)
    chunks.append((vb, bytes(vbb)))
    sbb = bytearray(b''.join(struct.pack('<f', rnd.uniform(-2, 2)) for _ in range(0x80)))
    struct.pack_into('<i', sbb, 0x6C, rnd.choice((0, 1, 2, 5)))
    struct.pack_into('<i', sbb, 0xD0, rnd.choice((0, 1, 2, 5)))
    sbb[0x134] = int(r(0.5))
    chunks.append((sb, bytes(sbb)))
    chunks.append((a2 + 0x108, struct.pack('<QQQ', vb, 0, sb)))
    cur = alloc(0x40)     # x2 + 0: the current {target, owner} (the pass compares the view's target with it)
    chunks.append((cur, struct.pack('<Q', tvt) + bytes(0x38)))
    chunks.append((a2, struct.pack('<QQ', cur, owner())))
    chunks.append((self_, struct.pack('<Q', vt)))     # self: a vtable of bare rets
    chunks.append((self_ + 0x166C, bytes([int(r(0.85))])))     # self+0x15A8+0xC4: the pass flag
    so = alloc(0x40)     # self + 0x16D0: an object (released)
    chunks.append((so, struct.pack('<Q', vt) + bytes(0x38)))
    chunks.append((self_ + 0x16D0, struct.pack('<Q', so)))
    for o in (0x1568, 0x15B0, 0x1610, 0x1670):     # embedded handles (a vtable each)
        chunks.append((self_ + o, struct.pack('<Q', vt)))
    # self + 0x16D8: the pass's draw list (a count, 16-byte entries {item, owner} from +0x16E0);
    # each item has a kind at +0x14 (<= 3 ends the scan)
    k = rnd.choice((0, 1, 2, 3, 4))
    arr = alloc(16 * 4)
    eb = b''
    for i in range(4):
        it = alloc(0x80)
        ib = bytearray(struct.pack('<Q', vt) + bytes(0x78))
        struct.pack_into('<I', ib, 0x14, rnd.choice((2, 4, 5, 7, 9)))
        ib[0:8] = struct.pack('<Q', tvt)
        chunks.append((it, bytes(ib)))
        eb += struct.pack('<QQ', it, owner())
    chunks.append((arr, eb))
    dt = alloc(0x80)     # +0x16E8 / +0x16F0: the default {item, owner} that replaces items of kind <= 3 (or none)
    db = bytearray(struct.pack('<Q', tvt) + bytes(0x78))
    struct.pack_into('<I', db, 0x14, 6)
    chunks.append((dt, bytes(db)))
    chunks.append((self_ + 0x16D8, struct.pack('<iIQQ', k, 4, arr, dt if r(0.8) else 0) + struct.pack('<Q', owner())))
    chunks.append((self_ + 0x1668, struct.pack('<I', rnd.getrandbits(8))))
    # self + 0x1558: the block allocator (+0x18 allocates); self + 0x1658: the draw sink (or none)
    avt, al = alloc(0x100), alloc(0x40)
    chunks.append((avt, struct.pack('<32Q', *([RET] * 3 + [ALLOC, RET, RET, GET] + [RET] * 25))))
    for n in range(40):
        blk = alloc(0x40)
        chunks.append((blk, bytes(0x40)))
        rets.append((GET, n, 0, blk if r(0.95) else 0))
    chunks.append((al, struct.pack('<Q', avt)))
    chunks.append((self_ + 0x1558, struct.pack('<Q', al)))
    for n in range(40):
        blk = alloc(0x80)     # a slot {.., +0x10 target or none, +0x18 its owner}
        chunks.append((blk, bytes(0x10) + struct.pack('<QQ', alloc(0x40) if r(0.6) else 0, owner()) + bytes(0x60)))
        rets.append((ALLOC, n, 0, blk))
    if r(0.85):
        sk = alloc(0x40)
        chunks.append((sk, struct.pack('<Q', vt) + bytes(0x38)))
        chunks.append((self_ + 0x1658, struct.pack('<QQ', sk, owner())))
    else:
        chunks.append((self_ + 0x1658, struct.pack('<QQ', 0, owner())))
    for n in range(4):      # Fn_7100132070 builds the sink {object, owner} at x8
        sk = alloc(0x40)
        chunks.append((sk, struct.pack('<Q', vt) + bytes(0x38)))
        stack += [(0x7100132070, n, 8, 0, 8, sk), (0x7100132070, n, 8, 8, 8, owner())]
    for n in range(4):      # fn_7100135F98 (a post-processing step) leaves its frame arguments alone
        stack += [(0x7100135F98, n, k, 0, 0, 0) for k in range(9)]
    if r(0.7):      # self + 0x15E0: an optional object; its +0x28 (a stub) returns a {target, owner} pair
        ob = alloc(0x40)
        chunks.append((ob, struct.pack('<Q', tvt) + bytes(0x38)))
        chunks.append((self_ + 0x15E0, struct.pack('<Q', ob)))
    else:
        chunks.append((self_ + 0x15E0, bytes(8)))
    # Fn_7100131B60 fills the pass list at x3 (+0x110 a count, +0x118 0x30-byte entries {object, ...})
    for n in range(4):
        k = rnd.choice((0, 1, 2))
        ents = alloc(0x30 * 2)
        eb = b''
        for i in range(2):
            o = alloc(0x40)
            chunks.append((o, struct.pack('<Q', vt) + bytes(0x38)))
            eb += struct.pack('<Q', o) + bytes(0x28)
        chunks.append((ents, eb))
        stack += [(0x7100131B60, n, 3, 0x110, 4, k), (0x7100131B60, n, 3, 0x118, 8, ents)]
    STATES.append(({0: self_, 1: a1, 2: a2}, chunks, {'stack': stack, 'ret': rets}))
