# Entry states for CopyShared38A440 (0x710038A440), hand-made: a source record with a key (0 or not) and two lists of
# 0..3 elements. The blocks that release the new record's old lists cannot run in the game (the record is zeroed
# before); most states reach them by letting a stub fill the lists: the Destroy call of the shared empty object
# (0x7101825338 through GOT 0x7101822E08, low reference count) or the new[] for the first list's copy:
#   tools/synthsnap.py 0x710038A440 tools/synth/CopyShared38A440.py
#   tools/equiv.py 0x710038A440 --real --no-step-in
import random
import struct

A = 0x7700000000
NEW, NEWA, FREE, EMPTY = 0x710001B840, 0x71000227C0, 0x7100002A38, 0x7101825338
DESTROY, DESTROY2 = 0x7100005340, 0x7100107C60
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(96):
    rng = random.Random(0x38A440 + case)
    base = A + case * 0x1000000
    src, rec, res, s1, s2, n1, n2, d1, d2, objs, vt = [base + k * 0x10000 for k in range(11)]
    kind = ['plain', 'destroy', 'new', 'destroy'][case % 4]
    chunks, mem = [], []
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    nobj = [0]

    def obj(rc):
        at = objs + 0x40 * nobj[0]
        nobj[0] += 1
        chunks.append((at, q(vt + 0x100, (0xABCD << 32) | rc) + noise(16)))
        return at

    def elems(n, size, refs):
        e = bytearray(noise(size * max(n, 1)))
        for i in range(n):
            for r in refs:
                struct.pack_into('<Q', e, size * i + r, obj(rng.choice([1, 1, 2, 9])))
        return bytes(e)

    KINDS = ((0x40, (0x28, 0x38)), (0x30, (0x20,)))
    key = 0 if kind == 'plain' and case % 8 == 0 else rng.getrandbits(40) | 1
    s = q(key, obj(rng.choice([1, 4]))) + noise(16)
    counts = [rng.choice([0, 1, 2, 3]), rng.choice([0, 1, 2, 3])]
    if kind == 'new':
        counts[0] = max(counts[0], 1)
    for k, data in enumerate((s1, s2)):
        n = counts[k]
        s += q(rng.getrandbits(64), rng.choice([0, data, src + 0x20 + 0x20 * k])) + struct.pack('<II', n, n + 1) + q(data)
        chunks.append((data, elems(n, *KINDS[k])))
    rc = rng.choice([1, 5, 100])
    if kind != 'plain':
        where = DESTROY if kind == 'destroy' else NEWA
        if kind == 'destroy':
            rc = rng.choice([0xFFFFFFFE, 0xFFFFFFFF, 0])            # + 1 - 1 <= 0
        for k, data in enumerate((d1, d2)):
            n = rng.choice([0, 1, 2, 3])
            chunks.append((data, elems(n, *KINDS[k])))
            at = rec + 0x20 + 0x20 * k
            ptr = data if n or rng.random() < 0.7 else 0
            mem.append((where, 0, None, at + 8, 8, rng.choice([ptr, 0, at])))
            mem.append((where, 0, None, at + 0x10, 4, n))
            mem.append((where, 0, None, at + 0x18, 8, ptr))
    chunks += [(src, s), (rec, noise(0x60)), (res, noise(0x10)), (n1, noise(0x100)), (n2, noise(0x100)),
               (EMPTY, struct.pack('<QI', vt, rc)), (vt, q(0, DESTROY)), (vt + 0x100, q(0, DESTROY2))]
    news = [n1] * (counts[0] > 0) + [n2] * (counts[1] > 0)
    ret = [(NEW, 0, 0, rec)] + [(NEWA, i, 0, a) for i, a in enumerate(news)]
    stack = [(fn, i, r, 0, 0, 0) for fn in (NEW, NEWA, FREE, DESTROY, DESTROY2) for i in range(12) for r in range(9)]
    STATES.append(({0: src, 8: res}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
