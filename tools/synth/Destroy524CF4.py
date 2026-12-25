# Entry states for Destroy524CF4 (0x7100524CF4), hand-made: the four owned objects (some null), four
# intrusive lists of 0..3 nodes, a pool tree (root null or a small tree inside the pool), the entry array
# with shared refs (counts 1 and >1) and counted owners (some null), heap regions for the inline HeapFree.
# Virtual calls go to a big (this, pointer) stub.
#   tools/synthsnap.py 0x7100524CF4 tools/synth/Destroy524CF4.py
#   tools/equiv.py 0x7100524CF4 --real --no-step-in --native 0x71004CC338,0x7100F1CC3C
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
STATES = []
rng = random.Random(524)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(24):
    base = A + case * 0x100000
    obj = base
    regown, alloc, avt = A + 0x8000000, A + 0x8100000, A + 0x8200000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x40), (alloc, q(avt)), (avt, q(STUB) * 8)]
    vt = base + 0x80000
    chunks.append((vt, q(STUB) * 4))
    o = bytearray(0x1538)
    # owned objects
    for k in range(4):
        if rng.random() < 0.7 or case == 0:
            p = base + 0x90000 + k * 0x40
            chunks.append((p, q(vt, k + 1)))
            o[0x1518 + 8 * k:0x1520 + 8 * k] = q(p)
    # lists
    for li, off in enumerate((0x1498, 0x14B0, 0x14C8, 0x14E0)):
        n = rng.choice([0, 1, 2, 3]) if case else 3
        nodes = [base + 0xA0000 + li * 0x1000 + k * 0x80 for k in range(n)]
        for k, nd in enumerate(nodes):
            prev = nodes[k - 1] if k else 0
            nxt = nodes[k + 1] if k + 1 < n else 0
            body = bytearray(0x40)
            body[0:0x18] = q(vt, prev, nxt)
            body[0x18:0x38] = q(0x1111 * (k + 1), 0x2222, 0x3333, 0x4444)
            body[0x38:0x40] = q(obj + off)
            chunks.append((nd, bytes(body)))
        o[off:off + 0x18] = q(nodes[0] if n else 0, nodes[-1] if n else 0, n)
    # pool tree: slots of 0x40 bytes, nodes 8 bytes in
    pool = base + 0xB0000
    o[0x10:0x20] = q(pool, 0xDEAD0)
    o[0x20:0x38] = bytes(range(0x30, 0x48))
    tree = rng.choice([0, 1, 3]) if case else 3
    if tree:
        nodes = [pool + 8 + 0x40 * k for k in range(tree)]
        for k, nd in enumerate(nodes):
            left = nodes[2 * k + 1] if 2 * k + 1 < tree else 0
            right = nodes[2 * k + 2] if 2 * k + 2 < tree else 0
            chunks.append((nd - 8, q(0x5555, left, right)))
        if case % 5 == 4:  # a root outside the pool
            chunks.append((base + 0xC0000, q(0, 0)))
            o[0x38:0x40] = q(base + 0xC0000)
        else:
            o[0x38:0x40] = q(nodes[0])
    else:
        o[0x38:0x40] = q(0)
    o[0x40:0x50] = q(0x77, 0x88)
    # entries
    cnt = rng.choice([0, 1, 2, 4]) if case else 4
    ents = base + 0xD0000
    if cnt or rng.random() < 0.5:
        o[0:0x10] = struct.pack('<iiQ', cnt, cnt + 2, ents)
    else:
        o[0:0x10] = struct.pack('<iiQ', 0, 0, 0)
    eb = bytearray()
    for k in range(cnt):
        sh = base + 0xE0000 + k * 0x40
        chunks.append((sh, q(vt) + struct.pack('<i', rng.choice([1, 1, 2, 5]))))
        own = 0
        if rng.random() < 0.7:
            own = base + 0xF0000 + k * 0x40
            # counted block {count, -, object at +0x10}
            chunks.append((own, struct.pack('<iiQQ', rng.choice([1, 3]), 0, 0, base + 0xF8000 + k * 0x40)))
            chunks.append((base + 0xF8000 + k * 0x40, q(vt)))
        eb += q(0x100 + k, own, 0x200 + k, sh, 0x300 + k)
    if eb:
        chunks.append((ents, bytes(eb)))
    chunks.append((obj, bytes(o)))
    STATES.append(({0: obj, 1: 0}, chunks))
