# States for Fn_7100873E04 (0x7100873E04, reads a list of hits and drops those the settings do not want): x0 +0x20
# (+0x90) the source, +0x30 settings (+0x08 / +0xA8 sorted ids, +0xF0 their states, +0x110 / +0x111 the wanted one),
# +0x40 the list {count, on the heap?, count and entries (0x14 bytes) inside, count +0x290 and entries +0x298 on the
# heap, +0x2A0 the entries in use}. The query 0x7100275030 and the copy 0x71002748E0 are stubs that give a result.
#   tools/synthsnap.py 0x7100873E04 tools/synth/FilterHits873E04.py; tools/equiv.py 0x7100873E04 --real --no-step-in
# Covers 98 %; only leftover x4-x6 at 0x7100019F00 differ, which takes x0 alone.
import random
import struct

A = 0x7700000000
QUERY, COPY, FREE = 0x7100275030, 0x71002748E0, 0x71000490DC
STATES = []


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def u(*v):
    return struct.pack('<%dI' % len(v), *v)


for case in range(200):
    rnd = random.Random(0x873E04 + case)
    obj, src, cfg, ids, flags, heap = A, A + 0x1000, A + 0x2000, A + 0x3000, A + 0x3800, A + 0x5000
    table, alloc, vt = A + 0x100000, A + 0x4000, A + 0x4100
    n, k, on_heap = rnd.choice([0, 1, 2, 3, 6, 9]), rnd.choice([0, 1, 2, 4, 7]), rnd.choice([0, 1])
    known = sorted(rnd.sample(range(12), k))
    items = heap if on_heap else obj + 0x4C
    entries = b''.join(u(rnd.randrange(12), *(0x1000 * i + j for j in range(4))) for i in range(n))
    temp = rnd.choice([0, heap + 0x800])
    chunks = [(obj + 0x20, q(src)), (obj + 0x30, q(cfg)), (src + 0x90, q(src + 0x100)),
              (obj + 0x40, u(77) + bytes([on_heap]) + bytes(3) + u(55)), (items, entries + bytes(0x14)),
              (obj + 0x2D0, u(33, 0) + q(heap, items)), (cfg + 8, u(k)), (cfg + 0xA8, q(ids)),
              (cfg + 0xF0, q(flags if rnd.random() < 0.9 else 0)), (cfg + 0x110, bytes([rnd.choice([0, 1]), rnd.choice([0, 1])])),
              (ids, u(*known, 0xFFFF)), (flags, bytes(rnd.choice([0, 1]) for _ in range(8))),
              (0x710182C348, q(A, 0, table)), (0x710182C368, q(alloc)), (alloc, q(vt)), (vt + 0x30, q(FREE)),
              (table, q(*(rnd.choice([0, alloc]) for _ in range(16))))]
    calls = {'stack': [(QUERY, 0, 8, 0x10, 8, src + 0x200), (QUERY, 0, 8, 0x18, 1, int(rnd.random() < 0.93)),
                       (COPY, 0, 2, 0, 8, 0), (COPY, 0, 2, 8, 8, temp)],
             'mem': [(COPY, 0, 1, 0, 4, n), (COPY, 0, 1, 0x290 if on_heap else 8, 4, n)]}
    STATES.append(({0: obj}, chunks, calls))
