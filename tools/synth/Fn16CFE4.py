# Entry states for Fn_710016CFE4 (result built from a configuration), hand-made: x0 self (key at +4, flag bytes
# +0x54A..), x1-x5 / x7 plain values, x6 the configuration (three 0xB0-byte groups at +0x10 with list counts,
# the lists at +0x38 and +0x80 with data), x8 the result. All callees are stubs: the allocations answer
# addresses of prepared blocks (the pair array holds owned / unowned objects with stub vtables), the
# collectors write the array counts, the shared array helpers its count, InsertRangeNull the vector.
# The default allocator (0x710182C368) is a stub object, so every HeapFree shows up as a call.
#   tools/synthsnap.py 0x710016CFE4 tools/synth/Fn16CFE4.py
#   tools/equiv.py 0x710016CFE4 --real --no-step-in --no-build
import random
import struct

NEWA, NEW = 0x71000227C0, 0x710001B840
COLLECT, COLLECT2 = 0x7100D9F380, 0x7100D9F8F0
COPY, MAKE, MOVE = 0x7100D9FD28, 0x7100DC4A50, 0x7100D9F9B4
INSERT = 0x7100D9FE34
GENERIC = 0x7100F65B94
FREE = 0x7100F0818C
DESTROY = 0x710006D678

STATES = []
rnd = random.Random(0x16CFE4)
for k in range(128):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x1000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    # heap regions: no owners, the default allocator is a stub object
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))

    self_, cfg, res = alloc(0x600), alloc(0x300), alloc(0x20)
    chunks.append((self_, bytes(rnd.getrandbits(8) for _ in range(0x560))))
    cb = bytearray(rnd.getrandbits(8) for _ in range(0x220))
    c1 = rnd.choice((0, 0, 1, 2, 5))
    c2 = rnd.choice((0, 0, 1, 3))
    struct.pack_into('<i', cb, 0xD0, c1)
    struct.pack_into('<i', cb, 0x180, c2)
    m = rnd.choice((0, 0, 1, 3))
    struct.pack_into('<i', cb, 0x38, m)
    lst = alloc(0x40)
    struct.pack_into('<Q', cb, 0x40, lst)
    struct.pack_into('<i', cb, 0x80, rnd.choice((0, 0, 2, 4)))
    struct.pack_into('<Q', cb, 0x88, alloc(0x40))
    chunks.append((cfg, bytes(cb)))
    chunks.append((res, struct.pack('<Q', 0x1234)))
    ovt = alloc(0x40)
    q = [GENERIC] * 8
    q[1] = DESTROY
    chunks.append((ovt, struct.pack('<8Q', *q)))
    n = c1 + c2
    ptrs = alloc(max(8 * n, 8))
    pairs = alloc(max(16 * n, 16))
    pb = b''
    for i in range(max(n, 1)):
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Q', ovt)))
        pb += struct.pack('<B7xQ', rnd.choice((0, 1, 1)), o if rnd.random() < 0.8 else 0)
    chunks.append((pairs, pb))
    r = alloc(0x48)
    chunks.append((r, bytes(rnd.getrandbits(8) for _ in range(0x48))))
    ret = [(NEWA, 0, 0, ptrs), (NEWA, 1, 0, pairs), (NEW, 0, 0, r)]
    pc = rnd.randrange(0, n + 1) if n else 0
    stack = [
        (COLLECT, 0, 3, 0, 4, rnd.randrange(0, n + 1) if n else 0),
        (COLLECT, 0, 4, 0, 4, pc),
        (COPY, 0, 0, 8, 8, rnd.choice((0, alloc(0x10)))),
        (MAKE, 0, 0, 0, 8, rnd.choice((0, 2)) | (4 << 32)),
        (MOVE, 0, 0, 0, 4, rnd.choice((0, 0, 1, 3))),
        (INSERT, 0, 0, 0, 8, rnd.choice((0, 0, 2)) | (4 << 32)),
        (INSERT, 0, 0, 8, 8, rnd.choice((0, alloc(0x20)))),
    ]
    mem = []
    if rnd.random() < 0.7:          # the move into the result leaves old contents behind
        old = alloc(0x40)
        ob = b''
        for i in range(3):
            o = alloc(0x10)
            chunks.append((o, struct.pack('<Q', ovt)))
            ob += struct.pack('<B7xQ', rnd.choice((0, 1)), o if rnd.random() < 0.8 else 0)
        chunks.append((old, ob))
        mem += [(MOVE, 1, None, r + 0x20, 8, rnd.choice((0, alloc(0x10)))),
                (MOVE, 1, None, r + 0x30, 8, rnd.choice((0, alloc(0x10)))),
                (MOVE, 1, None, r + 0x38, 4, rnd.choice((0, 2, 3))),
                (MOVE, 1, None, r + 0x40, 8, old)]
    regs = {0: self_, 1: rnd.getrandbits(64), 2: rnd.getrandbits(64), 3: rnd.getrandbits(64),
            4: rnd.getrandbits(64), 5: rnd.getrandbits(64), 6: cfg, 7: rnd.getrandbits(64), 8: res}
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
