# Entry states for the gen_ctor draft of 0x71002AC390 (src/ctor/Ctor2AC390.cpp): the owner x0 (+0 an object P,
# +8 its control block, +0x568 / +0x570 a doubly linked list of targets (+0 prev, +8 next, +0x10 target), +0x588 a mode) works in the world x1 when the world's
# state (+0x6F0934) is 11: it finds P's record in the list at +0x30 of the world's +0x6F0260 (key pair at P +0x3CD0), then
# rates each target (state at target +0x3CE0: 0, 7, 9 or other) and looks links up in the world's hash buckets
# (+0x4B0080 count, +0x4B0088 buckets) and its entity table (+0x570160). Only the bytes given here are fixed;
# the rest is generated (MP4_EQUIV_NONULL=1 keeps generated pointers usable).
#   tools/synthsnap.py 0x71002AC390 tools/synth/Ctor2AC390.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71002AC390 --real --no-step-in
import random
import struct

A = 0x7700000000
AD0E0, AD230, AD45C = 0x71002AD0E0, 0x71002AD230, 0x71002AD45C
STATES = []
rng = random.Random(0x2AC390)


def q(v):
    return struct.pack('<Q', v)


def f(v):
    return struct.pack('<f', v)


for case in range(150):
    base = A + case * 0x10000000
    self_, world, P, C = base, base + 0x1000000, base + 0x2000000, base + 0x2100000
    heap = base + 0x3000000
    chunks, ret = [], []
    k1, k2 = 0x1111 + case, 0x2222 + case
    # the owner
    nt = rng.choice([0, 1, 2, 3, 4])
    nodes = [heap + 0x100 * i for i in range(nt)]
    lend = heap + 0x1000
    for i, nd in enumerate(nodes):
        t = heap + 0x10000 + 0x10000 * i
        chunks.append((nd, q(nodes[i - 1] if i else lend) + q(nodes[i + 1] if i + 1 < nt else lend) + q(t)))
        chunks.append((t + 0x78, q(0)))
        chunks.append((t + 0x3CE0, struct.pack('<I', rng.choice([0, 0, 7, 9, 1, 3]))))
        # its rating and its links (0x18 bytes each: +4 a key Init2AD060 resolves)
        nl = rng.choice([0, 1, 2, 3])
        chunks.append((t + 0x3DB8, f(rng.choice([0.0, 0.5, 3.0]))))
        chunks.append((t + 0x3E90, struct.pack('<iiQ', nl, nl, t + 0x8000)))
    # the end node: a sentinel (prev the last, next the first)
    chunks.append((lend, q(nodes[-1] if nt else lend) + q(nodes[0] if nt else lend)))
    o = bytearray(0x590)
    struct.pack_into('<QQ', o, 0, P, C)
    struct.pack_into('<QQ', o, 0x568, nodes[0] if nt else lend, lend)
    struct.pack_into('<I', o, 0x588, rng.choice([0, 1, 2, 2, 2, 3]))
    chunks.append((self_, bytes(o)))
    chunks.append((C + 8, struct.pack('<I', rng.choice([0, 1, 5]))))
    chunks.append((P + 0x78, q(0)))
    chunks.append((P + 0x3CD0, q(k1) + q(k2)))
    # the world's record list
    n1, e1, x24, c24 = heap + 0x200000, heap + 0x201000, heap + 0x202000, heap + 0x203000
    found = rng.random() < 0.85
    W = heap + 0x204000
    chunks.append((world + 0x6F0260, q(W)))
    chunks.append((W + 0x30, q(n1 if rng.random() < 0.9 else e1) + q(e1)))
    chunks.append((n1 + 8, q(e1) + q(x24) + q(c24)))
    chunks.append((x24 + 0x10, q(k1 if found else 5) + q(k2)))
    chunks.append((c24 + 8, struct.pack('<I', rng.choice([0, 1, 5]))))
    chunks.append((world + 0x6F0934, struct.pack('<I', 11 if rng.random() < 0.95 else 3)))
    # hash buckets: one bucket (count 2), its node matches the key object Init2AD45C returns (or not)
    b0, bend, key = heap + 0x210000, heap + 0x211000, heap + 0x212000
    chunks.append((world + 0x4B0080, struct.pack('<I', 2)))
    chunks.append((world + 0x4B0088, q(b0 if rng.random() < 0.8 else bend) + q(bend)))
    hit = rng.random() < 0.7
    chunks.append((b0 + 8, q(bend) + q(7 if hit else 8) + q(9)))
    chunks.append((key, q(7) + q(9)))
    for i in range(16):
        ret.append((AD45C, i, 0, key if rng.random() < 0.8 else 0))
        if rng.random() < 0.15:
            ret.append((AD0E0, i, 0, 0))
        if rng.random() < 0.15:
            ret.append((AD230, i, 0, 0))
    # the world's first record: a handle in the entity table
    h0 = heap + 0x220000
    hh = 0x100 + case
    chunks.append((world + 0x90060, q(h0)))
    chunks.append((h0 + 0x20, struct.pack('<I', hh)))
    ent = heap + 0x230000
    chunks.append((world + 0x570160 + (hh & 0x1FFFF) * 16, q(ent) + q(0)))
    chunks.append((ent + 0x18, struct.pack('<IB', hh, 2)))
    regs = {0: self_, 1: world, 2: rng.choice([0, 1, 1])}
    STATES.append((regs, chunks, {'ret': ret}, {0: struct.unpack('<I', f(rng.choice([0.0, 0.5, 2.0])))[0]}))
