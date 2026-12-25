# Entry states for Fn_710003FAA4 (0x710003FAA4), hand-made: a component builds its object: the asset pair comes from
# its configuration or from a table and is looked up in two lists of the world's manager (found early, late or not at
# all), the linked entity is found, gone, dead or of another type, and the temporaries that the stubbed callees build
# (Fn_7100BB2DF4, Fn_710038A00C, Fn_7100686D70, MakeLink6D8EA0) own lists, heap blocks and shared objects with one or
# more references; callbacks, the heap of a block known or the default one or none:
#   tools/synthsnap.py 0x710003FAA4 tools/synth/Ctor3FAA4.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor3FAA4.cpp
import random
import struct

A = 0x7700000000
EMPTY, HEAPS, KEYS, LINKID = 0x7101825338, 0x710182C348, 0x7101877180, 0x7101882070
T_LINK, T_OTHER = 0x7100FC5A60, 0x710122CFE4
DESTROY, FREE, CALLBACK = 0x710012DBF0, 0x7100D4C614, 0x7100090310
BUILD, SOUND, VOICES, LINK, INTS = 0x7100BB2DF4, 0x710038A00C, 0x7100686D70, 0x71006D8EA0, 0x7100BB2430
TAKE, NEW, SETUP, FIND, TARGET = 0x7100199FB0, 0x710001B840, 0x7100210BC0, 0x7100321464, 0x71000A6F8C
REST = (0x71005B624C, 0x71005B6584, 0x7100E902CC, 0x7100685FD4, 0x7100414208, 0x7100211D40)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(240):
    rng = random.Random(0x3FAA4 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    vt_obj = alloc(q(0, DESTROY))
    vt_heap = alloc(q(0, 0, 0, 0, 0, 0, FREE))
    heap = alloc(q(vt_heap))
    known = flip(0.8)
    # blocks of this state lie in its first two megabytes
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if known else 0] * 4)), 0, heap if flip(0.7) else 0)))
    shared = lambda: alloc(q(vt_obj) + struct.pack('<iI', rng.choice([1, 1, 2]), 0))
    items = lambda n, size, *at: alloc(b''.join(
        b''.join(q(shared() if off in at else rng.getrandbits(32)) for off in range(0, size, 8)) for _ in range(n)), size)
    chunks.append((EMPTY, q(vt_obj) + struct.pack('<i', rng.choice([0, 1, 2, 3, 50, 50, 50, 50]))))

    key = (rng.getrandbits(64), rng.getrandbits(64))

    def chain(size, hit):
        # a list of nodes {?, next, entry {.., +0x10 key}, shared owner}
        at = alloc(bytes(0x20 * (size + 1)))
        for k in range(size):
            kk = key if k == hit else (key[0] if flip(0.4) else rng.getrandbits(64), rng.getrandbits(64))
            chunks.append((at + 0x20 * k, q(0, at + 0x20 * (k + 1), alloc(q(0, 0, *kk)), shared() if flip(0.8) else alloc(q(vt_obj, 0)))))
        return at, at + 0x20 * size

    world = base + 0x200000
    where = rng.choice([0, 0, 0, 1, 1, 1, 1, 2])
    n1, n2 = rng.randrange(4), rng.randrange(4)
    b1, e1 = chain(n1 + (where == 0), rng.randrange(n1 + 1) if where == 0 else -1)
    b2, e2 = chain(n2 + (where == 1), rng.randrange(n2 + 1) if where == 1 else -1)
    manager = alloc(bytes(0x30) + q(b1, e1), 0x580)
    chunks.append((manager + 0x568, q(b2, e2)))
    curve = alloc(bytes(8) + q(alloc(bytes(0x1C4) + struct.pack('<I', rng.getrandbits(32)))))
    chunks += [(world + 8, struct.pack('<i', rng.randrange(4))), (world + 0x6F0260, q(manager)), (world + 0x6F0298, q(curve))]
    by_table = flip(0.35)
    chunks.append((KEYS, q(*key * 4) if by_table else bytes(0x40)))
    # this component, its configuration and its description
    handle = rng.randrange(1, 64) * 0x20000 + 0x77
    table = [rng.uniform(-1, 1) for _ in range(12)]
    config = alloc(bytes(0x38) + q(alloc(fl(*table))) + bytes(0x50) + q(alloc(q(0, 0, *key))))
    d = bytearray(rng.getrandbits(8) for _ in range(0x3E8))
    struct.pack_into('<4f', d, 0x3CC, rng.choice([0.0, 30.0, -45.0, 400.0]), rng.uniform(0, 1), rng.uniform(0, 2), 0.0)
    struct.pack_into('<I', d, 0x3D8, rng.choice([0, 1, 2, 3, 4, 5]))
    d[0x3DE], d[0x3DF] = int(by_table), rng.randrange(2)
    desc = alloc(bytes(d))
    nodes = [alloc(bytes(0x30)) for _ in range(rng.choice([0, 1, 2]))] + [0]
    for k, at in enumerate(nodes[:-1]):
        virtual = flip(0.5)
        target = alloc(q(alloc(bytes(0x18) + q(CALLBACK))), 0x40)
        chunks.append((at, q(0, 0, nodes[k + 1], target, 0x18 if virtual else CALLBACK, 1 if virtual else 0x10)))
    s = bytearray(0x60)
    struct.pack_into('<I', s, 0x18, rng.getrandbits(20))
    struct.pack_into('<Q', s, 0x20, config)
    struct.pack_into('<QIIQ', s, 0x30, desc, 5 if case % 80 == 79 else 0xFFFFFFFF, rng.getrandbits(16), nodes[0])
    s[0x58:0x5B] = bytes((rng.randrange(2), rng.randrange(2), int(flip(0.6))))
    self_ = alloc(bytes(s))
    # the linked entity
    how = rng.random()
    ent = alloc(q(alloc(q(0, 0, T_OTHER if how < 0.06 else T_LINK))) + bytes(0x10) + struct.pack(
        '<IB', handle + (0x20000 if 0.06 < how < 0.12 else 0), 6 if 0.12 < how < 0.18 else 3))
    chunks.append((world + 0x570160 + (handle & 0x1FFFF) * 16, q(0 if 0.18 < how < 0.24 else ent, 0)))
    chunks.append((LINKID, struct.pack('<I', 0x39D9AB19 if flip(0.5) else 0x12345678)))

    put = lambda fn, i, reg, off, size, v: stack.append((fn, i, reg, off, size, v))
    # the two descriptions built by Fn_7100BB2DF4: a short list (+0x28 / +0x38 the block), two more with room of
    # their own (+0x88 / +0x98, +0xF0 / +0x100), a list of shared objects (+0x130 .. +0x140), two owners
    for i in range(2):
        n = rng.choice([0, 1, 2])
        for a, b in ((0x28, 0x38), (0x88, 0x98), (0xF0, 0x100)):
            blk = alloc(bytes(0x10)) if flip(0.7) else 0
            put(BUILD, i, 8, a, 8, blk if flip(0.3) else alloc(bytes(8)))
            put(BUILD, i, 8, b, 8, blk)
        blk = items(n, 16, 8) if n or flip(0.6) else 0
        put(BUILD, i, 8, 0x130, 8, blk if flip(0.3) else alloc(bytes(8)))
        put(BUILD, i, 8, 0x138, 4, n)
        put(BUILD, i, 8, 0x140, 8, blk)
        put(BUILD, i, 8, 0x68, 8, shared())
        put(BUILD, i, 8, 0xD0, 8, shared())
    # Fn_710038A00C: the sound description {+8 owner, +0x40 flag, +0x48 arrays, +0x50 flag, +0x58 object}, two lists
    # and (through the 9th argument, 0x238 bytes below the description) {flag, object}
    put(SOUND, 0, 0, 8, 8, shared())
    put(SOUND, 0, 0, 0x40, 1, int(flip(0.6)))
    put(SOUND, 0, 0, 0x48, 8, alloc(bytes(0x10)) if flip(0.8) else 0)
    put(SOUND, 0, 0, 0x50, 1, int(flip(0.6)))
    put(SOUND, 0, 0, 0x58, 8, shared() if flip(0.8) else 0)
    put(SOUND, 0, 0, -0x238, 1, int(flip(0.6)))
    put(SOUND, 0, 0, -0x230, 8, shared() if flip(0.8) else 0)
    for reg, size, at in ((6, 0x40, (0x28, 0x38)), (7, 0x30, (0x20,))):
        n = rng.choice([0, 1, 2])
        blk = items(n, size, *at) if n or flip(0.6) else 0
        put(SOUND, 0, reg, 8, 8, blk if flip(0.3) else 0)
        put(SOUND, 0, reg, 0x10, 4, n)
        put(SOUND, 0, reg, 0x18, 8, blk)
    n = rng.choice([0, 1, 2])
    put(VOICES, 0, 1, 0, 4, n)
    put(VOICES, 0, 1, 8, 8, items(n, 16, 8) if n or flip(0.5) else 0)
    for off, size, v in ((0, 8, rng.getrandbits(40)), (8, 4, rng.getrandbits(32)), (12, 4, 3), (0x10, 8, alloc(bytes(16)) if flip(0.7) else 0),
                         (0x18, 8, rng.getrandbits(40)), (0x20, 4, rng.getrandbits(30)), (0x28, 8, rng.choice([0, 0x1234])),
                         (0x30, 8, shared()), (0x38, 8, rng.getrandbits(40)), (0x40, 8, rng.getrandbits(40)), (0x48, 1, rng.randrange(2))):
        put(LINK, 0, 8, off, size, v)
    n = rng.choice([0, 1, 4, 10])
    put(INTS, 0, 8, 0, 4, n)
    for k in range(n):
        put(INTS, 0, 8, 4 + 4 * k, 4, rng.getrandbits(32))
    ret += [(TAKE, 0, 0, rng.randrange(64)), (NEW, 0, 0, alloc(bytes(16), 0x740)), (SETUP, 0, 0, rng.getrandbits(32)),
            (FIND, 0, 0, rng.getrandbits(32)), (TARGET, 0, 0, rng.getrandbits(32))]
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (BUILD, SOUND, VOICES, LINK, INTS, TAKE, NEW, SETUP, FIND, TARGET, DESTROY, FREE, CALLBACK) + REST
              for i in range(32 if fn in (DESTROY, FREE) else 3) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: self_, 1: world, 2: 0xFFFFFFFF if flip(0.12) else handle}, chunks, {'ret': ret, 'stack': stack}))
