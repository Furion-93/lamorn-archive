# Entry states for KeyedDesc38A00C (0x710038A00C), hand-made. A third are plain ones (a fresh body, lists of any owner).
# The others compare blocks the game cannot reach, because the new body is zeroed before it is used: the Destroy call of
# the shared empty object (a stub, reached by a low reference count) fills the body's two lists with elements, or the
# body overlaps the description (body = description + 0x28, so its key is not 0 and its reference one of ours), or a
# source list is the body's own list. The heap regions map the freed data to an allocator, the default one or to none:
#   tools/synthsnap.py 0x710038A00C tools/synth/KeyedDesc38A00C.py
#   tools/equiv.py 0x710038A00C --real --no-step-in
import random
import struct

A = 0x7700000000
NEW, EMPTY = 0x710001B840, 0x7101825338
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
DESTROY, DESTROY2, HEAPFREE = 0x7100005340, 0x7100107C60, 0x7100D4C614
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    rng = random.Random(0x38A00C + case)
    base = A + case * 0x1000000
    desc, body, args, opt, first, second, d1, d2, objs, vt, alloc, owners = [base + k * 0x10000 for k in range(12)]
    kind = ['plain', 'filled', 'filled', 'overlap', 'filled', 'own'][case % 6]
    chunks, mem = [], []
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    value, a, b = noise(16), noise(16), noise(16)
    has, optval = rng.choice([0, 1]), rng.getrandbits(64)
    tags = [rng.getrandbits(64), rng.getrandbits(64)]
    nobj = [0]

    def obj(rc):
        at = objs + 0x40 * nobj[0]
        nobj[0] += 1
        chunks.append((at, q(vt + 0x100, (0xABCD << 32) | rc) + noise(16)))
        return at

    rc = rng.choice([1, 5, 100])
    if kind == 'overlap':
        body = desc + 0x28
        ref = obj(rng.choice([1, 1, 2, 7]))
        a = a[:12] + struct.pack('<I', rng.getrandbits(32) | 1)
        b = b[:4] + q(ref) + b[12:]
        has, optval, tags[0] = 0, rng.getrandbits(32) << 32, body
    lists = [first, second]
    if kind == 'own':
        which = rng.choice([1, 2, 3])
        lists = [body + 0x20 if which & 1 else first, body + 0x40 if which & 2 else second]
    if kind in ('filled', 'own'):
        rc = rng.choice([0xFFFFFFFE, 0xFFFFFFFD, 0xFFFFFFF0])       # + 3 - 1 <= 0: Destroy runs
        for k, (data, size, refs) in enumerate(((d1, 0x40, (0x28, 0x38)), (d2, 0x30, (0x20,)))):
            n = rng.choice([0, 1, 2, 3])
            e = bytearray(noise(size * max(n, 1)))
            for i in range(n):
                for r in refs:
                    struct.pack_into('<Q', e, size * i + r, obj(rng.choice([1, 1, 2, 9])))
            chunks.append((data, bytes(e)))
            at = body + 0x20 + 0x20 * k
            ptr = data if n or rng.random() < 0.7 else 0
            mem.append((DESTROY, 0, None, at + 8, 8, rng.choice([ptr, 0, at, at])))
            mem.append((DESTROY, 0, None, at + 0x10, 4, n))
            mem.append((DESTROY, 0, None, at + 0x18, 8, ptr))
    chunks += [(desc, noise(0x28 if kind == 'overlap' else 0x80)), (body, noise(0x60)), (args, value + a + b),
               (opt, struct.pack('<QQ', 0x1111111111111100 | has, optval))]
    for at, tag in zip((first, second), tags):
        n = rng.choice([0, 1, 5])
        chunks.append((at, q(tag, rng.choice([0, at, at + 0x1000])) + struct.pack('<II', n, n + rng.randrange(4)) +
                       q(rng.getrandbits(40))))
    chunks += [(EMPTY, struct.pack('<QI', vt, rc)), (vt, q(0, DESTROY)), (vt + 0x100, q(0, DESTROY2))]
    where = rng.choice(['own', 'default', 'no'])
    chunks += [(REGIONS, q(A, 0, owners)), (owners, q(*[alloc if where == 'own' else 0] * 0x1000)),
               (alloc, q(alloc + 0x200)), (alloc + 0x100, q(alloc + 0x200)), (alloc + 0x200, q(*[HEAPFREE] * 8)),
               (DEFAULT, q(0 if where == 'no' else alloc + 0x100))]
    stack = [(fn, i, r, 0, 0, 0) for fn in (NEW, DESTROY, DESTROY2, HEAPFREE) for i in range(12) for r in range(9)]
    STATES.append(({0: desc, 1: rng.getrandbits(64), 2: args, 3: args + 16, 4: args + 32, 5: rng.choice([0, 1, 1, 2]),
                    6: lists[0], 7: lists[1]}, chunks,
                   {'ret': [(NEW, 0, 0, body)], 'stack': stack, 'mem': mem, 'args': [(0, 8, opt)]}))
