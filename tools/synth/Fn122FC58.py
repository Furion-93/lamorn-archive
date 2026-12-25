# Entry states for Insert122FC58 (0x710122FC58), hand-made: x0 a {count, capacity, data} vector of 0-6 elements
# (capacity 0, full or with room for 1-4 more), x1 pos (index 0..count), x2 n (0-3), x3 the value; every
# element is two optional asset references (engaged or not, value, locked or not). The AssetRef copy
# (writes the copy's lock flag), AcquireAsset, ~AssetRef and new[] are stubs; old buffers are freed through
# the default allocator (calls).
#   tools/synthsnap.py 0x710122FC58 tools/synth/Fn122FC58.py
#   tools/equiv.py 0x710122FC58 --real --no-step-in --no-build
import random
import struct

COPY, NEWA = 0x7100047F30, 0x71000227C0
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0x122FC58)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks, rets, mems = [], [], []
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

    def elem():
        b = b''
        for _ in range(2):
            b += struct.pack('<QB7xQB7x', 0x7790000000 + rnd.randrange(1 << 20) * 8, rnd.randrange(2),
                             rnd.randrange(1 << 40), 1 if rnd.random() < 0.7 else 0)
        return b

    count = rnd.randint(0, 6)
    cap = rnd.choice([count, count, count + rnd.randint(1, 4), 0 if count == 0 else count])
    data = alloc(0x40 * max(cap, 1) + 0x40) if cap or rnd.random() < 0.5 else 0
    if data:
        chunks.append((data, b''.join(elem() for _ in range(cap)) or bytes(0x40)))
    vec = alloc(0x10)
    chunks.append((vec, struct.pack('<iiQ', count, cap, data)))
    pos = data + 0x40 * rnd.randint(0, count)
    n = rnd.choice([0, 1, 1, 2, 3])
    val = alloc(0x40)
    chunks.append((val, elem()))
    newbuf = alloc(0x40 * 64)
    rets.append((NEWA, 0, 0, newbuf))
    for i in range(64):
        mems.append((COPY, i, 0, 8, 1, rnd.randrange(2)))
    STATES.append(({0: vec, 1: pos, 2: n, 3: val}, chunks, {'ret': rets, 'mem': mems}))
