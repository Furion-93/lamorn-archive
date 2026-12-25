# Entry states for Init4DF900, a loader that advances one step per call (self +0: step 0..15, +8: the resource key).
# Every step waits for something (resource registry, task group, jobs, flags) and goes on when it is ready; the states
# go through all steps, with and without the thing it waits for. Allocator, registry lookups and locks are stubbed.
#   tools/synthsnap.py 0x71004DF900 tools/synth/Ctor4DF900.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x71003731B0=1:0,0x7100839D50=2:0,0x71008B5428=2:0 \
#     tools/equiv.py 0x71004DF900 --real --no-step-in --max-insns 20000
import random
import struct

A = 0x7700000000
READY, DESTROY, FREE, TELL = 0x7100005000, 0x71003731B0, 0x7100839D50, 0x71008B5428
FINDB, TASK, STEP3, ASKKEY, PARTS, HAS, EA, READY2, UPD, JOB, PUSH, ALLOC, E80, WAIT = (
    0x71001500A0, 0x7100391FB4, 0x71003AD0FC, 0x7100DC8620, 0x7100E816F4, 0x7100BAE498, 0x7100EA516C, 0x71002384F8,
    0x7100375F58, 0x7100ECB058, 0x710011B150, 0x71000223E4, 0x7100E802F0, 0x7100BAE150)
TASKS, TABLE, NOTIFY, JOBS, ARENA = 0x7101874DD8, 0x7101874DF8, 0x7101874E00, 0x710182C830, 0x710182C348
STATES = []

