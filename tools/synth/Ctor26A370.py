# Entry states for 0x710026A370 (src/ctor/Ctor26A370.cpp): test the bodies of a candidate list against a swept shape.
# x0 is the world (handle table +0x570160, body cache +0x6F02B8: slots by id & 0x7FF at +0x10), x1 the parameter set of
# the own body (+0x18 its id), x2 the settings (+0x3E0 / +0x3E4, +0x3F4 skip all, +0x450 filter), x3 and x7 {data,
# count} lists of ids to pass over, x4 and x5 for the broad phase; x5 {count, ids} is the candidate list, x6 {count,
# ids} the hits. A cache slot is {id, handle, .. shape +0x168}; the handle's entity has the parameter set +0x20, whose
# owner (+0x20) names by key the two special collision entities (types 0xBDE4AB05 and 0xE860F513). What the stubs leave in
# the lists and results on the stack is given here: id lists {count, on heap, n, ids .., heap pointer, pointer}.
#   tools/synthsnap.py 0x710026A370 tools/synth/Ctor26A370.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x710017316C=1:0,0x71001E1E60=5:0,0x71001F43E4=1:0,0x7100265674=4:0,0x7100265B40=7:0,0x710026617C=5:0,0x710026DFF8=2:0,0x710034A094=2:0,0x7100383CE0=5:0,0x7100695F6C=4:0
#   tools/equiv.py 0x710026A370 --real --no-step-in --max-insns 200000 --max-calls 3000
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE  # noqa: E402
from _heap import f, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
HEAPFREE = 0x710007A864
# virtual functions: real ones with that many arguments, all of them stubs here
KNOWN = {0x0FBBDACD: 0x71000033F0, 0x591D8F55: 0x7100004C48, 0x6548CFCC: 0x7100004C5C, 0xBDE4AB05: 0x7100005000,
         0xE860F513: 0x71000160E0, 0: 0x7100016118}
PARENT, COUNT, TYPE, OTHER, TEST, SWEEP = (0x710000297C, 0x7100016368, 0x710001637C, 0x7100015B50, 0x7100015D80,
                                                 0x7100041C5C)
CACHE, SHAPE, BROAD, ONE, GROUP, CLEAR, ADD, FILTER = (0x710017316C, 0x710034A094, 0x71001E1E60, 0x7100695F6C, 0x7100BD21D0,
                                                       0x71001F43E4, 0x710026DFF8, 0x7100265674)
CAST, MOVE, MOVE2, PART, MATRIX = 0x7100383CE0, 0x7100265B40, 0x710026617C, 0x710047BDEC, 0x710078F038
OWNTYPE, FIRSTTEST = 0x7100E00D98, 0x7100E063EC                         # of the function's own shape and default filter
PAIRS = {7: 0x7100E00E80, 12: 0x7100B930B0, 13: 0x7100261060, 14: 0x7100B939E0, 15: 0x7100B93620}
N = 16
STATES = []
rng = random.Random(0x26A370)


def most(p=0.9):
    return rng.random() < p


