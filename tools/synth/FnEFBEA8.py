# Entry states for ObjEFBEA8::ObjEFBEA8 (0x7100EFBEA8), hand-made: x0 the object (garbage), x1 the owner, x2 / x3
# the two shared filters (object or none, owner reference counts). A missing first filter is made with new
# (a stub), a missing second one by Fn_7100863D60 (a stub writing the result through x8: an object or none).
# The container inits are stubs; the +0x90 one also leaves 0-3 variant records (types 0-6) in the two record
# vectors (+0x60 / +0x70, capacity below or at 32) so the reserve copies them; AllocTagged is a stub, old buffers
# are freed through the default allocator (calls). Destroy of the owners is a stub.
#   tools/synthsnap.py 0x7100EFBEA8 tools/synth/FnEFBEA8.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100EFBEA8 --real --no-step-in --no-build
import random
import struct

NEW, ALLOC, MAKE, INIT90 = 0x710001B840, 0x71000223E4, 0x7100863D60, 0x710091D9CC
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94
DESTROY = 0x710006D678
NULLRES = 0x7101825338

STATES = []
rnd = random.Random(0xEFBEA8)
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
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, rnd.choice([0, 40, 40])) + struct.pack('<2Q', DESTROY, DESTROY)))
    chunks += [(0x7101827618, struct.pack('<I', 0x10 + k)), (0x7101827620, struct.pack('<I', 0x300)),
               (0x710182763C, struct.pack('<I', 0xABC0 + k))]

    def owner(rc=None):
        o = alloc(0x20)
        ovt = alloc(0x20)
        chunks.append((o, struct.pack('<Qi', ovt, rc if rc is not None else rnd.choice([0, 1, 2, 5]))))
        chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
        return o

    def shared():
        p = alloc(0x10)
        chunks.append((p, struct.pack('<QQ', 0 if rnd.random() < 0.4 else alloc(0x20), owner())))
        return p

    a, b = shared(), shared()
    self = alloc(0xE0)
    chunks.append((self, bytes(rnd.randrange(256) for _ in range(0xE0))))
    blk = alloc(0x20)
    chunks.append((blk, bytes(0x20)))
    rets.append((NEW, 0, 0, blk))
    mo = owner()
    mems += [(MAKE, 0, 8, 0, 8, 0 if rnd.random() < 0.3 else alloc(0x20)), (MAKE, 0, 8, 8, 8, mo)]
    for j, off in enumerate((-0x30, -0x20)):
        n = rnd.choice([0, 0, 1, 2, 3])
        cap = rnd.choice([n, n + 2, 32, 40]) if n else rnd.choice([0, 4, 32])
        data = alloc(0x60 * max(n, 1))
        recs = b''
        for _ in range(n):
            recs += struct.pack('<i', rnd.randrange(7)) + bytes(rnd.randrange(256) for _ in range(0x5C))
        chunks.append((data, recs or bytes(0x60)))
        mems += [(INIT90, 0, 0, off, 4, n), (INIT90, 0, 0, off + 4, 4, cap),
                 (INIT90, 0, 0, off + 8, 8, data if n or rnd.random() < 0.5 else 0)]
        rets.append((ALLOC, j, 0, alloc(0xC00)))
    STATES.append(({0: self, 1: 0x7123450000 + k, 2: a, 3: b}, chunks, {'ret': rets, 'mem': mems}))