for case in range(480):
    rnd = random.Random(490 + case)
    chunks, ret, mem, count = [], [], [], [0]

    def new():
        count[0] += 1
        return A + 0x10000000 + count[0] * 0x10000

    def q(*v):
        return struct.pack('<%dQ' % len(v), *v)

    def i(v):
        return struct.pack('<I', v & 0xFFFFFFFF)

    def put(at, *fields):
        for off, b in fields:
            chunks.append((at + off, b))

    def maybe(p, v):
        return v if rnd.random() < p else 0

    vt = new()      # one vtable: +8 destroys, +0x30 frees, +0xA0 tells, the others answer
    put(vt, (0, q(READY, DESTROY, READY, READY, READY, READY, FREE, *[READY] * 13, TELL, *[READY] * 4)))

    def obj():
        at = new()
        put(at, (0, q(vt)))
        return at

    def refs():
        at = obj()
        put(at, (8, i(rnd.choice([0, 1, 1, 2, -1]))))
        return at

    world, self_, reg = A, A + 0x8000000, new()
    base = world + 0x6F0260
    key = [rnd.getrandbits(64), rnd.getrandbits(64)]
    near = [key[0], rnd.getrandbits(64)]
    ident = rnd.getrandbits(32)

    def akey(p):
        return key if rnd.random() < p else rnd.choice([near, [rnd.getrandbits(64), rnd.getrandbits(64)]])

    job, jobp, asset, flagged = obj(), new(), new(), new()
    parts, unit, uobj, pend, third = new(), new(), new(), new(), new()
    put(self_, (0, i(case % 17)), (4, i(ident)), (8, q(*key)), (0x18, q(new(), new())), (0x28, bytes([rnd.randrange(2)])),
        (0x30, q(unit)), (0x38, q(parts)), (0x40, q(new())), (0x48, q(pend)), (0x50, q(new())), (0x58, q(flagged)),
        (0x60, q(asset)), (0x68, q(maybe(0.8, obj()))), (0x78, q(maybe(0.85, obj()), refs())), (0x88, bytes([rnd.randrange(2), rnd.randrange(2)])),
        (0x90, q(new(), new())), (0xA8, q(job)))
    put(flagged, (0x10, bytes([rnd.randrange(2)])))
    put(job, (8, i(rnd.randrange(4))), (0x38, bytes([rnd.randrange(2)])), (0x40, q(jobp)))
    put(unit, (0x38, q(uobj)))
    put(uobj, (0, q(obj())))
    put(base, (0, q(reg)), (0x40, q(maybe(0.7, new()), maybe(0.7, new()))), (0x6D8, i(rnd.randrange(2))))
    three = obj()
    put(world + 0x570138, (0, i(rnd.choice([0, 0, 2]))), (0x10, q(three)))
    put(three, (0x3A, bytes([rnd.randrange(2)])))

    # the asset list: a growing array of 16 byte references
    n = rnd.choice([0, 1, 3])
    data = maybe(0.9, new()) if not n else new()
    sub = new()
    put(asset, (0, struct.pack('<ii', n, n + rnd.choice([0, 0, 2]))), (8, q(data)), (0x20, q(maybe(0.6, sub))))
    put(sub, (0x28, bytes([rnd.choice([5, 7, 1, 4, 0])])))
    if data:
        put(data, (0, b''.join(q(new(), rnd.randrange(2)) for _ in range(n + 1))))
    # parts that must all be ready, objects to let go
    m = rnd.choice([0, 1, 3])
    parr = new()
    put(parts, (0, i(m)), (8, q(parr)))
    put(parr, (0, b''.join(q(new(), 0) for _ in range(m + 1))))
    ret += [(JOB, k, 0, int(rnd.random() < 0.85)) for k in range(m)]
    m1, m2, l1, l2 = rnd.choice([0, 1, 3]), rnd.choice([0, 1, 3]), new(), new()
    put(pend, (0, i(m1)), (8, q(l1)), (0x10, i(m2)), (0x18, q(l2)))
    held = [maybe(0.75, obj()) for _ in range(m1)]
    for h in held:
        if h:
            put(h, (0x10, i(rnd.choice([1, 1, 2, 5]))))
    put(l1, (0, q(*held, 0)))
    put(l2, (0, q(*[maybe(0.7, obj()) for _ in range(m2)], 0)))

    # the registry's three lists of resources (ring ends at an address; the key search in the third has no end)
    hit = rnd.randrange(5)
    for which, (head, tail) in enumerate(((0x30, 0x38), (0x568, 0x570), (0xAA0, 0xAA8))):
        k = rnd.choice([0, 1, 3]) if which < 2 else rnd.choice([1, 1, 3])
        nodes = [new() for _ in range(k)]
        end = new()
        pick = rnd.randrange(k) if k else -1
        for j, nd in enumerate(nodes):
            res = new()
            put(nd, (8, q(nodes[j + 1] if j + 1 < k else end, res, refs())))
            put(res, (0xC, i(ident if which == hit and j == pick else rnd.getrandbits(32))), (0x3FA0, i(rnd.randrange(2))),
                (0x10, q(*(key if which == 2 and j == pick else akey(0)))))
        put(reg, (head, q(nodes[0] if nodes else end)), (tail, q(end)))

    # the task group (0x68 per task), the table and the listener behind globals
    top, grp, tab, tarr = new(), new(), new(), new()
    k = rnd.choice([0, 1, 2, 4])
    put(top, (0x78, q(grp)))
    put(grp, (0, i(k)))
    kind = rnd.choice([0, 1, 1, 2])
    for j in range(k):
        put(grp + j * 0x68, (0x14, q(*akey(0.6))), (0x24, q(*akey(0.3))), (0x69, bytes([kind])))
    k = rnd.choice([0, 1, 3])
    put(tab, (0, i(k)), (8, q(tarr)))
    if k:
        put(tarr, (0, b''.join(q(*akey(0.5)) + bytes(0x40) for _ in range(k))))
    queue, qcell, heap, pages, block = new(), new(), obj(), new(), new()
    put(qcell, (0, q(queue)))
    put(pages, (0, q(0 if case & 1 else heap)))
    chunks += [(TASKS, q(top)), (TABLE, q(tab)), (NOTIFY, q(obj())), (JOBS, q(qcell)), (ARENA, q(block & ~0xFFFFF)),
               (ARENA + 0x10, q(pages)), (ARENA + 0x20, q(maybe(0.8, heap)))]

    # answers
    found, desc = new(), new()
    put(found, (0x78, q(maybe(0.5, desc))), (0x3CE0, i(rnd.choice([8, 10, 3]))))
    put(desc, (0x1B4, i(rnd.choice([8, 10, 3]))))
    mem += [(FINDB, 0, 8, 0, 8, maybe(0.8, found)), (FINDB, 0, 8, 8, 8, refs()), (TASK, 0, 1, 0, 8, new()),
            (TASK, 0, 1, 8, 8, maybe(0.8, block))]
    ret += [(READY, n, 0, rnd.choice([0, 1, 1, 0xFFFF])) for n in range(3)]
    ret += [(f, n, 0, rnd.randrange(2)) for f in (STEP3, ASKKEY, PARTS, HAS, READY2, WAIT) for n in range(2)]
    tries = rnd.choice([0, 0, 1, 3])
    ret += [(PUSH, n, 0, int(n == tries)) for n in range(tries + 1)] + [(ALLOC, 0, 0, new())]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'mem': mem}))
