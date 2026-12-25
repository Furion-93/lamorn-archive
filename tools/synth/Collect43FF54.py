# Entry states for Collect43FF54 (0x710043FF54), hand-made: the link iterator stub (Fn_7100085A70, also
# called from the range's ++ Fn_71002439E0, which runs natively) yields 0..2 links per link type (cursor,
# end and handle given after every call; x0 and the leftover frame address in x8 marked known, otherwise
# every difference behind the call is weak); each link holds a shared object (owner count 1 or more) that is
# null, of another type or of type 0x13E7569A (GetTypeId runs natively) with or without its value; the
# output small vector starts empty, partly or fully inline, or on the heap (its grow and reserve run
# natively with chosen buffers; old buffers are freed through the heap regions).
#   tools/synthsnap.py 0x710043FF54 tools/synth/Collect43FF54.py
#   tools/equiv.py 0x710043FF54 --real --no-step-in --native 0x71002439E0,0x71011C9934,0x710122CFE4,0x71004413B0,0x71004413F0,0x71004418BC
import os
import random
import struct

A = 0x7700000000
ADV, NEWA = 0x7100085A70, 0x71000227C0
STUB, RET = 0x710007A864, 0x710006D674
TYPE_OK, TYPE_OTHER = 0x71011C9934, 0x710122CFE4
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4399)

for case in range(24):
    base = A + case * 0x1000000
    out, world, self_, owner, data, objs, misc = [base + k * 0x100000 for k in range(7)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    nlinks = rng.choice([0, 1, 2, 3, 4]) if case > 3 else 3
    chunks.append((self_, struct.pack('<16xQ', owner)))
    chunks.append((owner, struct.pack('<80xiiQ', nlinks, 8, data)))
    ents = bytearray()
    for k in range(nlinks):
        o = objs + 0x1000 * k
        own = objs + 0x80000 + 0x100 * k
        chunks.append((own, struct.pack('<Qi', own + 0x80, rng.choice([1, 2, 5])) + bytes(4)))
        chunks.append((own + 0x80, struct.pack('<4Q', RET, RET, RET, RET)))
        kind = rng.choice(['ok', 'ok', 'novalue', 'other', 'null'])
        ptr = 0 if kind == 'null' else o
        if ptr:
            vt = o + 0x800
            chunks.append((vt, struct.pack('<3Q', RET, RET, TYPE_OTHER if kind == 'other' else TYPE_OK)))
            b = bytearray(rng.randrange(256) for _ in range(0x20))
            struct.pack_into('<Q', b, 0, vt)
            b[0x1C] = 0 if kind == 'novalue' else 1
            b[0x1D] = rng.choice([0, 1, 7])
            chunks.append((o, bytes(b)))
        e = bytearray(rng.randrange(256) for _ in range(0x30))
        struct.pack_into('<QQ', e, 0x18, ptr, own)
        ents += e
    if ents:
        chunks.append((data, bytes(ents)))
    # Advance calls: per type the first one, then one after each yielded link
    stack, ncall = [], 0
    for t in range(16):
        if not nlinks:
            break
        m = rng.choice([0, 0, 0, 1, 2]) if case > 3 else (1 if t < 3 else 0)
        picks = [rng.randrange(nlinks) for _ in range(m)] + [nlinks]
        for p in picks:
            stack += [(ADV, ncall, 0, 0, 0, 0), (ADV, ncall, 8, 0, 0, 0), (ADV, ncall, 1, 0, 8, data + 0x30 * p), (ADV, ncall, 1, 8, 8, data + 0x30 * nlinks),
                      (ADV, ncall, 3, 0x48, 4, 0x10000 + 0x111 * ncall)]
            ncall += 1
    # the output vector: {size, on heap, inline count, 5 inline, heap {count, cap, data}, begin}
    v = bytearray(rng.randrange(256) for _ in range(0xD8))
    mode = ['empty', 'full', 'heap', 'inline'][case] if case < 4 else rng.choice(['empty', 'inline', 'full', 'heap'])
    heapdata = misc
    if mode == 'heap':
        n = rng.choice([6, 7, 9])
        cap = n + (0 if case < 4 else rng.choice([0, 1, 3]))
        struct.pack_into('<iB', v, 0, n, 1)
        struct.pack_into('<iiQQ', v, 0xC0, n, cap, heapdata, heapdata)
        chunks.append((heapdata, bytes(rng.randrange(256) for _ in range(0x24 * cap))))
    else:
        n = {'empty': 0, 'inline': rng.choice([1, 3]), 'full': 5}[mode]
        struct.pack_into('<iBxxxi', v, 0, n, 0, n)
        struct.pack_into('<iiQQ', v, 0xC0, 0, 0, 0, out + 0xC)
    chunks.append((out, bytes(v)))
    ret = [(NEWA, k, 0, base + 0x800000 + k * 0x10000) for k in range(6)]
    if not ONLY or case in ONLY:
        STATES.append(({0: out, 1: world, 2: self_, 3: 0xB445928C}, chunks, {'stack': stack, 'ret': ret}))
