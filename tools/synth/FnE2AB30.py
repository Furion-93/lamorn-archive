# Entry states for InitE2AB30 (0x7100E2AB30), hand-made: x0 the object (scene +0x60: items +0x08 and slots
# +0x18 as {object, owner} arrays, clock +0x30), x1 the message: type 0-0x1A; for 15 the item command (+0xC,
# 0-7: index object +0x10, scale / part reference / item +0x20, entries +0x38 with count +0x30), for 16 the slot
# command (+0x10, 0-4: slot index object +0x18, other +0x38). Parts have four handler tables (a table selector
# 0-4, entry or -1); handlers and owners are present or not, owner reference counts 0-3, the shared null owner's
# count 0 or more. Every callee is a stub (vtable slots point at distinct stubs; the frame rate global varies).
#   tools/synthsnap.py 0x7100E2AB30 tools/synth/FnE2AB30.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100E2AB30 --real --no-step-in --no-build
import random
import struct

BASE = 0x7100DC6014
DESTROY = 0x710006D678
FORWARD, CONNECT, TAKE = 0x710078FCAC, 0x71000D7EA0, 0x7100115BB0
NULLRES = 0x7101825338

STATES = []
rnd = random.Random(0xE2AB30)
for k in range(600):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets = [], []
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, rnd.choice([0, 1, 40, 40])) +
                   struct.pack('<2Q', DESTROY, DESTROY)))
    chunks += [(0x710182E500, struct.pack('<Q', 0x1000 + k)),
               (0x7101825390, struct.pack('<I', rnd.choice([60, 30, 1, 0, 120, 7]))),
               (0x7101831E80, b'\x55'), (0x7101826934, struct.pack('<f', 9.0))]
    hvt = alloc(0x20)
    chunks.append((hvt, struct.pack('<4Q', DESTROY, DESTROY, CONNECT, FORWARD)))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi', ovt, rnd.choice([0, 1, 1, 2, 3]))))
        return o

    def handler():
        if r(0.2):
            return 0
        h = alloc(0x10)
        chunks.append((h, struct.pack('<Q', hvt)))
        return h

    def table(n, make):
        t = alloc(0x10 * n)
        chunks.append((t, b''.join(struct.pack('<QQ', make(), owner()) for _ in range(n))))
        return t

    def part():
        if r(0.2):
            return 0
        p = alloc(0xD0)
        b = bytearray(0xD0)
        for off in (0x18, 0x60, 0x70, 0xC0):
            struct.pack_into('<Q', b, off, table(3, handler))
        chunks.append((p, bytes(b)))
        return p

    items = table(4, part)
    slots = table(4, handler)
    scene = alloc(0x40)
    chunks.append((scene, struct.pack('<QQQQ', 0, items, 0, slots) + bytes(0x20)))
    self = alloc(0x70)
    chunks.append((self, bytes(0x60) + struct.pack('<Q', scene)))

    def index(n):
        i = alloc(0x10)
        chunks.append((i, struct.pack('<Qi', 0, rnd.randrange(n))))
        return i

    mt = rnd.choice([2, 2, 15, 15, 15, 15, 15, 16, 16, 16, 16, 17, 3, 5, 6, 9, 14, 0x19, 0, 1, 0x18, 0x1A, 0x30])
    m = bytearray(0x50)
    mvt = alloc(0x20)
    chunks.append((mvt, struct.pack('<4Q', DESTROY, DESTROY, TAKE, DESTROY)))
    struct.pack_into('<Qi', m, 0, mvt, mt)
    for off in (0x10, 0x18, 0x20, 0x28, 0x30, 0x38):
        struct.pack_into('<Q', m, off, 0x7790000000 + off + k * 0x100)
    if mt == 15:
        sub = rnd.randrange(8)
        struct.pack_into('<i', m, 0xC, sub)
        struct.pack_into('<Q', m, 0x10, index(4))
        if sub == 3:
            struct.pack_into('<f', m, 0x20, rnd.uniform(-2, 2))
        elif sub == 5:
            if r(0.4):
                struct.pack_into('<Q', m, 0x20, 0x7791230000 + k)
            else:
                struct.pack_into('<Q', m, 0x20, 0)
                n = rnd.choice([0, 1, 3])
                es = alloc(0x10 * max(n, 1))
                chunks.append((es, b''.join(struct.pack('<QQ', 0 if r(0.3) else 0x7792000000 + i, 0)
                                            for i in range(max(n, 1)))))
                struct.pack_into('<Q', m, 0x30, n)
                struct.pack_into('<Q', m, 0x38, es)
        elif sub == 6:
            ref = alloc(0x10)
            chunks.append((ref, struct.pack('<Qii', 0, rnd.choice([0, 1, 2, 3, 4]), rnd.choice([0, 1, 2, -1]))))
            struct.pack_into('<Q', m, 0x20, ref)
    elif mt == 16:
        sub = rnd.randrange(5)
        struct.pack_into('<Q', m, 0x10, sub)
        struct.pack_into('<Q', m, 0x18, index(4))
        if sub == 2:
            struct.pack_into('<Q', m, 0x38, index(4) if r(0.8) else 0)
    chunks.append((alloc(0x10), b'\0' * 0x10))
    msg = alloc(0x50)
    chunks.append((msg, bytes(m)))
    rets.append((BASE, 0, 0, rnd.choice([0, 1, 0, 0x101])))
    STATES.append(({0: self, 1: msg}, chunks, {'ret': rets}))
