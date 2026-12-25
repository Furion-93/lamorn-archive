# Entry states for InitD44474: asks the objects of a list (self +0x50, next +8, object +0x10) for interface 0x17
# (vtable +0x60, writes it to x2); the first interface that accepts x1 (+0x20) handles it (+0x18).
#   tools/synthsnap.py 0x7100D44474 tools/synth/CtorD44474.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71009982A0=3:0,0x7100839D50=2:0,0x71008B5428=2:0 \
#     tools/equiv.py 0x7100D44474 --real --no-step-in
import random
import struct

A = 0x7700000000
QUERY, ACCEPT, HANDLE = 0x71009982A0, 0x7100839D50, 0x71008B5428
STATES = []
for case in range(60):
    rnd = random.Random(case)
    q = lambda v: struct.pack('<Q', v)
    n = case % 5
    nodes = [A + 0x10000 * (k + 1) for k in range(n)]
    vt, ivt = A + 0x200000, A + 0x210000
    chunks = [(A + 0x50, q(nodes[0] if n else 0)), (vt + 0x60, q(QUERY)), (ivt + 0x20, q(ACCEPT)), (ivt + 0x18, q(HANDLE))]
    ret, mem, asked, offered = [], [], 0, 0
    for k, nd in enumerate(nodes):
        obj = 0 if rnd.random() < 0.15 else A + 0x300000 + 0x10000 * k
        chunks += [(nd + 8, q(nodes[k + 1] if k + 1 < n else 0)), (nd + 0x10, q(obj))]
        if not obj:
            continue
        chunks.append((obj, q(vt)))
        has, face = rnd.random() < 0.8, A + 0x400000 + 0x10000 * k if rnd.random() < 0.85 else 0
        ret.append((QUERY, asked, 0, rnd.choice([1, 0x101]) if has else rnd.choice([0, 0x100])))
        mem.append((QUERY, asked, 2, 0, 8, face))
        asked += 1
        if face:
            chunks.append((face, q(ivt)))
        if has and face:
            ret.append((ACCEPT, offered, 0, rnd.choice([0, 0, 1])))
            offered += 1
    ret.append((HANDLE, 0, 0, rnd.choice([0, 1, 2, 3])))
    STATES.append(({0: A, 1: A + 0x500000}, chunks, {'ret': ret, 'mem': mem}))
