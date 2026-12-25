# Entry states for InitC11C08 (0x7100C11C08), hand-made: x0 the component (owner +0x10 with 0-4 link entries
# kept or stale, params +0x20 with some of the seven keys, node +0x80 or none, part +0xA0 or none), x1 the world
# (the 0x2095A979 entity with its listener list (empty or not), the 0xBCA078F7, 0x8F6C4769 and 0x7DB10F4C
# entities alive or not). new, the erase, the callback adders, the listener and the update queue are stubs; the
# type ids run natively. A missing 0x2095A979 handle defers; when present the entity is always there (the
# original adds the node to it unchecked).
#   tools/synthsnap.py 0x7100C11C08 tools/synth/FnC11C08.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100C11C08 --real --no-step-in --no-build \
#       --native 0x7100F8EBD8,0x7100EED92C,0x7100F2C010,0x7100F44F30,0x7100F52440
import random
import struct

T = {0x2095A979: 0x7100F8EBD8, 0xBCA078F7: 0x7100EED92C, 0x8F6C4769: 0x7100F2C010, 0x7DB10F4C: 0x7100F44F30}
T_OTHER = 0x7100F52440
NEW, ERASE, PART = 0x710001B840, 0x7100407060, 0x710078FCAC
DESTROY = 0x710006D678

STATES = []
rnd = random.Random(0xC11C08)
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

    nh = [0x5000 + (case & 0xFF) * 0x10]

    def entity(kind, size=0x360, extra=(), alive=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(T.get(kind, T_OTHER) if r(0.9) or kind == 0x2095A979 else T_OTHER))
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    # the listener list of the 0x2095A979 entity
    tail = 0
    if r(0.5):
        tail = alloc(0x40)
        chunks.append((tail, bytes(0x40)))
    h1 = entity(0x2095A979, extra=[(0x158, '<Q', tail), (0x160, '<Q', tail), (0x168, '<Q', 1 if tail else 0)])
    h2 = entity(0xBCA078F7, alive=r(0.9))
    h3 = entity(0x8F6C4769, alive=r(0.9))
    h4 = entity(0x7DB10F4C, alive=r(0.9))
    kv = [(0x2095A979, h1 if r(0.85) else 0xFFFFFFFF), (0xBCA078F7, h2), (0x949E5BBE, 0x77), (0xB1A9ECED, 0x78),
          (0x87CF06DF, 0x79), (0x8F6C4769, h3), (0x7DB10F4C, h4)]
    kv = [x for x in kv if r(0.9) or x[0] == 0x2095A979] + [(0x5555, 1)]
    rnd.shuffle(kv)
    prm = alloc(0x200)
    chunks.append((prm, bytes(0xB0) + struct.pack('<Q', prm + 0x100) + bytes(0x30) + struct.pack('<i4xQ', len(kv), prm + 0x180)))
    chunks.append((prm + 0x100, struct.pack('<%dI' % len(kv), *[v for _, v in kv])))
    chunks.append((prm + 0x180, struct.pack('<%dI' % len(kv), *[k for k, _ in kv])))
    # owner and its entries
    n = rnd.randint(0, 4)
    ents = alloc(0x30 * max(n, 1))
    chunks.append((ents, b''.join(bytes(0x28) + bytes([rnd.choice([2, 2, 0, 3])]) + bytes(7) for _ in range(max(n, 1)))))
    own = alloc(0x60)
    chunks.append((own, bytes(0x50) + struct.pack('<iiQ', n, n, ents)))
    for i in range(8):
        rets.append((ERASE, i, 0, ents + 0x30 * min(i + 1, n)))
        mems.append((ERASE, i, 0, 0x10, 4, max(n - i - 1, 0)))
    node = alloc(0x40)
    chunks.append((node, bytes(0x40)))
    rets.append((NEW, 0, 0, node))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))
    oldn = alloc(0x40)
    chunks.append((oldn, struct.pack('<Q', ovt)))
    pvt = alloc(0x20)
    chunks.append((pvt, struct.pack('<4Q', 0, 0, 0, PART)))
    part = alloc(0x10)
    chunks.append((part, struct.pack('<Q', pvt)))
    s = bytearray(0xB0)
    struct.pack_into('<Q', s, 0x10, own)
    struct.pack_into('<Q', s, 0x20, prm)
    struct.pack_into('<Q', s, 0x80, rnd.choice([0, oldn, node]))
    struct.pack_into('<Q', s, 0xA0, part if r(0.7) else 0)
    self = alloc(0xB0)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}))
