# Entry states for Rebuild573D94 (0x7100573D94), hand-made: link modes 0..4 at +0x30->+0x20, 0..6 linked ids
# (written by the Fn_71001FB630 stub), an old record list at +0x170 of 0..7 records (inline or on the heap, with
# or without owned objects) whose ids come from the same small range as the links and the own target, the
# mode argument 0..2 (1 moves matching old records over). AddOwnerRecord574734 and its callees run natively;
# FindObject (Fn_71000895C0) returns null or an object, allocations come from chosen buffers, heap frees go
# through the heap regions. The host interface at +0x470 is a bare ret everywhere (it returns itself).
#   tools/synthsnap.py 0x7100573D94 tools/synth/Rebuild573D94.py
#   tools/equiv.py 0x7100573D94 --real --no-step-in --native 0x7100574734,0x710008930C,0x7100089490,0x7100574B10,0x71000897A8,0x7100089BB4,0x7100088CF0,0x71005659DC,0x71003821FC
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
COLLECT, NOTICE, FIND = 0x71001FB630, 0x71001FB310, 0x71000895C0
ALLOC, NEWA, NEW = 0x71000223E4, 0x71000227C0, 0x710001B840
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(5733)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)


def record(rid, owned):
    r = bytearray(rng.randrange(256) for _ in range(0x90))
    struct.pack_into('<I4xQ', r, 0x78, rid, owned)
    return bytes(r)


for case in range(40):
    base = A + case * 0x1000000
    self_, world, misc, objs, owned_, bufs = [base + k * 0x100000 for k in range(6)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8)]
    ids_range = rng.choice([3, 5, 8])
    target, modesrc, host = misc, misc + 0x100, misc + 0x200
    chunks.append((target, bytes(0x18) + struct.pack('<I', 1 + rng.randrange(ids_range))))
    lmode = case % 5 if case < 10 else rng.choice([0, 1, 2, 3, 3, 4])
    chunks.append((modesrc, bytes(0x20) + struct.pack('<I', lmode)))
    chunks.append((host, q(host + 0x100)))
    chunks.append((host + 0x100, q(RET) * 0x20))
    chunks.append((world, bytes(rng.randrange(256) for _ in range(0x40))))
    # owned objects: Delete is a stub
    ovt = owned_ + 0xF000
    chunks.append((ovt, q(ONE, ONE)))
    # old records
    nold = rng.choice([0, 1, 2, 3, 5, 6, 7]) if case > 4 else [0, 2, 3, 5, 6][case]
    recs = [record(1 + rng.randrange(ids_range), 0 if rng.random() < 0.3 else owned_ + 0x100 * k)
            for k in range(nold)]
    for k in range(nold):
        chunks.append((owned_ + 0x100 * k, q(ovt)))
    s = bytearray(0x478)
    struct.pack_into('<QQ', s, 0x20, target, 0)
    struct.pack_into('<Q', s, 0x30, modesrc)
    struct.pack_into('<Q', s, 0x470, host)
    onheap = nold > 5 or (nold > 0 and rng.random() < 0.2)
    if onheap:
        heap = bufs + 0xF0000
        cap = nold + rng.choice([0, 1, 3])
        chunks.append((heap, b''.join(recs) + bytes(0x90 * (cap - nold))))
        inl = rng.choice([0, 5])
        struct.pack_into('<iBxxxi', s, 0x170, nold, 1, inl)
        for k in range(inl):
            s[0x180 + 0x90 * k:0x180 + 0x90 * (k + 1)] = record(1 + rng.randrange(ids_range), 0)
        struct.pack_into('<iiQQ', s, 0x450, nold, cap, heap, heap)
    else:
        struct.pack_into('<iBxxxi', s, 0x170, nold, 0, nold)
        for k in range(nold):
            s[0x180 + 0x90 * k:0x180 + 0x90 * (k + 1)] = recs[k]
        struct.pack_into('<iiQQ', s, 0x450, 0, 0, 0, self_ + 0x180)
    chunks.append((self_, bytes(s)))
    # linked ids written by the collect stub
    nids = rng.choice([0, 1, 2, 3, 4, 6]) if case > 4 else 2
    links = [1 + rng.randrange(ids_range) for _ in range(nids)]
    stack = [(COLLECT, 0, 0, 0, 0, 0), (COLLECT, 0, 8, 0, 0, 0), (COLLECT, 0, 3, 0, 4, nids),
             (COLLECT, 0, 3, 8, 4, nids)]
    for k, v in enumerate(links):
        stack.append((COLLECT, 0, 3, 0xC + 4 * k, 4, v))
    stack += [(NOTICE, 0, 0, 0, 0, 0), (NOTICE, 0, 8, 0, 0, 0)]
    for n in range(12):
        for reg in (0, 1, 2, 8):
            stack.append((RET, n, reg, 0, 0, 0))
    # objects returned by FindObject: identity-like matrices
    ret = []
    for n in range(10):
        if rng.random() < 0.5:
            ret.append((FIND, n, 0, 0))
            continue
        o = objs + 0x1000 * n
        par = o + 0x800
        b = bytearray(0x1A8)
        struct.pack_into('<I', b, 0x18, 1 + rng.randrange(ids_range))
        struct.pack_into('<Q', b, 0x38, par)
        sc = rng.choice([1.0, 2.0, 0.5])
        b[0x138:0x168] = f(1, 0, 0, rng.uniform(-5, 5), 0, 1, 0, rng.uniform(-5, 5), 0, 0, 1, rng.uniform(-5, 5))
        b[0x168:0x174] = f(sc, sc, sc)
        if rng.random() < 0.5:
            struct.pack_into('<QQQ', b, 0x190, o + 0x900, o + 0x900, 1)
            chunks.append((o + 0x900, bytes(0x40)))
        chunks.append((o, bytes(b)))
        chunks.append((par, f(0, 1, 0, 1, -1, 0, 0, 2, 0, 0, 1, 3, 1, 1, 1)))
        ret.append((FIND, n, 0, o))
    for n in range(12):
        ret.append((ALLOC, n, 0, bufs + 0x8000 * n))
        ret.append((NEWA, n, 0, bufs + 0x80000 + 0x8000 * n))
        ret.append((NEW, n, 0, bufs + 0xE0000 + 0x400 * n))
    # host virtuals: Info, Value, Info, Flag, then Reports / Removed / Reports / Added
    hv = [host, 0x123400000000 + case, host, rng.choice([0, 1, 2, 3])] + [host] * 8
    ret += [(RET, n, 0, v) for n, v in enumerate(hv)]
    # linked ids on the heap (only freed, the items pointer still points inline)
    if rng.random() < 0.25:
        stack.append((COLLECT, 0, 3, 0x98, 8, bufs + 0xD0000))
    mode = rng.choice([0, 1, 1, 2])
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: mode}, chunks, {'stack': stack, 'ret': ret}))
