# Entry states for Fn_7100037C38 (flush of a registry's pending objects), hand-made: x0 the registry (done /
# pending lists +0x4010..+0x4038, id lists +0x4040 / +0x4090 with data, the mutex, the two sorted record
# tables +0x4120 / +0x1E190 with a few records). 0-5 pending objects with ids (some -1, some listed), kind /
# state mostly 2 / 1, a pose (double position and origin, a unit quaternion), extra data and a shape with a
# stub vtable. The shape's Evaluate writes its result through x8 and sometimes changes the kind (mem), so the
# sorted table inserts run too; Fn_710027A7CC is a stub.
#   tools/synthsnap.py 0x7100037C38 tools/synth/Fn37C38.py
#   tools/equiv.py 0x7100037C38 --real --no-step-in --no-build --max-insns 400000
import math
import random
import struct

EVAL = 0x7100F0FB18
RECORD = 0x710027A7CC
GENERIC = 0x7100F65B94

STATES = []
rnd = random.Random(0x37C38)
for k in range(128):
    base = 0x7700000000 + k * 0x1000000
    reg = base
    heap = [base + 0x40000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFFF) & ~0xFFF
        return a

    chunks = []
    vt = alloc(0x40)
    chunks.append((vt, struct.pack('<8Q', GENERIC, GENERIC, EVAL, GENERIC, GENERIC, GENERIC, GENERIC, GENERIC)))
    ids = [rnd.randrange(1, 40) for _ in range(6)]
    na = rnd.choice((0, 1, 3))
    nb = rnd.choice((0, 1, 2))
    la, lb = alloc(0x40), alloc(0x40)
    chunks.append((la, struct.pack('<8i', *[rnd.choice(ids) for _ in range(8)])))
    chunks.append((lb, struct.pack('<8i', *[rnd.choice(ids) for _ in range(8)])))

    def idlist(n, data):
        b = bytearray(0x50)
        struct.pack_into('<i', b, 0, n)
        struct.pack_into('<i', b, 8, rnd.randrange(4))
        struct.pack_into('<i', b, 0x38, rnd.randrange(4))
        struct.pack_into('<Q', b, 0x48, data)
        return bytes(b)

    def table(off):
        n = rnd.choice((0, 1, 3, 5))
        keys = sorted(rnd.sample(range(1, 60), n))
        b = struct.pack('<i', n)
        for key in keys:
            b += struct.pack('<II', key, rnd.getrandbits(32)) + bytes(rnd.getrandbits(8) for _ in range(44))
        chunks.append((reg + off, b + b'\0' * 0x34))

    table(0x4120)
    table(0x1E190)
    npend = rnd.choice((0, 1, 2, 3, 5))
    objs = [alloc(0xE00) for _ in range(npend)]
    done_tail = 0
    if rnd.random() < 0.5:
        done_tail = alloc(0xE00)
        chunks.append((done_tail, b'\0' * 0xDE0))
    mem, stack = [], []
    for i, o in enumerate(objs):
        b = bytearray(0xDE0)
        key = rnd.randrange(1, 60)
        struct.pack_into('<IIiii', b, 0, key, rnd.getrandbits(32), rnd.choice(ids + [-1, 77]),
                         rnd.choice((2, 2, 2, 1)), rnd.choice((1, 1, 1, 0)))
        struct.pack_into('<3d', b, 0x28, *[rnd.uniform(-1e4, 1e4) for _ in range(3)])
        q = [rnd.uniform(-1, 1) for _ in range(4)]
        ln = math.sqrt(sum(v * v for v in q)) or 1
        struct.pack_into('<4f', b, 0x40, *[v / ln for v in q])
        struct.pack_into('<3d', b, 0x120, *[rnd.uniform(-1e4, 1e4) for _ in range(3)])
        b[0x150:0x164] = bytes(rnd.getrandbits(8) for _ in range(20))
        sh = alloc(0x40)
        chunks.append((sh, struct.pack('<Q', vt) + b'\0' * 8 + bytes(rnd.getrandbits(8) for _ in range(20))))
        struct.pack_into('<Q', b, 0x168, sh)
        struct.pack_into('<QQ', b, 0xDC8, objs[i - 1] if i else 0, objs[i + 1] if i + 1 < npend else 0)
        chunks.append((o, bytes(b)))
    for c in range(8):
        for w in range(3):
            stack.append((EVAL, c, 8, 8 * w, 8, rnd.getrandbits(64)))
        if objs and rnd.random() < 0.3:
            mem.append((EVAL, c, None, rnd.choice(objs) + 0xC, 4, 3))
    hdr = struct.pack('<QQQQQQ', done_tail if rnd.random() < 0.5 else 0, done_tail, rnd.randrange(5),
                      objs[0] if objs else 0, objs[-1] if objs else 0, npend)
    chunks.append((reg + 0x4010, hdr + idlist(na, la) + idlist(nb, lb) + b'\0' * 0x40))
    STATES.append(({0: reg}, chunks, {'stack': stack, 'mem': mem}))