for case in range(400):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    heaps(b, rng, HEAPFREE, A, 0x1000)
    world, own, conf, found, hits, skip, skip2, filt, pool, cache = [b.alloc() for _ in range(10)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    handles = [0x20 + case % 5]

    def entity(kind, flags=None, params=0):
        """the handle of a new entity of that type (or one that is not there any more)"""
        handles[0] += 1
        h = handles[0] + 0x20000 * rng.randrange(1, 60)
        e, vt = make(), make()
        put(vt + 0x10, q(KNOWN[kind], KNOWN[kind]))
        put(vt + 0x80, q(PARENT if kind == 0x0FBBDACD else TEST))
        put(e, q(vt))
        put(e + 0x18, w(h if most(0.95) else h + 0x20000) + bytes([flags or (0xDA if most(0.95) else 0xD8)]))
        put(e + 0x20, q(params))
        put(world + TABLE + 16 * (h & 0x1FFFF), q(e if most(0.97) else 0, 0))
        return h, e

    def special(kind, p):
        r = rng.random()
        if r > p:
            return rng.choice([None, 0xFFFFFFFF])
        return entity(kind if most() else 0)[0]

    # two tables of one set share the values (+0xB0): the second key list goes behind the first
    def both(base, first, second):
        if rng.random() < 0.4:                  # the asked key is not the first
            first = [(0x5555, 0xFFFFFFFE)] + list(first)
            second = [(0x5555, 0xFFFFFFFE)] + list(second)
        ks = [list(first), list(second)]
        n = max(len(first), len(second))
        vals = make()
        row = []
        for i in range(n):
            row.append(first[i][1] if i < len(first) else second[i][1])
        put(vals, b''.join(w(0xFFFFFFFF if x is None else x) for x in row) + w(0xFFFFFFFF))
        put(base + 0xB0, q(vals))
        for at, keys in ((0xC8, ks[1]), (0xE8, ks[0])):
            a = make()
            put(a, b''.join(w(k if v is not None else 0x11111111) for k, v in keys))
            put(base + at, w(len(keys), 0) + q(a))

    ownid = 0x9000 + case
    put(own + 0x18, w(ownid))
    h = special(0x0FBBDACD, 0.8)
    r = rng.random()
    both(own, [(0x21C57D2B, h)] if r < 0.5 else [(0x3333, 0xFFFFFFFF)] * rng.choice([0, 2]),
         [(0x0FBBDACD, h)] if r > 0.4 else [(0x4444, 0xFFFFFFFF)] * rng.choice([0, 1]))
    cell = make()
    put(cell, w(rng.getrandbits(31)))
    ret.append((PARENT, 0, 0, cell if most() else 0))
    put(conf + 0x3E0, f(rng.uniform(0, 2), rng.uniform(0, 2)))
    put(conf + 0x3F4, w(1 if case % 40 == 9 else 0))
    put(conf + 0x450, q(filt if rng.random() < 0.5 else 0))
    table = cache if most(0.9) else 0
    put(world + 0x6F02B8, q(table))
    for i in range(3):
        mem.append((CACHE, i, None, world + 0x6F02B8, 8, cache))

    # the candidates
    n = rng.choice([1, 1, 2, 3, 4, 6]) if case % 25 else 0
    same = rng.random() < 0.35                   # all of one set: no test is needed to keep them
    sets, ids = [], []
    for i in range(n):
        ident = rng.choice([0x800 * rng.randrange(1, 9) + 0x100 + i] * 12 + [0xFFFFFFFF])
        ids.append(ident)
        if sets and (same or rng.random() < 0.2):
            params, setid = sets[-1]
        else:
            params, owner = make(0x200), make(0x200)
            setid = rng.choice([0x700 + i] * 12 + [ownid])
            sets.append((params, setid))
            put(params + 0x18, w(setid, 0) + q(owner))
            put(params + 0x8C, w(rng.choice([0, 0x100])))
            a, c = special(0xBDE4AB05, 0.7), special(0xE860F513, 0.6)
            both(owner, [], [(0xBDE4AB05, a), (0xE860F513, c)] if most(0.95) else [])
            keys = [(0x6548CFCC, special(0x6548CFCC, 0.7)), (0x591D8F55, special(0x591D8F55, 0.7)),
                    (0x7240E1B9, special(0, 0.5))]
            both(params, keys if most() else [], [(0xBDE4AB05, special(0xBDE4AB05, 0.7))] if most() else [])
        e, obj = entity(0x591D8F55 if most(0.8) else 0, params=params)
        slot = make(0x200)
        put(slot, w(ident if most(0.97) else 1, e if most(0.97) else 0xFFFFFFFF))
        shape, sv = make(), make()
        put(sv + 0x20, q(COUNT, TYPE))
        put(shape, q(sv))
        put(slot + 0x168, q(shape if most(0.9) else 0))
        put(cache + 0x10 + 8 * (ident & 0x7FF), q(slot if most(0.97) else 0))
    put(found, w(n, *ids, 0x55555555))
    put(hits, w(rng.choice([0, 0, 3, 0x7E, 0x7F, 0x80])))
    for at, p in ((skip, 0.1), (skip2, 0.1)):
        have = [x for x in (ids if at == skip2 else [s for _, s in sets]) if rng.random() < p]
        have = [0x123456] * rng.choice([0, 1]) + have
        a = make()
        put(a, w(*have, 0))
        put(at, q(a, len(have)))

    # the special entities: shapes +0x80 and further entities +0xC0
    svt = make()
    put(svt + 0x28, q(SWEEP))
    for addr, data in list(b.chunks):
        if len(data) == 16 and world + TABLE <= addr < world + TABLE + 0x200000:
            e = int.from_bytes(data[:8], 'little')
            if e:
                s = make()
                put(s, q(svt))
                more = [entity(0)[0] if most(0.8) else 0xFFFFFFFF for _ in range(rng.choice([0, 0, 1, 2, 3]))]
                a = make()
                put(a, w(*more, 0))
                put(e + 0x80, q(s if most(0.85) else 0))
                put(e + 0xC0, w(len(more), 0) + q(a))

    # what the callees answer
    for g, v in ((0x71018A9D40, 0), (0x71018A9D58, 0), (0x71018A9D68, 0), (0x71018A9D80, 0)):
        put(g, bytes([1 if most(0.8) else 0]))
    ret += [('__cxa_guard_acquire', i, 0, rng.choice([1, 1, 0])) for i in range(8)]
    gvt = make()
    put(gvt + 8, q(OTHER, OTHER))
    put(0x71018A9D70, q(gvt))
    for kind, t in KNOWN.items():
        ret += [(t, i, 0, kind or 0x77777777) for i in range(48)]
    hit = rng.choice([0.5, 0.5, 0.95, 0.1])
    for i in range(N):
        yes = [1 if rng.random() < hit else 0 for _ in range(12)]
        big = rng.random() < 0.4
        idx = rng.choice([7, 12, 13, 14, 15, 12, 13, 14, 15, 2, 6])
        ret += [(COUNT, i, 0, rng.choice([3, 5]) if big else rng.choice([0, 1, 2])), (TYPE, i, 0, idx & 3), (OWNTYPE, i, 0, idx >> 2),
                (OTHER, i, 0, yes[0]), (FIRSTTEST, i, 0, yes[0]), (MOVE, i, 0, rng.randrange(2)), (TEST, i, 0, rng.randrange(2)),
                (SWEEP, i, 0, rng.randrange(2))]
        ret += [(t, i, 0, yes[1]) for t in PAIRS.values()]
        part, info = make(), make(0x400)
        put(part + 0x28, q(info))
        put(info + 0x39B, bytes([rng.choice([0, 0, 1])]))
        ret.append((PART, i, 0, part if most() else 0))

        def idlist(t, reg, count, heap):
            p = A + 0x100000 * rng.randrange(1, 0x40) if heap else 0
            big_ = make()
            put(big_, w(*[rng.getrandbits(31) for _ in range(8)]))
            return ([(t, i, reg, 0, 4, count), (t, i, reg, 4, 1, 1 if heap else 0), (t, i, reg, 8, 4, 0 if heap else count)]
                    + [(t, i, reg, 0xC + 4 * k, 4, rng.getrandbits(31)) for k in range(0 if heap else count)]
                    + [(t, i, reg, 0x70, 8, rng.getrandbits(40)), (t, i, reg, 0x78, 8, p), (t, i, reg, 0x80, 8, big_)])

        k = rng.choice([1, 1, 1, 0, 2, 3])
        stack += [(ONE, i, 0, 0, 4, k)] + [(ONE, i, 1, 4 * j, 4, rng.getrandbits(31)) for j in range(k)]
        if rng.random() < 0.3:
            stack.append((ONE, i, 0, 0x78, 8, A + 0x100000 * rng.randrange(1, 0x40)))
        stack += idlist(GROUP, 0, rng.choice([0, 1, 2, 3]), rng.random() < 0.4)
        if rng.random() < 0.4:
            stack.append((FILTER, i, 0, 0x78, 8, A + 0x100000 * rng.randrange(1, 0x40)))
        stack += [(CAST, i, 8, 0x130, 1, 1 if most(0.8) else 0), (CAST, i, 8, 0x24, 4, rng.choice([0, 0, 1])),
                  (CAST, i, 8, 0x108, 8, A + 0x300000 if rng.random() < 0.4 else 0), (CAST, i, 8, 0xC0, 8, A + 0x500000 if rng.random() < 0.4 else 0)]
        stack += [(MOVE, i, 6, 4, 4, rng.choice([0, 1, 2, 4, 6, 7, 9])), (MOVE2, i, 4, 4, 4, rng.choice([0, 1, 2, 4, 6, 7, 9]))]
        if rng.random() < 0.3:
            stack.append((MOVE, i, 2, 0x118, 8, A + 0x700000))
        seen = [rng.choice([x for x in ids] + [0x700, 0x701, 0x702, 5]) for _ in range(rng.choice([0, 1, 2]))]
        stack += [(CLEAR, i, 0, 0, 4, 0), (ADD, i, 0, 0, 4, len(seen))] + [(ADD, i, 0, 0xC + 4 * j, 4, v) for j, v in enumerate(seen)]
        if rng.random() < 0.3:
            stack.append((ADD, i, 0, 0x98, 8, A + 0x900000))
        stack += [(MATRIX, i, 8, 4 * j, 4, rng.getrandbits(30)) for j in range(12)]
        stack.append((SHAPE, i, 0, 0x88, 4, rng.choice([0, 4, 4, 1, 2, 8])))
    stack += quiet(tuple(KNOWN.values()) + tuple(PAIRS.values()) + (HEAPFREE, PARENT, COUNT, TYPE, OTHER, TEST, SWEEP, CACHE, SHAPE, BROAD,
                   ONE, GROUP, CLEAR, ADD, FILTER, CAST, MOVE, MOVE2, PART, MATRIX, OWNTYPE, FIRSTTEST, 0x7100301C94,
                   '__cxa_guard_acquire', '__cxa_guard_release'), 48)
    STATES.append(({0: world, 1: own, 2: conf, 3: skip, 4: filt, 5: found, 6: hits, 7: skip2}, b.chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem}))
