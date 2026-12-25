# Entry states for Init464018 (0x7100464018), hand-made: the targeting state (self) with its parameters
# (+0x8), flags (+0x24, +0x40), the entity +0x28 (type 0xD5DCB013 or not) with its links (+0xB8 owner with
# the counter object at +0xA8, +0xBC marker entity of type 0x5BA03233, +0xC0 entity whose +0x120 entity has a
# component matrix, +0x204 target handle, +0x108 / +0x1C8 delegates, +0x237 flag); the world's query system
# and its time (+0x6F0268). The candidate query (fn_710022AB80) is a stub that fills its two candidate
# lists, the choice (Init4658FC) a stub that writes its result; all other callees are stubs, vtable calls
# and delegates go to functions that only return.
#   tools/synthsnap.py 0x7100464018 tools/synth/Target464018.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100464018 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
STUB = 0x710007A864
QUERY, CHOOSE, Q1C4968, Q85B17C, FIND = 0x710022AB80, 0x71004658FC, 0x71001C4968, 0x710085B17C, 0x710022CBB8
NEWA = 0x71000227C0
MERGE, PICK = 0x71004650B8, 0x7100464CA0
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8, 0x7100503694,
        0x7100504138, 0x71005072C0, 0x7100507A2C, 0x7100507A30, 0x710050E6EC, 0x710053CE20, 0x710053CE24,
        0x710054FB5C, 0x7100555E28, 0x7100557BF4, 0x710055F380, 0x710056A02C, 0x710056A030, 0x710056FD60]
