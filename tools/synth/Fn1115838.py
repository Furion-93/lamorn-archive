# Entry states for Init1115838 (0x7101115838), hand-made: x0 the part (config +0x08 with two bone names and
# flags, controller +0xA8 or none, two handler lists of 0-3), x1 the world (the 0xBCA078F7 skeleton entity
# alive or not, its skeleton's main / extra name tables with matching hashes or -1 values), x2 the owner (params
# with some of the eight keys). Controller / handler calls are stubs; the type ids run natively.
#   tools/synthsnap.py 0x7101115838 tools/synth/Fn1115838.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7101115838 --real --no-step-in --no-build --native 0x7100EED92C,0x7100F52440
import random
import struct

T_SK, T_OTHER = 0x7100EED92C, 0x7100F52440
CTRL, HAND = 0x71002A9A88, 0x710078FCAC
KEYS = [0x21C57D2B, 0xC8308724, 0x2D0F036C, 0xBCA078F7, 0x4368E960, 0xA60A6693, 0x228A335D]


def fnv(s):
    h = 0x811C9DC5
    for c in s:
        h = ((h ^ c) * 0x01000193) & 0xFFFFFFFF
    return h


STATES = []
rnd = random.Random(0x1115838)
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

    chunks = [(0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF))]
    names = [b'', b'Root', b'Hand_L', b'spine01', b'x']
    na, nb = rnd.choice(names), rnd.choice(names)

    def cstr(s):
        a = alloc(len(s) + 1)
        chunks.append((a, s + b'\0'))
        return a

    def table(entries):
        hd = alloc(8 + 4 * max(len(entries), 1))
        chunks.append((hd, struct.pack('<H6x', len(entries)) + b''.join(struct.pack('<I', h) for h, _ in entries)))
        t = alloc(0x10 + 4 * max(len(entries), 1))
        chunks.append((t, struct.pack('<QQ', 0, hd) + b''.join(struct.pack('<I', v) for _, v in entries)))
        return t

    def entries():
        es = []
        for s in rnd.sample(names, rnd.randint(0, 3)):
            es.append((fnv(s), rnd.choice([1, 5, 0xFFFFFFFF, 7])))
        es.append((0x1234, 3))
        rnd.shuffle(es)
        return es

    hb = alloc(0x20)
    chunks.append((hb, bytes(0x18) + struct.pack('<Q', table(entries()))))
    hc = 0
    if r(0.6):
        hc = alloc(0x10)
        chunks.append((hc, struct.pack('<QQ', 0, table(entries()))))
    tabs = alloc(0x30)
    chunks.append((tabs, bytes(0x18) + struct.pack('<QQQ', hb, 0, hc)))
    sk = alloc(0x10)
    chunks.append((sk, struct.pack('<QQ', 0, tabs)))
    sref = alloc(0x10)
    chunks.append((sref, struct.pack('<QQ', 0, sk)))
    pref = alloc(8)
    chunks.append((pref, struct.pack('<Q', sref)))
    eh = 0x4400 + case
    evt = alloc(0x40)
    chunks.append((evt, struct.pack('<8Q', *([T_SK if r(0.9) else T_OTHER] * 8))))
    e = alloc(0x2F0)
    chunks.append((e, struct.pack('<Q', evt) + bytes(0x10) + struct.pack('<IB', eh, 2) + bytes(0x2E8 - 0x1D) +
                   struct.pack('<Q', pref)))
    if r(0.9):
        chunks.append((world + 0x570160 + (eh & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    # params
    ks = [k for k in KEYS if r(0.95)] + [0x5555]
    rnd.shuffle(ks)
    if r(0.05):
        ks = []
    vals = [eh if k == 0xBCA078F7 else (0x10 + i if r(0.93) else 0xFFFFFFFF) for i, k in enumerate(ks)]
    prm = alloc(0x200)
    chunks.append((prm, bytes(0xB0) + struct.pack('<Q', prm + 0x100) + bytes(0x30) + struct.pack('<i4xQ', len(ks), prm + 0x180)))
    chunks.append((prm + 0x100, struct.pack('<%dI' % max(len(vals), 1), *(vals or [0]))))
    chunks.append((prm + 0x180, struct.pack('<%dI' % max(len(ks), 1), *(ks or [0]))))
    owner = alloc(0x30)
    chunks.append((owner, bytes(0x20) + struct.pack('<Q', prm)))
    # handlers
    hvt = alloc(0x20)
    chunks.append((hvt, struct.pack('<4Q', 0, 0, 0, HAND)))
    cvt = alloc(0x20)
    chunks.append((cvt, struct.pack('<4Q', 0, 0, 0, CTRL)))

    def handlers(n):
        a = alloc(0x10 * max(n, 1))
        hs = b''
        for _ in range(max(n, 1)):
            h = alloc(0x10)
            chunks.append((h, struct.pack('<Q', hvt)))
            hs += struct.pack('<QQ', 0, h)
        chunks.append((a, hs))
        return a

    ctl = alloc(0x10)
    chunks.append((ctl, struct.pack('<Q', cvt)))
    cfg = alloc(0x1A0)
    chunks.append((cfg, bytes(0x140) + struct.pack('<Q', cstr(na)) + bytes(0x18) + struct.pack('<Q', cstr(nb)) +
                   bytes(0x30) + bytes([1 if r(0.8) else 0, 0, 1 if r(0.8) else 0, 0])))
    s = bytearray(0x130)
    struct.pack_into('<Q', s, 8, cfg)
    struct.pack_into('<Q', s, 0xA8, ctl if r(0.9) else 0)
    ca, cb = rnd.randint(0, 3), rnd.randint(0, 3)
    struct.pack_into('<i4xQi4xQ', s, 0xE0, ca, handlers(ca), cb, handlers(cb))
    struct.pack_into('<ii', s, 0x124, 0x77, 0x88)
    self = alloc(0x130)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world, 2: owner}, chunks, {'ret': []}))
