# Entry states for Fn_7100D3A850 (0x7100D3A850), hand-made: a directory walk that runs as a state machine (+0x00: 0
# reset, 1 next root, 2 open, 3 read entries, 4 close, 5 done). Every state starts it, with its requests pending,
# ready or not made yet, lists with room or full, path strings shared or not and long enough or not, names that are
# empty or not, a path that ends with a separator or not, and found paths with or without the root as their prefix:
#   tools/synthsnap.py 0x7100D3A850 tools/synth/CtorD3A850.py
#   tools/equiv.py: see the status comment in src/ctor/CtorD3A850.cpp
import random
import struct

A = 0x7700000000
EMPTY, HEAPS = 0x7101825338, 0x710182C348
DESTROY, FREE, READY = 0x710012DBF0, 0x7100D4C614, 0x71005FBAF0
NEWA, READ, OPEN, CLOSE, POP, GROW, CLEAR, SORT = (0x71000227C0, 0x710045ECB0, 0x71006029DC, 0x71006F2290, 0x7100B79510,
                                                    0x7100856C28, 0x71008859C0, 0x71006AC7E0)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(480):
    rng = random.Random(0xD3A850 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    loose = flip(0.5)       # strings whose last owner is the caller: 0 references more
    vt_obj = alloc(q(0, DESTROY, 0, READY))
    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 4)), 0, heap if flip(0.7) else 0)))
    shared = lambda: alloc(q(vt_obj) + struct.pack('<iI', rng.choice([1, 1, 2]), 0))
    chunks.append((EMPTY, q(vt_obj) + struct.pack('<i', rng.choice([1, 2, 50, 50]))))

    def text(s, room=None):
        # {characters, block {capacity, references, characters}, length}
        cap = len(s) + 1 + (room if room is not None else rng.choice([0, 4, 40]))
        at = alloc(struct.pack('<QII', cap, rng.choice([0, 1, 1, 2, 3]) if loose else rng.choice([1, 1, 2, 3]), 0) + s + b'\0', 0x10 + cap)
        return q(at + 0x10, at, len(s))

    def literal(s):
        return q(alloc(s + b'\0'), 0, len(s))

    word = lambda n: bytes(rng.choice(b'abcdxyz') for _ in range(n))
    root = word(rng.choice([1, 3, 5])) + rng.choice([b'', b':/', b'/'])

    def found(k):
        if k == 1:
            return root
        if k == 2:
            return root[:rng.randrange(len(root))]
        if k == 3:
            return rng.choice([b'/', b'\\']) + word(rng.choice([0, 3]))
        if k == 4:
            return b''
        if k == 5:
            return root[:-1] + b'#' + word(4)
        return root + rng.choice([b'/', b'\\', b'']) + word(rng.choice([1, 4]))

    def strings(n, cap):
        return struct.pack('<II', n, cap) + q(alloc(b''.join(
            (text if flip(0.85) else literal)(found(rng.choice([0, 0, 0, 1, 2, 3, 3, 4, 5]))) for _ in range(n)), 0x18 * 20))

    state = rng.choice([0, 1, 1, 2, 2, 3, 3, 3, 3, 4, 4, 4, 4, 4, 5]) if case % 96 else 5
    s = bytearray(0x1B0)
    struct.pack_into('<I', s, 0, state)
    for off, p in ((8, 0.4 if state == 2 else 0.2), (0x18, 0.4 if state == 3 else 0.2), (0x28, 0.4 if state == 4 else 0.2)):
        o = shared()
        struct.pack_into('<QQ', s, off, o if flip(p) else 0, o)
    s[0x38:0x50] = text(root) if flip(0.8) else literal(root)
    s[0x50] = int(flip(0.5))
    roots = rng.choice([1, 2, 3])
    at_root = rng.choice([0, 1, roots, roots])
    if not s[0x50]:
        at_root = max(at_root, 1)
    s[0x58:0x68] = struct.pack('<II', roots, 4) + q(alloc(b''.join(text(root) if flip(0.8) else literal(root) for _ in range(roots + 1))))

    def count(few):
        cap = rng.choice([0, 1, 4, 8])
        n = rng.choice([0, cap, max(cap - 1, 0), min(cap, 2)])
        return (n, cap) if not few else (0, cap)

    s[0x68:0x78] = strings(*count(state == 4 and flip(0.75))) if state != 2 else strings(*rng.choice([(1, 4), (3, 4), (2, 2)]))
    s[0x78:0x88] = strings(*count(False))
    n = count(False)
    s[0x88:0x98] = strings(*n)
    struct.pack_into('<II', s, 0x98, rng.randrange(n[0] + 1) if flip(0.7) else 0, at_root)
    # the directory that is read and the name of its entry
    path = rng.choice([root, b'rom:', b'a/b', b'a/b/', b'x'])
    s[0xA8:0xC0] = text(path) if flip(0.8) else literal(path)
    struct.pack_into('<Q', s, 0xC0, rng.choice([1, 2, 5]))
    name = word(rng.choice([0, 0, 1, 3, 12]))
    s[0xC8:0xC8 + len(name) + 1] = name + b'\0'
    s[0x190] = rng.randrange(2)
    struct.pack_into('<Q', s, 0x198, rng.choice([0, 0, 1, 4]))
    self_ = alloc(bytes(s))
    for fn in (READ, OPEN, CLOSE):
        for i in range(6):
            o = shared()
            stack += [(fn, i, 8, 0, 8, o), (fn, i, 8, 8, 8, o)]
    ret += [(READY, i, 0, int(i < 8 and flip(0.75))) for i in range(48)]
    ret += [(NEWA, i, 0, alloc(b'', 0x80)) for i in range(48)]
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (DESTROY, FREE, READY, NEWA, READ, OPEN, CLOSE, POP, GROW, CLEAR, SORT)
              for i in range(32) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: self_}, chunks, {'ret': ret, 'stack': stack}))
