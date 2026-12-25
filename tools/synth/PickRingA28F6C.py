# Entry states for fn_7100A28F6C (PickRingA28F6C): a ring of R slots (1..6), an index map of m >= R entries
# that covers every slot, a candidate list of all or some map indices (*count is at most the number of
# slots taken: more would make both sides read their uninitialised pick array), a given start index or -1 (the
# random pick, Fn_710066B31C, stubbed). The predicate's map copy (fn_7100A291D4) and Free run natively:
# new[] gives fixed blocks, and Free reaches a heap whose Free (+0x30) is a stub with a signature, so the
# freed copies are compared.
#   tools/synthsnap.py 0x7100A28F6C tools/synth/PickRingA28F6C.py
#   tools/equiv.py 0x7100A28F6C --real --no-step-in --native 0x7100A291D4,0x7100002A38
import random
import struct

A = 0x7700000000
HEAPS, FREE = 0x710182C348, 0x71001AE04C
RAND, NEWA = 0x710066B31C, 0x71000227C0
STATES = []
for case in range(80):
    rnd = random.Random(35 + case)
    self_, world, rng, mapd, recs, cnt, src, lst, lstd, blocks, alloc = (
        A, A + 0x100000, A + 0x200000, A + 0x300000, A + 0x400000, A + 0x500000, A + 0x600000, A + 0x700000,
        A + 0x800000, A + 0x1000000, A + 0x3000000)
    R = rnd.randrange(1, 7)
    m = R + rnd.randrange(0, 4)
    mp = list(range(R)) + [rnd.randrange(R) for _ in range(m - R)]
    rnd.shuffle(mp)
    cand = list(range(m))
    rnd.shuffle(cand)
    if case % 2:
        cand = cand[:rnd.randrange(1, m + 1)]     # some slots find nothing
    n = len(cand)
    index = -1 if case % 3 == 0 else rnd.randrange(m)
    r = rnd.randrange(0, 1000)
    base = mp[r % m if index == -1 else index]
    picked = 0
    for k in range(R):
        off = -(k >> 1) - 1 if k & 1 else (k >> 1) + 1
        slot = (off + base) % R
        picked += any(mp[x] == slot for x in cand)
    c = rnd.randrange(0, picked + 1) if case % 7 else rnd.choice([0, -1])
    if index == -1:
        c += 1
    s = bytearray(0xAB8)
    struct.pack_into('<Q', s, 0x20, world)
    struct.pack_into('<i', s, 0xA98, R)
    struct.pack_into('<Q', s, 0xAA0, recs)
    struct.pack_into('<iiQ', s, 0xAA8, m, m + rnd.randrange(3), mapd)
    chunks = [(self_, bytes(s)), (world + 0x90, struct.pack('<Q', rng)),
              (mapd, struct.pack('<%di' % m, *mp)), (recs, bytes(0x8C * R)),
              (cnt, struct.pack('<i', c)), (src + 0x7C, struct.pack('<i', rnd.randrange(1, 1 << 31))),
              (lst, struct.pack('<Q', lstd)), (lstd, struct.pack('<%di' % n, *cand)),
              (HEAPS, struct.pack('<QQQ', A, 0, alloc)), (alloc + 0x800, struct.pack('<Q', alloc + 0x900)),
              (alloc + 0x900, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, FREE))]
    ret = [(RAND, 0, 0, r)]
    for i in range(3 * R):
        b = blocks + i * 0x100000
        ret.append((NEWA, i, 0, b))
        chunks.append((b, bytes(4 * m + 16)))
        chunks.append((alloc + 8 * ((b - A) >> 20), struct.pack('<Q', alloc + 0x800)))
    STATES.append(({0: self_, 1: cnt, 2: src, 3: index & 0xFFFFFFFF, 4: lst, 5: n}, chunks, {'ret': ret}))
