# Entry states for Fn_71001392A0 (parameter block of a parameter pool), hand-made: x0 a NodePool whose buffer
# (on the heap, data +0x430, room behind it for the entries) holds a chain of 0-6 typed values (key < 128, type
# 0-7: u32, f32, 16 bytes, 64 bytes, references with a source object and an owner, asset handles, owned
# pointers; the reference kinds with either flag +0x48 / +0x68), the flag +0x438 sometimes set; x1 a type,
# x2 an argument, x3 an out pointer or none. AllocTagged and operator new return fresh buffers.
#   tools/synthsnap.py 0x71001392A0 tools/synth/Fn1392A0.py
#   tools/equiv.py 0x71001392A0 --real --no-step-in --no-build
import random
import struct

ALLOC = 0x71000223E4      # AllocTagged
NEW = 0x710001B840        # operator new(size, tag, heap)
SRC_FN = 0x710006D678     # a getter reading x0 only (stubbed): the sources' GetHandle (vtable +0x28)
SIZES = {0: 0x18, 1: 0x18, 2: 0x28, 3: 0x28, 4: 0x58, 5: 0x70, 6: 0x50, 7: 0x20}

STATES = []
rnd = random.Random(0x1392A0)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    pool, data, heap = base, base + 0x10000, base + 0x100000
    chunks = []
    vt = base + 0x30000
    chunks.append((vt, struct.pack('<8Q', *([SRC_FN] * 8))))
    handle = base + 0x31000
    owner = base + 0x32000
    chunks.append((owner, struct.pack('<QI', vt, 5)))
    chunks.append((handle, struct.pack('<QQ', rnd.choice((0, base + 0x33000)), owner)))
    chunks.append((base + 0x33000, b'\0' * 16))
    src = base + 0x34000
    chunks.append((src, struct.pack('<Q', vt)))
    n = rnd.choice((0, 1, 1, 2, 3, 4, 6))
    keys = rnd.sample(range(0, 128), n)
    off = 0
    buf = bytearray()
    for i in range(n):
        t = rnd.choice((0, 1, 2, 3, 4, 5, 6, 7)) if n > 1 or rnd.random() < 0.5 else rnd.choice((0, 1, 2, 3, 4))
        size = SIZES[t]
        node = bytearray(size)
        nxt = 0xFFFF if i == n - 1 else off + size
        struct.pack_into('<ihH', node, 8, keys[i], t, nxt)
        for j in range(0x14, size):
            node[j] = rnd.randrange(256)
        if t == 5:
            struct.pack_into('<QQ', node, 0x18, rnd.choice((0, src)), owner)
            node[0x48 - 0x0:0x49] = b'\0'
            sel = rnd.random()
            if size > 0x68:
                node[0x68] = 1 if sel < 0.2 else 0
            node[0x48] = 1 if 0.2 <= sel < 0.4 else 0
        if t == 6:
            struct.pack_into('<QB', node, 0x18, base + 0x35000 + 0x100 * i, rnd.choice((0, 1)))
        if t == 7:
            struct.pack_into('<Q', node, 0x18, base + 0x36000 + 0x100 * i)
        buf += node
        off += size
    chunks.append((data, bytes(buf) + b'\0' * 0x100 if buf else b'\0' * 0x100))
    count = n
    # NodePool: last, count, sealed; buffer: size, on heap, ..., heap {size, capacity, data}, data
    chunks.append((pool, struct.pack('<QI4x', 0, count)))
    chunks.append((pool + 0x10, struct.pack('<iB3xi', off, 1, 0)))
    chunks.append((pool + 0x420, struct.pack('<iiQQB', off, 0x10000, data, data, rnd.choice((0, 0, 1)))))
    ret = []
    for j in range(4):
        ret.append((ALLOC, j, 0, heap + 0x10000 * j))
        ret.append((NEW, j, 0, heap + 0x80000 + 0x1000 * j))
        ret.append((SRC_FN, j, 0, handle))
    regs = {0: pool, 1: base + 0x40000, 2: rnd.getrandbits(32), 3: rnd.choice((0, base + 0x41000)), 8: base + 0x42000}
    STATES.append((regs, chunks, {'ret': ret}))
