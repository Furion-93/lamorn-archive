# Entry states for Fn_71000D9088 (0x71000D9088), hand-made: self (x0) holds a search tree (root +0x30, nodes
# {left, right, parent, +0x1C entry}) of entries with a 20 byte key (+0x08 u32, +0x0C u32, +0x10 u16, +0x12 u16,
# +0x14 8 bytes) and a pair (+0x1C, +0x24), plus a list of 0x34 byte records (+0x38 count, +0x40 array) with
# two pairs each (+0x00/+0x08, +0x10/+0x18). The query (x1) is a key and a pair (+0x14, +0x1C). Keys come
# from a small set, so equal ranges hold several nodes; pairs too, so the pair and record searches hit.
# RBTreeNext runs natively, GetD9570 (0x71000D9570) is stubbed with chosen results.
#   tools/synthsnap.py 0x71000D9088 tools/synth/FindPairD9088.py
#   tools/equiv.py 0x71000D9088 --real --no-step-in --no-build --native 0x7100240100
import random
import struct

GETD = 0x71000D9570
STATES = []
rnd = random.Random(0xD9088)

PAIRS = [(0x7711000010, 0x7722000020), (0x7733000030, 0x7744000040), (0, 0), (0, 0x7722000020),
         (0x7711000010, 0x7744000040)]


def key(r):
    b = struct.pack('<IIHH', r.choice((3, 9)), r.choice((5, 0x500)), r.choice((7, 0x700)), 0x11)
    tail = bytearray(8)
    tail[r.randrange(8)] = r.choice((0, 0x40, 0x80))
    return b + bytes(tail)


def korder(kk):
    return struct.unpack('<IIHH', kk[:12]) + tuple(kk[12:])


for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, q, nodes, ents, recs = base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x400000
    n = rnd.choice((0, 1, 2, 3, 5, 8, 12))
    keys = [key(rnd) for _ in range(rnd.choice((1, 2, 3)))]
    items = sorted(((rnd.choice(keys), rnd.choice(PAIRS)) for _ in range(n)), key=lambda it: korder(it[0]))
    left, right, par = [0] * n, [0] * n, [0] * n

    def build(lo, hi, p):
        if lo >= hi:
            return 0
        mid = (lo + hi) // 2
        par[mid] = p
        na = nodes + mid * 0x40
        left[mid] = build(lo, mid, na)
        right[mid] = build(mid + 1, hi, na)
        return na

    root = build(0, n, 0)
    chunks = []
    for j, (kk, pr) in enumerate(items):
        ea = ents + j * 0x40
        chunks.append((nodes + j * 0x40, struct.pack('<QQQ', left[j], right[j], par[j]) + bytes(4) + struct.pack('<Q', ea)))
        chunks.append((ea, bytes(8) + kk + struct.pack('<QQ', *pr)))
    qk = rnd.choice(keys) if k % 5 else key(rnd)
    chunks.append((q, qk + struct.pack('<QQ', *rnd.choice(PAIRS))))
    nr = rnd.choice((0, 1, 2, 4))
    rb = b''.join(struct.pack('<QQQQ', *rnd.choice(PAIRS), *rnd.choice(PAIRS)) + bytes(0x14) for _ in range(nr))
    if nr:
        chunks.append((recs, rb))
    chunks.append((self_, bytes(0x30) + struct.pack('<QiiQ', root, nr, 0, recs)))
    rets = [(GETD, c, 0, rnd.choice((0, 0, 1))) for c in range(16)]
    STATES.append(({0: self_, 1: q}, chunks, {'ret': rets}))
