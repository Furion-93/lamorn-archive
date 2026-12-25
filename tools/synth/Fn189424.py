# Entry states for Fn_7100189424 (lookup object of an item list), hand-made: x0 the list (provider +0x00,
# count +0x88, items +0x90: hash, u16 id < 128 with repeats, s8 kind -1..13), x8 the result. The provider
# answers GetSource / FindValue / FindPair per call (null or a 16-byte value), CloneBuffer189900 writes a
# stub object (or null), the type table (Fn_71001898A0) and the block (fn_71001392A0, written through x8)
# are stubs too. NodePool31F8EC::Add and SmallByteBuffer::Resize run natively; the pool's node Destroy
# calls show the node contents.
#   tools/synthsnap.py 0x7100189424 tools/synth/Fn189424.py
#   tools/equiv.py 0x7100189424 --real --no-step-in --no-build --native 0x710031F8EC,0x7100186660
import random
import struct

GETSRC, FINDV, FINDP = 0x7100F0818C, 0x7100F0DBEC, 0x7100F0FB18
GENERIC = 0x7100F65B94
CLONE = 0x7100189900
TABLE = 0x71001898A0
BLOCK = 0x71001392A0

STATES = []
rnd = random.Random(0x189424)
for k in range(128):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    items, prov, res = alloc(0x100), alloc(0x40), alloc(0x20)
    vt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x20 // 8], q[0x30 // 8], q[0x48 // 8] = GETSRC, FINDV, FINDP
    chunks.append((vt, struct.pack('<16Q', *q)))
    idx = rnd.choice((0xFFFFFFFE, 0, 1, 3, 7))
    chunks.append((prov, struct.pack('<Q16xIi', vt, rnd.getrandbits(32), idx - (1 << 32) if idx > 0x7FFFFFFF else idx)))
    n = rnd.choice((0, 1, 2, 3, 5, 8, 12, 16, 24, 30))
    pool = [rnd.randrange(128) for _ in range(rnd.randrange(1, 20))] + [rnd.randrange(0x54, 0x72)]
    ib = b''
    for i in range(n):
        ib += struct.pack('<IHbx', rnd.getrandbits(32), rnd.choice(pool), rnd.randrange(-1, 14))
    arr = alloc(max(8 * n, 8))
    chunks.append((arr, ib + b'\0' * 8))
    chunks.append((items, struct.pack('<Q', prov) + b'\0' * 0x80 + struct.pack('<i4xQ', n, arr)))
    chunks.append((res, struct.pack('<Q', 0x1234)))
    ovt = alloc(0x40)
    chunks.append((ovt, struct.pack('<8Q', *([GENERIC] * 8))))
    table = alloc(0x100)
    chunks.append((table, bytes(rnd.getrandbits(8) for _ in range(0x100))))
    ret, stack = [], []
    for c in range(40):
        for fn in (FINDV, FINDP):
            v = 0
            if rnd.random() < 0.8:
                v = alloc(0x10)
                chunks.append((v, bytes(rnd.getrandbits(8) for _ in range(16))))
            ret.append((fn, c, 0, v))
        ret.append((GETSRC, c, 0, alloc(0x10) if rnd.random() < 0.8 else 0))
        o = 0
        if rnd.random() < 0.8:
            o = alloc(0x20)
            chunks.append((o, struct.pack('<QI', ovt, rnd.getrandbits(32))))
        stack.append((CLONE, c, 0, 0, 8, o))
    ret.append((TABLE, 0, 0, table))
    stack.append((BLOCK, 0, 8, 0, 8, rnd.choice((0, alloc(0x10)))))
    STATES.append(({0: items, 8: res}, chunks, {'ret': ret, 'stack': stack}))
