# Entry states for SplitCandidates22AB80 (0x710022AB80), hand-made: 0..3 entities with random frames and two
# filters each (+0x14B08 / +0x14B10: an id < 0 or not, a checker or none), the tracked id -1, missing or one of
# theirs; the point collections (Fn_710019FF48) are stubs that write 0..3 candidates and return -1..2, the
# fallback (Fn_71001A15E4) returns a candidate or null, the box collection (Fn_71001BA6EC) writes 0..3
# candidates, Get22B478 and the checkers (vtable +0x30, stubbed at an unrelated address) accept or not. The two
# output vectors start inline or on the heap (with room, or without data so the inline grow allocates through
# the new[] stub). Reserve and push run natively.
#   tools/synthsnap.py 0x710022AB80 tools/synth/SplitCandidates22AB80.py
#   tools/equiv.py 0x710022AB80 --real --no-step-in --native 0x71001BAB54,0x71001A2F64
import os
import random
import struct

A = 0x7700000000
COLLECT, FALLBACK, BOX, ACCEPT, NEW = 0x710019FF48, 0x71001A15E4, 0x71001BA6EC, 0x710022B478, 0x71000227C0
CHECK = 0x7100002A38  # vtable +0x30 of the checkers
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x22AB80)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)


def vec(addr, chunks, buf):
    """an output vector: inline (0..2 entries), on the heap with room, or on the heap without data"""
    v = bytearray(0x228)
    kind = rng.choice(['inline', 'inline', 'heap', 'grow'])
    if kind == 'inline':
        n = rng.choice([0, 1, 2])
        struct.pack_into('<iBxxxi', v, 0, n, 0, n)
        struct.pack_into('<Q', v, 0x220, addr + 0x10)
    elif kind == 'heap':
        n = rng.choice([0, 1, 2])
        struct.pack_into('<iBxxxi', v, 0, n, 1, 0)
        struct.pack_into('<iIQQ', v, 0x210, n, n + rng.choice([3, 4, 8]), buf, buf)
        chunks.append((buf, bytes(0x100)))
    else:
        struct.pack_into('<iBxxxi', v, 0, 0, 1, 0)
        struct.pack_into('<iIQQ', v, 0x210, 0, rng.choice([0, 1, 2]), 0, 0)
    chunks.append((addr, bytes(v)))
    return kind


for case in range(64):
    base = A + case * 0x1000000
    self_, ents, cands, misc = base, base + 0x100000, base + 0x400000, base + 0x800000
    chunks = []
    nent = rng.choice([0, 1, 2, 3]) if case > 2 else 2
    ids = [rng.randrange(1, 9) for _ in range(nent)]
    eptrs = []
    filt = misc + 0x3000
    owners = [misc + 0x10000 + 0x1000 * k for k in range(3)]
    for k, o in enumerate(owners):
        chunks.append((o + 0x638, struct.pack('<I', rng.choice([1, 2, 3]))))
    for k in range(nent):
        e = ents + 0x80000 * k
        eptrs.append(e)
        fl = []
        for j in range(2):
            fa = filt + 0x100 * (2 * k + j)
            fid = rng.choice([-1, 0, 2, 5])
            chk = 0 if rng.random() < 0.2 else fa + 0x40
            chunks.append((fa, q(0, fa + 0x20, chk) + bytes(8) + struct.pack('<i', fid) + bytes(0x1C) + q(fa + 0x60)))
            chunks.append((fa + 0x60, q(*[CHECK] * 8)))
            fl.append(fa)
        chunks.append((e + 0x14B08, q(*fl)))
        m = [rng.uniform(-1, 1) for _ in range(12)]
        chunks.append((e + 0x235F0, f(*m) + f(rng.uniform(1, 3)) + struct.pack('<i', ids[k])))
    lst = misc
    chunks.append((lst, struct.pack('<i4xQ', nent, lst + 0x100)))
    chunks.append((lst + 0x100, q(*eptrs) if eptrs else bytes(8)))
    target = rng.choice(ids + [-1, 99]) if case > 2 else ids[1]
    s = bytearray(rng.randrange(256) for _ in range(0xD18))
    struct.pack_into('<Q', s, 0, lst)
    struct.pack_into('<i', s, 0x10, target)
    struct.pack_into('<f', s, 0xBDC, rng.choice([0.5, 1.0, 3.0]))
    struct.pack_into('<I', s, 0xBE0, rng.choice([0, 2, 4, 6, 0x118, 0x11A, 0xFFFF]))
    struct.pack_into('<f', s, 0xC04, rng.uniform(0, 5))
    s[0xD13] = rng.choice([0, 1, 5])
    chunks.append((self_, bytes(s)))
    cand = [cands + 0x100 * k for k in range(6)]
    for k, c in enumerate(cand):
        own = rng.choice([0, 0] + owners)
        chunks.append((c, bytes(0x20) + q(own) + bytes(0x30) + struct.pack('<I', rng.choice([1, 2, 3]))))
    stack, ret = [], []
    for n in range(2):
        r = rng.choice([-1, 0, 1, 1, 2])
        m = rng.choice([1, 2, 3]) if r > 0 else 0
        sel = [rng.choice(cand) for _ in range(m)]
        stack += [(COLLECT, n, 1, 0, 4, m), (COLLECT, n, 1, 8, 4, m)]
        stack += [(COLLECT, n, 1, 0x10 + 8 * k, 8, c) for k, c in enumerate(sel)]
        stack += [(COLLECT, n, 1, 0, 0, 0), (COLLECT, n, 2, 0, 0, 0)]
        ret.append((COLLECT, n, 0, r & 0xFFFFFFFF))
        ret.append((FALLBACK, n, 0, rng.choice([0, cand[5], cand[4], cand[4]])))
        stack += [(FALLBACK, n, 1, 0, 0, 0)]
    m = rng.choice([0, 1, 2, 3, 3])
    stack += [(BOX, 0, 1, 0, 4, m), (BOX, 0, 1, 8, 4, m)]
    stack += [(BOX, 0, 1, 0x10 + 8 * k, 8, rng.choice(cand)) for k in range(m)]
    stack += [(BOX, 0, 1, 0, 0, 0), (BOX, 0, 2, 0, 0, 0)]
    for n in range(12):
        ret.append((ACCEPT, n, 0, 1 if rng.random() < 0.4 else 0))
        stack += [(ACCEPT, n, 4, 0, 0, 0)]
        ret.append((CHECK, n, 0, rng.choice([0, 1, 1, 2, 3])))
    for n in range(2):
        ret.append((NEW, n, 0, misc + 0x20000 + 0x1000 * n))
    chunks.append((misc + 0x20000, bytes(0x2000)))
    pa, pb, box = misc + 0x1000, misc + 0x2000, misc + 0x2100
    vin, vout = misc + 0x4000, misc + 0x5000
    vec(vin, chunks, misc + 0x6000)
    vec(vout, chunks, misc + 0x7000)
    chunks += [(pa, f(*[rng.uniform(-9, 9) for _ in range(3)])), (pb, f(*[rng.uniform(-9, 9) for _ in range(3)]))]
    lo = [rng.uniform(-9, 9) for _ in range(3)]
    chunks.append((box, f(*lo, *[x + rng.uniform(0, 4) for x in lo])))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: pa, 2: pb, 3: box, 4: vin, 5: vout}, chunks, {'stack': stack, 'ret': ret},
                       {0: struct.unpack('<I', f(rng.choice([0.5, 2.0])))[0]}))
