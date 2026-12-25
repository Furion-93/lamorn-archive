# Entry states for Connect5A7C0C (0x71005A7C0C), hand-made: 0..3 entities with random frames, the tracked id -1,
# missing or one of theirs; the candidate collections (Fn_710019FF48, Fn_71001BA6EC) are stubs that write 0..3
# candidates (shared or distinct between the two lists) and succeed or fail, the fallback (Fn_71001A15E4) returns a
# candidate or null, Get22B478 accepts or not, the recent table blocks some pairs, and Find5A81EC (a stub) writes a
# position or nothing. The pushes run natively.
#   tools/synthsnap.py 0x71005A7C0C tools/synth/Connect5A7C0C.py
#   tools/equiv.py 0x71005A7C0C --real --no-step-in --native 0x71001BAB54,0x71001A2F64
import os
import random
import struct

A = 0x7700000000
COLLECT, FALLBACK, BOX, ACCEPT, FIND = 0x710019FF48, 0x71001A15E4, 0x71001BA6EC, 0x710022B478, 0x71005A81EC
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5770)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(60):
    base = A + case * 0x1000000
    self_, ents, cands, misc = base, base + 0x100000, base + 0x400000, base + 0x800000
    chunks = []
    nent = rng.choice([0, 1, 2, 3]) if case > 2 else 2
    T = rng.uniform(1, 3)
    ids = [rng.randrange(1, 9) for _ in range(nent)]
    eptrs = []
    for k in range(nent):
        e = ents + 0x80000 * k
        eptrs.append(e)
        m = [rng.uniform(-1, 1) for _ in range(12)]
        chunks.append((e + 0x235F0, f(*m) + f(T) + struct.pack('<i', ids[k])))
    lst = misc
    chunks.append((lst, struct.pack('<i4xQ', nent, lst + 0x100)))
    chunks.append((lst + 0x100, q(*eptrs) if eptrs else bytes(8)))
    target = rng.choice(ids + [-1, 99]) if case > 2 else ids[1]
    s = bytearray(rng.randrange(256) for _ in range(0xD18))
    struct.pack_into('<Q', s, 0, lst)
    struct.pack_into('<i', s, 0x10, target)
    struct.pack_into('<f', s, 0xBDC, rng.choice([0.5, 1.0, 3.0]))
    nrec = rng.choice([0, 1, 3, 5])
    struct.pack_into('<i', s, 0xC14, nrec)
    cids = list(range(1, 6))
    flags = rng.choice([0, 1, 2, 4, 6, 0x10001])
    for k in range(nrec):
        struct.pack_into('<IIfI', s, 0xC18 + 0x10 * k, rng.choice(cids[:2]), rng.choice(cids[2:]),
                         T - rng.choice([0.1, 0.3, 1.0]), rng.choice([flags, flags, 7]))
    s[0xD13] = rng.choice([0, 1, 5])
    chunks.append((self_, bytes(s)))
    cand = [cands + 0x100 * k for k in range(6)]
    for k, c in enumerate(cand):
        chunks.append((c, bytes(0x58) + struct.pack('<I', cids[k % 5])))
    stack, ret = [], []
    # two point collections, then the box collection
    picks = []
    for n in range(2):
        ok = rng.random() < 0.75
        m = rng.choice([1, 2, 3]) if ok else 0
        sel = [rng.choice(cand) for _ in range(m)]
        stack += [(COLLECT, n, 1, 0, 4, m), (COLLECT, n, 1, 8, 4, m)]
        stack += [(COLLECT, n, 1, 0x10 + 8 * k, 8, c) for k, c in enumerate(sel)]
        stack += [(COLLECT, n, 1, 0, 0, 0), (COLLECT, n, 2, 0, 0, 0), (COLLECT, n, 8, 0, 0, 0)]
        ret.append((COLLECT, n, 0, 1 if ok else 0))
    m = rng.choice([0, 1, 2])
    stack += [(BOX, 0, 1, 0, 4, m), (BOX, 0, 1, 8, 4, m)] + [(BOX, 0, 1, 0x10 + 8 * k, 8, rng.choice(cand)) for k in range(m)]
    stack += [(BOX, 0, 1, 0, 0, 0), (BOX, 0, 2, 0, 0, 0), (BOX, 0, 8, 0, 0, 0)]
    ret.append((BOX, 0, 0, 1 if rng.random() < 0.8 else 0))
    for n in range(2):
        ret.append((FALLBACK, n, 0, rng.choice([0, cand[5], cand[4]])))
        stack += [(FALLBACK, n, 1, 0, 0, 0), (FALLBACK, n, 8, 0, 0, 0)]
    for n in range(40):
        ret.append((ACCEPT, n, 0, 1 if rng.random() < 0.6 else 0))
        stack += [(ACCEPT, n, 4, 0, 0, 0), (ACCEPT, n, 8, 0, 0, 0)]
    valid = rng.random() < 0.75
    stack += [(FIND, 0, 8, 0, 8, struct.unpack('<Q', f(rng.uniform(-5, 5), rng.uniform(-5, 5)))[0]),
              (FIND, 0, 8, 8, 4, struct.unpack('<I', f(rng.uniform(-5, 5)))[0]), (FIND, 0, 8, 0xC, 1, int(valid))]
    for reg in (1, 2, 4):
        stack.append((FIND, 0, reg, 0, 0, 0))
    pa, pb = misc + 0x1000, misc + 0x2000
    chunks += [(pa, f(*[rng.uniform(-9, 9) for _ in range(3)])), (pb, f(*[rng.uniform(-9, 9) for _ in range(3)]))]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: pa, 2: pb, 3: flags}, chunks, {'stack': stack, 'ret': ret}))
