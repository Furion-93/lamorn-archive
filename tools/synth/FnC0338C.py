# Entry states for InitC0338C (0x7100C0338C), hand-made: x0 the component (owner +0x10 with 0-4 link entries,
# params +0x20 with some of the ten keys), x1 the world. The 0xBCA078F7 entity (looked up unchecked, always
# there when its handle is given) has records (sorted 0x40-byte records with or without 0x325ABCEF, or none);
# the 0xA60A6693 entity is there; the 0x8F6C4769 / 0x7DB10F4C entities alive or not. The erase, the path query
# (answers below or at 0xFFFFFFFF00000000), the callback adders and the update queue are stubs; type ids native.
#   tools/synthsnap.py 0x7100C0338C tools/synth/FnC0338C.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100C0338C --real --no-step-in --no-build \
#       --native 0x7100F2C010,0x7100F44F30,0x7100F52440
import random
import struct

T = {0x8F6C4769: 0x7100F2C010, 0x7DB10F4C: 0x7100F44F30}
T_OTHER = 0x7100F52440
ERASE, QUERY = 0x7100407060, 0x7100216E2C

STATES = []
rnd = random.Random(0xC0338C)
for case in range(300):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))
    vts = {}

    def vt(t):
        if t not in vts:
            a = alloc(0x40)
            chunks.append((a, struct.pack('<8Q', *([t] * 8))))
            vts[t] = a
        return vts[t]

    nh = [0x6000 + (case & 0xFF) * 0x10]

    def entity(t, size=0x300, extra=(), alive=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(t))
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    # records of the 0xBCA078F7 entity
    keys = sorted(rnd.sample([0x100, 0x325ABCEF, 0x325ABCEE, 0x40000000, 0x7FFFFFFF, -5 & 0xFFFFFFFF], rnd.randint(0, 4)),
                  key=lambda k: k - (1 << 32) if k >= 1 << 31 else k)
    if r(0.5) and 0x325ABCEF not in keys:
        keys = sorted(keys + [0x325ABCEF], key=lambda k: k - (1 << 32) if k >= 1 << 31 else k)
    recs = alloc(0x40 * max(len(keys), 1))
    chunks.append((recs, b''.join(struct.pack('<I', k) + bytes(0x3C) for k in keys) or bytes(0x40)))
    tab = alloc(0x10)
    chunks.append((tab, struct.pack('<i4xQ', len(keys), recs)))
    ctx = alloc(0x100)
    off = rnd.choice([0x20, 0x40])
    chunks.append((ctx, bytes(0x14) + struct.pack('<H', off) + bytes(off - 0x16) + bytes(0x60) +
                   struct.pack('<Q', tab if r(0.85) else 0)))
    hold = alloc(0x10)
    chunks.append((hold, struct.pack('<QQ', 0, ctx)))
    href = alloc(8)
    chunks.append((href, struct.pack('<Q', hold)))
    rets.append((QUERY, 0, 0, rnd.choice([0, 0x1234, 0xFFFFFFFF00000000, 0xFFFFFFFFFFFFFFFF])))
    hb = entity(T_OTHER, extra=[(0x2E8, '<Q', href)])
    ha = entity(T_OTHER)
    h3 = entity(T[0x8F6C4769] if r(0.9) else T_OTHER, alive=r(0.9))
    h4 = entity(T[0x7DB10F4C] if r(0.9) else T_OTHER, alive=r(0.9))
    kv = [(0xBCA078F7, hb if r(0.92) else 0xFFFFFFFF), (0x21C57D2B, 0x71 if r(0.92) else 0xFFFFFFFF),
          (0xA60A6693, ha if r(0.92) else 0xFFFFFFFF), (0xC0AF4F1D, rnd.choice([0x72, 0xFFFFFFFF])),
          (0xE860F513, rnd.choice([0x73, 0xFFFFFFFF])), (0x81519976, 0x74), (0x3449A5DF, 0x75),
          (0x8F6C4769, h3), (0x7DB10F4C, h4)]
    kv = [x for x in kv if r(0.93)] + [(0x5555, 1)]
    rnd.shuffle(kv)
    prm = alloc(0x200)
    chunks.append((prm, bytes(0xB0) + struct.pack('<Q', prm + 0x100) + bytes(0x30) + struct.pack('<i4xQ', len(kv), prm + 0x180)))
    chunks.append((prm + 0x100, struct.pack('<%dI' % len(kv), *[v for _, v in kv])))
    chunks.append((prm + 0x180, struct.pack('<%dI' % len(kv), *[k for k, _ in kv])))
    n = rnd.randint(0, 4)
    ents = alloc(0x30 * max(n, 1))
    chunks.append((ents, b''.join(bytes(0x28) + bytes([rnd.choice([2, 2, 0, 3])]) + bytes(7) for _ in range(max(n, 1)))))
    own = alloc(0x60)
    chunks.append((own, bytes(0x50) + struct.pack('<iiQ', n, n, ents)))
    for i in range(8):
        rets.append((ERASE, i, 0, ents + 0x30 * min(i + 1, n)))
        mems.append((ERASE, i, 0, 0x10, 4, max(n - i - 1, 0)))
    s = bytearray(0xD0)
    struct.pack_into('<Q', s, 0x10, own)
    struct.pack_into('<Q', s, 0x20, prm)
    s[0xC9] = 0x55
    self = alloc(0xD0)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}))