T_SELF, T_MARK = 0xD5DCB013, 0x5BA03233
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4018)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, world, ents, misc, blobs = [base + k * 0x100000 for k in range(5)]
    chunks = [(0x710182C348, q(A, 0, A + 0x30000000)), (0x710182C368, q(0)),
              (A + 0x30000000, q(A + 0x30100000) * 0x400), (A + 0x30100000, q(A + 0x30200000)),
              (A + 0x30200000, q(STUB) * 8)]
    stack, ret = [], []
    pool = list(POOL)
    rng.shuffle(pool)
    nent = [0]
    nblob = [0]

    def fn(value=None):
        a = pool.pop()
        if value is not None:
            ret.extend((a, n, 0, value) for n in range(40))
        return a

    def blob(size=0x400, lo=-3, hi=3):
        b = blobs + 0x1000 * nblob[0]
        nblob[0] += 1
        chunks.append((b, f(*[rng.uniform(lo, hi) for _ in range(size // 4)])))
        return b

    def entity(vt10=0, alive=True, fields=(), same=None):
        k = nent[0]
        nent[0] += 1
        idx = 0x600 + 3 * k
        h = (rng.randrange(1, 0x7FFF) << 17) | idx
        e = ents + 0x1000 * k
        vt = e + 0xC00
        chunks.append((vt, bytes(0x10) + q(fn(vt10), fn(vt10)) + bytes(0x20)))
        body = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x300 // 4)]))
        struct.pack_into('<Q', body, 0, vt)
        same = rng.random() < 0.92 if same is None else same
        struct.pack_into('<I', body, 0x18, h if same else h ^ (1 << 20))
        body[0x1C] = 2 if alive else rng.choice([0, 4, 6])
        for off, data in fields:
            body[off:off + len(data)] = data
        chunks.append((e, bytes(body)))
        chunks.append((world + 0x570160 + 16 * idx, q(e, 0)))
        return h

    sb = bytearray(f(*[rng.uniform(-3, 3) for _ in range(0x60 // 4)]))
    pb = bytearray(f(*[rng.uniform(0.1, 5) for _ in range(0x100 // 4)]))
    pb[0xD1] = rng.choice([0, 1])
    pr = misc
    chunks.append((pr, bytes(pb)))
    struct.pack_into('<Q', sb, 0x8, pr)
    sb[0x24] = rng.choice([0, 1])
    sb[0x40] = rng.choice([0, 1])
    # the chain of entities
    counter = misc + 0x100
    chunks.append((counter, q(0, rng.choice([0, misc + 0x180])) + struct.pack('<I', rng.randrange(9))))
    chunks.append((misc + 0x180, bytes(0x10)))
    owner = entity(fields=[(0xA8, q(counter))])
    mark = entity(vt10=rng.choice([T_MARK, T_MARK, 4]), alive=rng.random() < 0.9)
    comp = misc + 0x200
    chunks.append((comp, bytes(0x38) + q(blob(0x40, -9, 9)) + bytes(0x40)))
    inner = entity(alive=rng.random() < 0.9, fields=[(0x20, q(comp if rng.random() < 0.9 else 0))])
    viae = entity(fields=[(0x120, struct.pack('<I', inner if rng.random() < 0.85 else 0xFFFFFFFF))])
    ndl = rng.choice([0, 1, 2])
    dels = misc + 0x400
    chunks.append((dels, b''.join(q(misc + 0x500, fn(rng.choice([0xFFFFFFFF, 0, 1])), 0, 0) for _ in range(ndl)) + bytes(0x20)))
    tgt = rng.choice([0xFFFFFFFF, entity(fields=[(0x20, q(comp))])])
    me = entity(vt10=T_SELF, alive=True, same=True,
                fields=[(0x20, q(misc + 0x600)), (0xB8, struct.pack('<III', owner, mark, viae)),
                        (0x108, struct.pack('<iI', ndl, 0)), (0x1C8, q(dels)), (0x204, struct.pack('<I', tgt)),
                        (0x237, bytes([rng.choice([0, 0, 1])]))])
    chunks.append((misc + 0x600, bytes(0x38) + q(blob(0x60, -5, 5))))
    struct.pack_into('<I', sb, 0x28, me)
    chunks.append((self_, bytes(sb)))
    # the world's query system and time
    sysp = misc + 0x800
    chunks += [(world + 0x10, q(misc + 0x900)), (misc + 0x900, q(0, misc + 0xA00)), (misc + 0xA00 + 0x7F5D0, q(sysp)),
               (sysp, bytes(0x400))]
    wt = misc + 0xB00
    chunks += [(world + 0x6F0268, q(wt)), (wt, bytes(0x20) + q(comp) + bytes(0x78) + f(rng.uniform(0, 10)))]
    for c in (Q1C4968, Q85B17C):
        stack += [(c, 0, 8, 4 * k, 4, fb(rng.uniform(-5, 5))) for k in range(5)] + [(c, 0, 0, 0, 0, 0), (c, 0, 2, 0, 0, 0)]
    # candidate lists of the query (x4, x5): counts and inline pointers
    cands = []
    for k in range(4):
        cb = bytearray(f(*[rng.uniform(-6, 6) for _ in range(0x40 // 4)]))
        ne = rng.choice([0, 1, 2])
        el = blobs + 0x90000 + 0x100 * k
        chunks.append((el, b''.join(struct.pack('<5I', 0, rng.randrange(20), 0, 0, rng.choice([0, 0, 1])) for _ in range(ne)) + bytes(0x14)))
        struct.pack_into('<Q', cb, 0x20, 0)
        struct.pack_into('<iIQ', cb, 0x30, ne, 0, el)
        c = blobs + 0xA0000 + 0x100 * k
        chunks.append((c, bytes(cb)))
        cands.append(c)
    big = rng.random() < 0.25
    # (a list: count +0, 64 inline pointers from +0x10, heap buffer +0x218 - freed at the end when set -, data
    # +0x220; heap: the entries are in a buffer of the heap regions)
    nheap = [0]

    def heapbuf(ptrs):
        hb = A + 0x20000000 + case * 0x100000 + 0x1000 * nheap[0]
        nheap[0] += 1
        chunks.append((hb, q(*ptrs) + bytes(8)))
        return hb
    for reg in (4, 5):
        nc = rng.choice([0x21, 0x30]) if big else rng.choice([0, 1, 2, 3])
        stack.append((QUERY, 0, reg, 0, 4, nc))
        ptrs = [rng.choice(cands) for k in range(nc)]
        if not big and nc and rng.random() < 0.35:
            hb = heapbuf(ptrs)
            stack += [(QUERY, 0, reg, 0x218, 8, hb), (QUERY, 0, reg, 0x220, 8, hb)]
        else:
            stack += [(QUERY, 0, reg, 0x10 + 8 * k, 8, p_) for k, p_ in enumerate(ptrs)]
    stack += [(QUERY, 0, r, 0, 0, 0) for r in (0, 1, 2, 3)]
    # the merge into the list at x0 (Init4650B8): count and pointers
    tot = 0
    for n in range(2):
        add = rng.choice([0, 1, 2])
        stack.append((MERGE, n, 0, 0, 4, tot + add))
        if add and rng.random() < 0.3:
            hb = heapbuf([rng.choice(cands) for k in range(tot + add)])
            stack += [(MERGE, n, 0, 0x218, 8, hb), (MERGE, n, 0, 0x220, 8, hb)]
        else:
            stack += [(MERGE, n, 0, 0x10 + 8 * (tot + k), 8, rng.choice(cands)) for k in range(add)]
        stack += [(MERGE, n, r, 0, 0, 0) for r in (1, 2, 3)]
        tot += add
    stack += [(PICK, n, r, 0, 0, 0) for n in range(4) for r in (0, 1, 2)]
    for n in range(4):
        stack += [(CHOOSE, n, 8, 0, 8, rng.choice([0] + cands)), (CHOOSE, n, 8, 8, 4, rng.randrange(5)),
                  (CHOOSE, n, 8, 0xC, 1, rng.choice([0, 1])), (CHOOSE, n, r, 0, 0, 0) if False else (CHOOSE, n, 2, 0, 0, 0)]
    ret += [(FIND, n, 0, rng.choice([0, misc + 0xC00])) for n in range(8)]
    chunks.append((misc + 0xC00, bytes(0x40) + bytes([rng.choice([0, 1])]) + bytes(0xBF)))
    ret += [(NEWA, n, 0, blobs + 0x80000 + 0x1000 * n) for n in range(4)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
