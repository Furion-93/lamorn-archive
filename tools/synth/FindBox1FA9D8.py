# Entry states for FindBox1FA9D8 (0x71001FA9D8), hand-made: random box trees (32-byte nodes at tree+0x10:
# min, max, first, count, leaf flag; 24-byte item boxes at tree+0x20) of depth 1 to 3 with 1 to 5
# children / items per node, some with zero or negative counts; points inside an item (phase 1 hit),
# inside a node but between its items, and outside the whole tree (nearest search with pruning and the
# child swap). AabbContains runs natively.
#   tools/synthsnap.py Fn_71001FA9D8 tools/synth/FindBox1FA9D8.py
#   tools/equiv.py Fn_71001FA9D8 --real --no-step-in --native 0x71001FAE58
import random
import struct

A = 0x7700000000


def box(rng, lo, hi):
    a = [rng.uniform(lo[k], hi[k]) for k in range(3)]
    b = [rng.uniform(lo[k], hi[k]) for k in range(3)]
    return [min(a[k], b[k]) for k in range(3)], [max(a[k], b[k]) for k in range(3)]


def build(rng):
    nodes = []   # [min, max, first, count, leaf]
    items = []

    def make_at(at, depth, lo, hi):
        mn, mx = lo, hi
        if depth == 0 or rng.random() < 0.3:
            n = rng.choice([0, -2, 1]) if rng.random() < 0.1 else rng.randint(1, 5)
            first = len(items)
            for _ in range(max(n, 0)):
                grow = 30.0 if rng.random() < 0.2 else 0.0
                items.append(box(rng, [v - grow for v in mn], [v + grow for v in mx]))
            nodes[at] = [mn, mx, first, n, 1]
        else:
            n = rng.randint(1, 4)
            first = len(nodes)
            for _ in range(n):
                nodes.append(None)
            nodes[at] = [mn, mx, first, n, 0]
            for k in range(n):
                b = box(rng, mn, mx)
                make_at(first + k, depth - 1, b[0], b[1])

    nodes.append(None)
    root = box(rng, [-100.0] * 3, [100.0] * 3)
    make_at(0, rng.randint(1, 3), root[0], root[1])
    return nodes, items


STATES = []
for case in range(48):
    rng = random.Random(0x1FA9D8 + case)
    nodes, items = build(rng)
    tree, nbuf, ibuf, pt = [A + case * 0x1000000 + k * 0x100000 for k in range(4)]
    nb = bytearray(32 * len(nodes))
    for i, (mn, mx, first, n, leaf) in enumerate(nodes):
        struct.pack_into('<6fihH', nb, 32 * i, *mn, *mx, first, n, leaf)
    ib = bytearray(24 * max(len(items), 1))
    for i, (mn, mx) in enumerate(items):
        struct.pack_into('<6f', ib, 24 * i, *mn, *mx)
    kind = case % 4
    if kind == 0 and items:
        mn, mx = rng.choice(items)
        p = [rng.uniform(mn[k], mx[k]) for k in range(3)]
    elif kind == 1:
        mn, mx = nodes[0][0], nodes[0][1]
        p = [rng.uniform(mn[k], mx[k]) for k in range(3)]
    else:
        p = [rng.uniform(-160.0, 160.0) for _ in range(3)]
        p[rng.randrange(3)] = rng.choice([-1, 1]) * rng.uniform(110.0, 200.0)
    t = bytearray(0x30)
    struct.pack_into('<Q', t, 0x10, nbuf)
    struct.pack_into('<Q', t, 0x20, ibuf)
    chunks = [(tree, bytes(t)), (nbuf, bytes(nb)), (ibuf, bytes(ib)), (pt, struct.pack('<3f', *p))]
    STATES.append(({0: tree, 1: pt}, chunks))
