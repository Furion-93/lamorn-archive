# Entry states for Fn_71001571A0 (0x71001571A0), partly hand-made. x0: {-, -, +0x10 a pointer}; x1: the state
# block (every other state zeroed, the rest random) with its entry list (+8 / +0x10, objects whose type id comes
# from a stub), flags +0x100, floats, two holders (+0x1A0 / +0x420: vtable, owner pair, +0x28 flag), two vectors
# of 0x28-byte items (+0x138 / +0x3B8, +0x60 flag), two vectors of 0x20-byte items (+0x268 / +0x4E8) and two
# arrays of 0x258-byte items (+0x628 / +0xF90). Init15BBE0 fills the caller's frame (x2 a vector of 0x4C-byte
# vertices, x3 a count, x4 an inline vector of {kind, first quad, quads, ...}, x5 / x6 a box), Fn_710015A42C and
# Fn_7100159000 build results at x8, Init159430 returns a bool, new[] zeroed blocks; the heap table at
# 0x710182C348 for the inline frees. Vtables are bare `ret`s run natively but for destructor stubs in the slots
# that release or free. No stub writes the frame buffers it gets. Every other byte is generated.
#   tools/synthsnap.py 0x71001571A0 tools/synth/Fn1571A0.py
#   MP4_EQUIV_INTRET=1 MP4_EQUIV_ARITY=0x7100019F00=1:0,0x7100128C90=2:0,0x7100128CD4=2:0,0x7100159000=2:0,\
#     0x710015A42C=2:0,0x710015CB50=1:2,0x710015CDAC=2:0,0x710015CEF0=2:1,0x710015D060=4:0,0x710015D128=3:0,\
#     0x710015D148=3:0,0x710015D3A0=1:0,0x710015D400=2:0,0x710015D65C=2:0 \
#   tools/equiv.py 0x71001571A0 --real --no-step-in --native 0x710006D674
# Result: no difference in 600 states, 72 % / 72 % covered; --mutate 24: 14 caught, 7 not executed.
import random
import struct

RET = 0x710006D674
NEWA = 0x71000227C0
DTOR, FREE = 0x710003E240, 0x710003E2A4
TYPEFN = 0x7100F6CF14     # a big function as the type id vcall, so it stays a stub
STUBS = (0x7100019F00, 0x7100128C90, 0x7100128CD4, 0x7100159000, 0x7100159430, 0x710015A42C, 0x710015BBE0,
         0x710015CB50, 0x710015CDAC, 0x710015CDC0, 0x710015CEF0, 0x710015D060, 0x710015D128, 0x710015D148,
         0x710015D1D8, 0x710015D3A0, 0x710015D400, 0x710015D4AC, 0x710015D65C, 0x710015DC20, 0x7100129590,
         0x7100058990, 0x71000227C0, 0x7100002A38, 0x710003E240, 0x710003E2A4)
