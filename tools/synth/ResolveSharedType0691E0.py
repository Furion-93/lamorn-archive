# Entry states for ResolveSharedType0691E0 (0x71000691E0): the objects linked to self's owner must agree on a type and
# an index for self's key. The filtered iterator Fn_7100085A70 is stubbed: each call writes the position (x1) and the
# current object's id (x3 +0x48). First the objects of kind 0x56ADBAB3 (they answer through the virtuals +0xA0 table,
# +0x68 type, +0x70 index, all stand-ins), then those of type 0xA6EED34F (through the type table of their entity,
# world +0x6F02F0; FindIndex stubbed). Most answers agree, some do not; some ids are stale.
#   tools/synthsnap.py 0x71000691E0 tools/synth/ResolveSharedType0691E0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71009982A0=3:0,0x71009F38C0=4:0 tools/equiv.py \
#     0x71000691E0 --real --no-step-in --native 0x7100F18270,0x7100F360D0,0x710122CFE4 --max-insns 20000
# --mutate 16: 15 noticed (as weak notes), 1 without effect.
import random
import struct

A = 0x7700000000
NEXT, FIND = 0x7100085A70, 0x7100068B34
TABLEOF, TYPEOF, INDEXOF = 0x7100005000, 0x71009982A0, 0x71009F38C0     # stand-ins for the virtual calls
KIND, TYPE, OTHER = 0x7100F18270, 0x7100F360D0, 0x710122CFE4
SLOTS, ENTITIES = 0x570160, 0x6F02F0
NONE = 0xFFFFFFFF
STATES = []

for case in range(240):
    rnd = random.Random(691 + case)
    world, self_, objs = A, A + 0x10000000, A + 0x14000000
    chunks, ret, mem, count = [], [], [], [0]

    def new():
        count[0] += 1
        return objs + count[0] * 0x10000

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    def q(v):
        return struct.pack('<Q', v)

    def i(v):
        return struct.pack('<I', v & NONE)

    good = rnd.choice([0.6, 0.85, 1.0, 1.0])        # how many answers agree
    typ, idx = rnd.randrange(6), rnd.randrange(0x300)

    def atype():
        return typ if rnd.random() < good else rnd.choice([NONE, rnd.randrange(6)])

    def aindex():
        return idx if rnd.random() < good else rnd.choice([0xFFFF, rnd.randrange(0x300)])

    owner, links, keyo, ents = new(), new(), new(), new()
    key = [rnd.getrandbits(64), rnd.getrandbits(64)]
    links_n = rnd.choice([0, 1, 3, 3, 3, 3, 3])
    end = links + links_n * 0x30
    put(self_, (0x10, q(owner)), (0x30, q(keyo)))
    put(owner, (0x50, i(links_n)), (0x58, q(links)))
    put(keyo, (8, struct.pack('<QQ', *key)))
    put(world + ENTITIES, (0, q(0 if rnd.random() < 0.06 else ents)))

    # up to three type tables; using a second one marks the result as mixed
    tables = [new() for _ in range(3)]
    for t in tables:
        n = rnd.choice([0, 1, 3, 5, 5])
        keys, vals = new(), new()
        ks = [[rnd.getrandbits(64), rnd.getrandbits(64)] for _ in range(n)]
        if n and rnd.random() < 0.4:
            ks[0] = [key[0], rnd.getrandbits(64)]       # only the first half is equal
        if n and rnd.random() < 0.9:
            ks[rnd.randrange(n)] = list(key)
        put(t, (8, q(keys)), (0x10, i(n)), (0x18, q(vals)))
        if n:
            put(keys, (0, b''.join(struct.pack('<QQ', *k) for k in ks)))
            put(vals, (0, b''.join(q(rnd.getrandbits(40) << 3 | (atype() & 7)) for _ in ks)))

    def table():
        return tables[0] if rnd.random() < good else rnd.choice(tables)

    slot = rnd.randrange(16, 0x1F000)

    def linked(n, second):
        """an object in the world's slots; returns its id"""
        how = rnd.choice(['ok'] * 12 + ['none', 'empty', 'stale', 'dead', 'type'])
        gid = slot + n | (n + 1) << 17
        if how == 'none':
            return NONE
        if how == 'empty':
            put(world + SLOTS + (slot + n) * 16, (0, q(0)))
            return gid
        at, vt = new(), new()
        put(world + SLOTS + (slot + n) * 16, (0, q(at)))
        put(at, (0, q(vt)), (0x18, i(gid ^ (1 << 20) if how == 'stale' else gid)),
            (0x1C, bytes([rnd.choice([0, 4, 6]) if how == 'dead' else rnd.choice([2, 3])])))
        want = TYPE if second else KIND
        put(vt, (0x18 if not second else 0x10, q(OTHER if how == 'type' else want)), (0xA0, q(TABLEOF)), (0x68, q(TYPEOF)),
            (0x70, q(INDEXOF)))
        if second:
            h = (n + 1) << 16 | rnd.randrange(0x40) * 16 + n
            ehow = rnd.choice(['ok'] * 10 + ['none', 'empty', 'stale', 'nodata', 'notable'])
            if ehow == 'none':
                h = NONE
            else:
                e, data, model = new(), new(), new()
                put(ents, ((h & 0xFFFF) * 0x18 + 0x90, q(0 if ehow == 'empty' else e)))
                put(e, (0x12C, i(h + 0x10000 if ehow == 'stale' else h)), (0x138, q(0 if ehow == 'nodata' else data)))
                put(data, (0x128, q(model)))
                put(model, (0xF8, q(0 if ehow == 'notable' else table())))
            put(at, (0x38, i(h)))
        return gid

    call = [0]

    def step(gid, last):
        pos = end if last else links + (call[0] % links_n) * 0x30
        mem.extend([(NEXT, call[0], 1, 0, 8, pos), (NEXT, call[0], 3, 0x48, 4, NONE if last else gid)])
        call[0] += 1

    if links_n:
        first = [linked(k, False) for k in range(rnd.choice([0, 0, 1, 2, 4]))]
        second = [linked(8 + k, True) for k in range(rnd.choice([0, 1, 2, 4, 4]))]
        for lst, begins in ((first, 1), (second, 1 + (not first))):
            for _ in range(begins):
                step(lst[0] if lst else NONE, not lst)
            for k in range(len(lst) + 1):
                if k < len(lst) or not lst:
                    step(lst[k] if lst else NONE, not lst)
                if lst and k == len(lst):
                    step(NONE, True)
                if not lst:
                    break
    for n in range(8):
        ret += [(TABLEOF, n, 0, 0 if rnd.random() < 0.15 else table()), (TYPEOF, n, 0, atype()), (INDEXOF, n, 0, aindex()),
                (FIND, n, 0, aindex())]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'mem': mem}))
