# Entry states for 0x710049F8E8 (src/ctor/Ctor49F8E8.cpp): collect the joints of a tree of parts. x0 is the root part
# (definition +0x30, joint arrays +0x50 / +0x70 / +0x90 / +0xB0, children: count +0xC8, 0x20-byte entries +0xD0 with
# two pointers +8 / +0x10) and holds eight vectors of {id, joint} +0x150.. {arena, buffer, count, capacity, data}; x1 is
# the arena {.., base +8, size +0x10, used +0x18} with the capacities +0x20 .. +0x2C. With the flag +0x250 set it only
# makes eight hash maps ready. A definition has four lists (counts +0x50 / +0x70 / +0x90 / +0xB0, data behind them) whose
# entries hold an id +0x20 and maybe a second one ([+0x50]+8). Vectors that are full are grown by stubs.
# Never run: what handles the local empty vector being the object's own, or a vector that still holds something after it
# was emptied (the copy and the second release of each vector).
#   tools/synthsnap.py 0x710049F8E8 tools/synth/Ctor49F8E8.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71004A1980=2:0,0x71004A1A60=2:0,0x7100BCB160=2:0 tools/equiv.py
#   0x710049F8E8 --real --no-step-in --max-insns 100000 --max-calls 800
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
HEAPFREE, NEW = 0x710007A864, 0x71000227C0
GROW = (0x7100BCB160, 0x71004A1980, 0x71004A1A60)
SORT = (0x71004A10E0, 0x710022FD30, 0x710029FC90)
INIT = (0x71004A1298, 0x71004A13E8, 0x71004A14F8)
# list: count in the definition, entry size, joints of the part, first vector, capacity in the arena, its grow stub
LISTS = ((0x50, 0x68, 0x50, 0x150, 0x20, 0), (0x70, 0x70, 0xB0, 0x190, 0x2C, 1), (0x90, 0x58, 0x90, 0x1D0, 0x28, 2),
         (0xB0, 0x80, 0x70, 0x210, 0x24, 0))
STATES = []
rng = random.Random(0x49F8E8)

for case in range(200):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    heaps(b, rng, HEAPFREE, A, 0x1000)
    root, arena, base, old, pool, defs, joints, kids = [b.alloc() for _ in range(8)]
    ret, stack, mem = [], [], []
    put(root + 0x250, bytes([1 if case % 20 == 3 else rng.choice([0, 0, 2])]))
    # the tree
    tree = {}
    for i in range(rng.choice([1, 1, 2, 4, 6, 9])):
        tree[i] = []
        if i:
            tree[rng.randrange(i)].append(i)
    part = [root] + [pool + 0x200 * i for i in range(1, len(tree))]
    lists = {}
    for i, children in tree.items():
        d = defs + 0x1000 * i
        put(part[i] + 0x30, q(d))
        put(part[i] + 0xC8, w(len(children), 0) + q(kids + 0x400 * i))
        for k, c in enumerate(children):
            put(kids + 0x400 * i + 0x20 * k, q(0, part[c], 0) if rng.random() < 0.5 else q(0, rng.getrandbits(40), part[c]))
        for n, (at, size, has, _, _, _) in enumerate(LISTS):
            count = rng.choice([0, 0, 1, 2, 3, 5])
            put(d + at, w(count if count or rng.random() < 0.8 else -1, 0) + q(d + 0x100 + 0x300 * n))
            put(part[i] + has, q(joints + 0x1000 * i + 0x200 * n))
            for k in range(count):
                e = d + 0x100 + 0x300 * n + size * k
                other = rng.choice([0, 1, 1, 2])
                put(e + 0x20, w(rng.getrandbits(32)))
                put(e + 0x50, q(d + 0xF00 + 0x10 * k if other else 0))
                if other:
                    put(d + 0xF00 + 0x10 * k + 8, w(rng.getrandbits(31) if (k + n) % 5 != 4 else -1))
                lists.setdefault((i, n), []).append(bool(other) and (k + n) % 5 != 4)
    # the vectors as they are, and the new capacities: enough for all, or less, then a stub grows them
    caps = [rng.choice([0, 1, 2, 4, 64, 64]) for _ in LISTS]
    # The list of parts still to visit has room for (parts by the arena) + 1; past that the original writes over its own
    # stack frame, so a tree that needs more is only used where one free slot is enough (2 parts at once, room for 1).
    todo, most_todo = [0], 1
    while todo:
        todo += tree[todo.pop()]
        most_todo = max(most_todo, len(todo))
    if most_todo > caps[3] + 1 and (most_todo, caps[3]) != (2, 0):
        caps[3] = most_todo - 1
    size = rng.choice([0x8000, 0x8000, 0x900, 0x300, 0x10])
    for n, (at, _, has, vec, room, _) in enumerate(LISTS):
        put(arena + room, w(caps[n]))
        for k in range(2):
            data = old + 0x1000 * (2 * n + k)
            v = root + vec + 0x20 * k
            mine = rng.choice([data, data, 0, v])
            put(v, q(rng.choice([0, arena]), rng.choice([0, mine, v])) + w(rng.randrange(9), 0 if case % 7 else 2) + q(mine))
            ret.append((NEW, 2 * n + k, 0, base + 0x100000 + 0x1000 * (2 * n + k)))
    put(arena, q(rng.getrandbits(40), base + rng.choice([0, 4, 9]), size, rng.choice([0, 0, 8, 0x10])))
    # the walk, for what the stubs that grow a vector leave: a larger capacity and a new buffer
    calls, have, room = {}, {}, {}

    def push(n, k):
        v = (n, k)
        if have.get(v, 0) >= room.setdefault(v, caps[n]):
            t = GROW[LISTS[n][5]]
            calls[t] = calls.get(t, -1) + 1
            room[v] = 2 * room[v] or 4
            at = root + LISTS[n][3] + 0x20 * k
            mem.extend([(t, calls[t], None, at + 0x14, 4, room[v]),
                        (t, calls[t], None, at + 0x18, 8, base + 0x200000 + 0x10000 * (2 * n + k) + 0x1000 * calls[t])])
        have[v] = have.get(v, 0) + 1

    todo = [0]
    while todo:
        i = todo.pop()
        todo += tree[i]
        for n in range(len(LISTS)):
            for other in lists.get((i, n), ()):
                push(n, 0)
                if other:
                    push(n, 1)
    stack += quiet((HEAPFREE, NEW) + GROW + SORT + INIT, 48)
    STATES.append(({0: root, 1: arena}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
