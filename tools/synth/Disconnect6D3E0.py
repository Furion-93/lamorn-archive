# States for Fn_7100B6D3E0 (0x7100B6D3E0, takes a listener out of the group of a key and drops groups that got empty):
# x0 +0x1050 count and +0x1058 groups of 0x20 bytes {16 byte key, count, capacity, listeners}, a listener (0x20 bytes)
# {object, member function pointer (two words), the pointer of a tracked one or 0}; x1 the key, x2 the listener.
# Memory goes back through the table of allocators at 0x710182C348 (one per 1 MB), vtable +0x30 is a stub.
#   tools/synthsnap.py 0x7100B6D3E0 tools/synth/Disconnect6D3E0.py
#   tools/equiv.py 0x7100B6D3E0 --real --no-step-in --native 0x7100B6D6F8
# Covers 100 %; only the leftover x1 differs (no result: the function returns nothing and its caller does not read it).
import random
import struct

A = 0x7700000000
FREE = 0x71000490DC     # stand-in
STATES = []


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


for case in range(200):
    rnd = random.Random(0x6D3E0 + case)
    obj, groups, lists, key, item = A, A + 0x4000, A + 0x8000, A + 0x2000, A + 0x2100
    table, alloc, vt = A + 0x100000, A + 0x3000, A + 0x3100
    n = rnd.choice([0, 1, 1, 2, 3, 4])

    def listener(k):
        kind = rnd.random()
        fn = rnd.choice([0x7100001000, 0x7100001000, 0x7100002000, 0])
        adj = rnd.choice([0, 0, 2, 1])
        return (A + 0x900000 + 0x10 * rnd.randrange(2), fn, adj, 0 if kind < 0.5 else A + 0xA00000 + 0x10 * rnd.randrange(2))

    want = listener(0)
    keys = [(rnd.randrange(3), rnd.randrange(2)) for _ in range(n)]
    chunks = [(obj + 0x1050, struct.pack('<IIQ', n, 4, groups)), (item, q(*want)),
              (key, q(*(rnd.choice(keys) if keys and rnd.random() < 0.85 else (9, 9)))),
              (0x710182C348, q(A, 0, table)), (0x710182C368, q(alloc)), (alloc, q(vt)), (vt + 0x30, q(FREE)),
              (table, q(*(rnd.choice([0, alloc]) for _ in range(16))))]
    for g in range(n):
        c = rnd.choice([0, 1, 1, 2, 3, 5])
        ls = [want if rnd.random() < 0.5 else listener(k) for k in range(c)]
        p = lists + 0x200 * g if c or rnd.random() < 0.5 else 0
        chunks.append((groups + 0x20 * g, q(*keys[g]) + struct.pack('<IIQ', c, 8, p)))
        if c:
            chunks.append((p, b''.join(q(*x) for x in ls)))
    STATES.append(({0: obj, 1: key, 2: item}, chunks))