STATES = []
rnd = random.Random(0x1571A0)
for case in range(600):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def f(lo, hi):
        return struct.pack('<f', rnd.uniform(lo, hi))

    chunks, stack, rets = [], [], []
    vt = alloc(0x100)
    slots = [RET] * 32
    slots[1], slots[2], slots[6] = DTOR, TYPEFN, FREE
    chunks.append((vt, struct.pack('<32Q', *slots)))
    for n in range(16):
        rets.append((TYPEFN, n, 0, rnd.choice((0, 1, 2, 3))))
    heapobj = alloc(0x40)
    chunks.append((heapobj, struct.pack('<Q', vt) + bytes(0x38)))
    htab = alloc(0x20 * 8)
    chunks.append((htab, struct.pack('<32Q', *([heapobj] * 32))))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, htab)))
    for n in range(16):
        blk = alloc(0x2000)
        chunks.append((blk, bytes(0x2000)))
        rets.append((NEWA, n, 0, blk))
    # Init15BBE0 (two calls) fills the caller's frame: x2 a vector {count, capacity, items of 0x4C bytes}, x3 a
    # counted block, x4 an inline vector {count, flag, -, items of 0x20 bytes from +0xC}, x5 / x6 a box's min / max
    BBE0 = 0x710015BBE0

    def u32(v):
        return v & 0xFFFFFFFF

    def fb(v):
        return struct.unpack('<I', struct.pack('<f', v))[0]
    c3 = rnd.choice((0, 0, 0, 1))
    for n in range(2):
        c = rnd.choice((0, 1, 2, 3))
        items = alloc(0x4C * 16)
        chunks.append((items, b''.join(f(-3, 3) for _ in range(0x13 * 16))))
        stack += [(BBE0, n, 2, 0, 4, c), (BBE0, n, 2, 4, 4, 4), (BBE0, n, 2, 8, 8, items)]
        stack += [(BBE0, n, 3, 0, 4, c3)]
        ci = rnd.choice((0, 1, 2, 3))
        stack += [(BBE0, n, 4, 0, 4, ci), (BBE0, n, 4, 4, 1, int(rnd.random() < 0.5))]
        for i in range(ci):
            for k in range(8):
                # {kind, first quad, quads, floats...}: quads index the x2 items, four per quad
                v = (rnd.choice((0, 0, 1, 2)), rnd.choice((0, 1)), rnd.choice((0, 1, 2)))[k] if k < 3 \
                    else fb(rnd.uniform(-3, 3))
                stack.append((BBE0, n, 4, 0xC + 0x20 * i + 4 * k, 4, v))
        lo = [rnd.uniform(-5, 1) for _ in range(3)]
        hi = [v + rnd.uniform(0, 4) for v in lo]
        if rnd.random() < 0.2:
            lo, hi = [3.4028235e38] * 3, [-3.4028235e38] * 3     # an empty box
        for k in range(3):
            stack += [(BBE0, n, 5, 4 * k, 4, fb(lo[k])), (BBE0, n, 6, 4 * k, 4, fb(hi[k]))]
    # objects whose vtable pointer sits at +0 and whose first slot is called (destroyed): a destructor stub
    vt2 = alloc(0x40)
    chunks.append((vt2, struct.pack('<8Q', DTOR, *([RET] * 7))))
    A42C, B9000, B9430 = 0x710015A42C, 0x7100159000, 0x7100159430
    for n in range(6):
        rets.append((B9430, n, 0, int(rnd.random() < 0.7)))
        # Fn_710015A42C at x8: {count, items of 0x28 bytes from +8 (each a vtable at +0), +0x60 a flag}
        c = rnd.choice((0, 1, 2))
        stack += [(A42C, n, 8, 0, 4, c), (A42C, n, 8, 0x60, 1, int(rnd.random() < 0.7))]
        stack += [(A42C, n, 8, 8 + 0x28 * i, 8, vt2) for i in range(c)]
        # Fn_7100159000 at x8: {vtable, pointer, refcounted owner, a word, a u32, +0x28 a flag}
        own = alloc(0x20)
        chunks.append((own, struct.pack('<Qi', vt, rnd.choice((1, 2, 5)))))
        stack += [(B9000, n, 8, 0, 8, vt2), (B9000, n, 8, 8, 8, rnd.getrandbits(40) if rnd.random() < 0.5 else 0),
                  (B9000, n, 8, 0x10, 8, own), (B9000, n, 8, 0x18, 8, rnd.getrandbits(64)),
                  (B9000, n, 8, 0x20, 4, rnd.getrandbits(32)), (B9000, n, 8, 0x28, 1, int(rnd.random() < 0.7))]
    # x1: the state block
    a1 = alloc(0x1000)
    # random (every other state zero) but for the fields below
    ab = bytearray(rnd.getrandbits(8) for _ in range(0x1000)) if case % 2 else bytearray(0x1000)
    cnt = rnd.choice((0, 1, 2, 3))
    arr = alloc(16 * 4)
    eb = b''
    for i in range(4):
        o = alloc(0x40)
        chunks.append((o, struct.pack('<Q', vt) + bytes(0x38)))
        eb += struct.pack('<QQ', o, 0)
    chunks.append((arr, eb))
    struct.pack_into('<IIQ', ab, 8, cnt, 4, arr)
    for off in (0x20, 0x24, 0x28, 0x7C, 0xAC, 0x118):
        ab[off:off + 4] = f(-1, 2) if rnd.random() < 0.7 else bytes(4)
    struct.pack_into('<I', ab, 0x100, rnd.getrandbits(32))
    for off in (0x268, 0x4E8):     # vectors {count, capacity, items of 0x20 bytes}
        c = rnd.choice((0, 1, 2, 8))
        arr2 = alloc(0x20 * 8)
        chunks.append((arr2, bytes(rnd.getrandbits(8) for _ in range(0x20 * 8))))
        struct.pack_into('<IIQ', ab, off, c, 8, arr2)
    for off in (0x628, 0xF90):     # two arrays of 0x258-byte items (RefHolder15D4AC)
        c = rnd.choice((0, 0, 1, 2))
        arr2 = alloc(0x258 * 2)
        chunks.append((arr2, bytes(0x258 * 2)))
        struct.pack_into('<I', ab, off, c)
        struct.pack_into('<Q', ab, off + 8, arr2)
    for off in (0x198, 0x1C8, 0x418, 0x448):     # flags; +0x1A8 / +0x428 {pointer, refcounted owner}
        ab[off] = int(rnd.random() < 0.6)
    for off in (0x1A0, 0x420):     # holders {vtable, pointer, owner, ...; +0x28 the flag}
        struct.pack_into('<Q', ab, off, vt2)
    for off in (0x138, 0x3B8):     # vectors {count, items of 0x28 bytes from +8; +0x60 the flag}
        c = rnd.choice((0, 1, 2))
        struct.pack_into('<I', ab, off, c)
        for i in range(c):
            struct.pack_into('<Q', ab, off + 8 + 0x28 * i, vt2)
    for off in (0x1A8, 0x428):
        own = alloc(0x20)
        chunks.append((own, struct.pack('<Qi', vt, rnd.choice((1, 2, 5)))))
        struct.pack_into('<QQ', ab, off, rnd.getrandbits(40), own)
    chunks.append((a1, bytes(ab)))
    self_ = alloc(0x40)
    chunks.append((self_, struct.pack('<QQQ', 0, 0, alloc(0x1000))))
    regs = {0: self_, 1: a1}
    stack += [(t, n, r, 0, 0, 0) for t in STUBS for n in range(8) for r in range(9)
              if (t, n, r) not in {(e[0], e[1], e[2]) for e in stack}]
    STATES.append((regs, chunks, {'stack': stack, 'ret': rets}))
