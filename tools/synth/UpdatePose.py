# Entry states for UpdatePose (0x7100084280, makes a JointPose of a character's pose), hand-made: x0 an asset (not
# used), x1 the character's pose with a version (+0x22) and blocks of values (+0x48), x2 the asset's description
# (0-4 matrices, 0-40 flags, 0-5 numbers, their u16 references and the matrices behind it, pools for data at +0x28, one
# of the right size or none, with free blocks or none, the pool for poses at +0x38), x3 the last pose or null, of the
# same version or another. Locks are free. The allocators return fresh buffers.
#   tools/synthsnap.py 0x7100084280 tools/synth/UpdatePose.py
#   tools/equiv.py 0x7100084280 --real --no-step-in
import random
import struct

NEW = 0x710001B840
NEW_ARR = 0x71000227C0
ALLOC = 0x71000223E4
FREE = 0x710006D678  # a stub for the allocator's vtable +0x30

STATES = []
rnd = random.Random(0x84280)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([FREE] * 32))))
    allocator = alloc(0x10)
    chunks.append((allocator, struct.pack('<Q', vt)))
    owners = alloc(0x8000)
    chunks.append((owners, struct.pack('<Q', allocator if k % 3 == 0 else 0) * 0x1000))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, owners)))
    chunks.append((0x710182C368, struct.pack('<Q', allocator if k % 3 == 1 else 0)))

    def junk(n):
        a = alloc(n)
        chunks.append((a, bytes(rnd.getrandbits(8) for _ in range(n))))
        return a

    def pool(size):
        n = rnd.choice((0, 1, 2))
        cap = n + rnd.choice((0, 1, 9))
        free = alloc(8 * (cap + 1))
        chunks.append((free, b''.join(struct.pack('<Q', junk(size)) for _ in range(n)) + b'\0' * 8))
        p = alloc(0x28)
        chunks.append((p, struct.pack('<iiQQiiii', n, cap, free, size, rnd.choice((0, 32)), 0, rnd.randint(1, 5), 0)))
        return p

    num, flags, numbers = rnd.randint(0, 4), rnd.choice((0, 1, 7, 31, 32, 33, 40)), rnd.randint(0, 5)
    size = 0x18 + num * 0x30 + ((flags + 31) // 32 + numbers) * 4
    blocks = alloc(8 * 64)
    data = [alloc(0x3100) for _ in range(3)]
    for d in data:
        chunks.append((d, struct.pack('<3100f', *(rnd.uniform(-4, 4) for _ in range(3100)))))
    chunks.append((blocks, struct.pack('<64Q', *(data[i % 3] for i in range(64)))))
    pose = alloc(0x60)
    version = rnd.randrange(0x10000)
    chunks.append((pose + 0x22, struct.pack('<H', version)))
    chunks.append((pose + 0x48, struct.pack('<Q', blocks)))

    pools = [pool(rnd.choice((0x20, 0x48, 0x78))) for _ in range(rnd.randint(0, 3))]
    pools = [p for p in pools]
    if rnd.random() < 0.6:
        pools.insert(rnd.randint(0, len(pools)), pool(size))
    cap = len(pools) + rnd.choice((0, 0, 1, 3))
    listed = alloc(8 * (cap + 1))
    chunks.append((listed, struct.pack('<%dQ' % len(pools), *pools) + b'\0' * 8))
    m = alloc(0x600)
    refs = lambda n, top: struct.pack('<%dH' % n, *(rnd.randrange(64) | rnd.randrange(top) << 6 for _ in range(n)))
    chunks.append((m, struct.pack('<HHHHhhhh', num, flags, numbers, 0, 0x40, 0x80, 0x100, 0x140)))
    chunks.append((m + 0x28, struct.pack('<iiQQ', len(pools), cap, listed if cap else 0, pool(0x40))))
    chunks.append((m + 0x40, refs(num, 1000) + b'\0' * 8))
    chunks.append((m + 0x80, refs(flags, 32) + b'\0' * 8))
    chunks.append((m + 0x100, refs(numbers, 1000) + b'\0' * 8))
    chunks.append((m + 0x140, struct.pack('<60f', *(rnd.uniform(-4, 4) for _ in range(60)))))

    last = alloc(8)
    old = 0
    if rnd.random() < 0.6:
        old = alloc(0x40)
        shared = alloc(0x18 + 0x200)
        chunks.append((shared, struct.pack('<QQi', shared + 0x18, pools[0] if pools else 0, rnd.randint(1, 3))))
        chunks.append((old, struct.pack('<Q', shared if rnd.random() < 0.8 else 0)))
        chunks.append((old + 0x28, struct.pack('<qQi', version if rnd.random() < 0.7 else version ^ 1, 0, 1)))
    chunks.append((last, struct.pack('<Q', old)))
    ret = []
    for n in range(4):
        ret.append((NEW, n, 0, alloc(0x40)))
        ret.append((NEW_ARR, n, 0, alloc(0x100)))
        ret.append((ALLOC, n, 0, junk(0x400)))
    STATES.append(({0: junk(0x40), 1: pose, 2: m, 3: last}, chunks, {'ret': ret}))
