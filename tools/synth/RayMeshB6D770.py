# Entry states for RayMeshB6D770 (0x7100B6D770), hand-made: a mesh of 9 triangles (two layers facing
# up, one facing down, a vertical one, a sliver, one with huge coordinates whose normal overflows, a
# tiny one) under a tree of inner nodes (one empty, one of an unknown type) and leaves, and rays that
# hit several triangles (the length shrinks), graze, miss, run parallel, start inside or behind, with
# a huge direction; every fourth state uses the custom triangle test.
#   tools/synthsnap.py 0x7100B6D770 tools/synth/RayMeshB6D770.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100B6D770 --real --no-step-in --native 0x7100B6DC90 --max-insns 30000
# (the original keeps 1.0 in s0 when it returns; the result is w0)
import random
import struct

A = 0x7700000000

V = [(0, 0, 0), (4, 0, 0), (0, 4, 0), (4, 4, 0),          # 0-3 z = 0
     (0, 0, 1), (4, 0, 1), (0, 4, 1), (4, 4, 1),          # 4-7 z = 1
     (2, 0, -1), (2, 4, -1), (2, 0, 3),                   # 8-10 vertical x = 2
     (1, 1, 2), (1.000001, 1, 2), (3, 3, 2),              # 11-13 sliver
     (1e20, 0, 5), (0, 1e20, 5), (-1e20, -1e20, 5),       # 14-16 huge
     (2, 2, 0.5), (2.0001, 2, 0.5), (2, 2.0001, 0.5)]     # 17-19 tiny
T = [(0, 1, 2, 0), (1, 3, 2, 1), (4, 6, 5, 2), (5, 6, 7, 0), (8, 9, 10, 1), (11, 12, 13, 2),
     (14, 15, 16, 0), (17, 18, 19, 1), (2, 3, 6, 2)]


def box(ids):
    pts = [V[i] for t in ids for i in T[t][:3]]
    return [min(p[k] for p in pts) for k in range(3)], [max(p[k] for p in pts) for k in range(3)]


# (min, max, first, count, type)
NODES = []
def node(mn, mx, first, count, typ):
    NODES.append((mn, mx, first, count, typ))
NODES += [None] * 9
lo, hi = box(range(9))
NODES[0] = (lo, hi, 1, 5, 0)                      # root: children 1-5
NODES[1] = (*box([0, 1, 2, 3]), 6, 2, 0)          # inner: children 6-7
NODES[2] = (*box([4, 5]), 4, 2, 1)                # leaf: tris 4-5
NODES[3] = ([0, 0, 0], [1, 1, 1], 0, 0, 0)        # empty inner
NODES[4] = (*box([6, 7, 8]), 6, 3, 1)             # leaf: tris 6-8
NODES[5] = (lo, hi, 0, 3, 2)                      # unknown type
NODES[6] = (*box([0, 1]), 0, 2, 1)
NODES[7] = (*box([2, 3]), 2, 2, 1)
NODES[8] = ([0, 0, 0], [1, 1, 1], 0, 0, 1)        # empty leaf

RAYS = [((1, 1, 5), (0, 0, -1), 10), ((1, 1, 5), (0, 0, -1), 3.5), ((3, 1, -2), (0, 0, 1), 10),
        ((1, 1, 0.5), (0, 0, 1), 10), ((1, 1, 0.5), (0, 0, -1), 10), ((-1, 2, 0.5), (1, 0, 0), 10),
        ((5, 2, 0.5), (-1, 0, 0), 10), ((-1, -1, 5), (0, 0, -1), 10), ((1, 1, 5), (1, 0, 0), 10),
        ((2, 2, 5), (0, 0, -1), 10), ((2.00003, 2.00003, 5), (0, 0, -1), 10), ((0, 0, 5), (0, 0, -1), 10),
        ((4, 4, 5), (0, 0, -1), 10), ((1.5, 1.5, 5), (0, 0, -1e20), 1e-19), ((1, 2, 5), (0.3, 0.1, -1), 20),
        ((1, 1, 7), (0, 0, -1), 10), ((10, 10, 10), (-1, -1, -1), 30), ((1, 1, 5), (0, 0, -1), 0),
        ((1, 1, 1), (0, 0, -1), 10), ((3.5, 3.5, 5), (0, 0, -1), 4.5), ((1, 3, -5), (0.05, -0.05, 1), 100),
        ((0.5, 0.5, 6), (0, 0, -1), 6)]

STATES = []
for case, (o, d, ln) in enumerate(RAYS * 2):
    base = A + case * 0x1000000
    ray, mesh, verts, tris, nodes, mats, nrm, tout, back = [base + k * 0x10000 for k in range(9)]
    r = bytearray(0x40)
    struct.pack_into('<13f', r, 0, *o, 11, 12, 13, 14, 15, 16, *d, ln)
    m = bytearray(0x48)
    struct.pack_into('<Q', m, 0x10, verts)
    struct.pack_into('<Q', m, 0x20, tris)
    struct.pack_into('<Q', m, 0x30, nodes)
    struct.pack_into('<Q', m, 0x40, mats)
    vb = b''.join(struct.pack('<3f', *v) for v in V)
    tb = b''.join(struct.pack('<3ih2x', *t) for t in T)
    nb = b''.join(struct.pack('<6fiHH', *mn, *mx, f, c, ty) for mn, mx, f, c, ty in NODES)
    mb = b''.join(struct.pack('<QQI', 0x1111000000000000 + k, 0x2222000000000000 + k * 7, 0x33330000 + k)
                  for k in range(3))
    custom = case % 4 == 3
    STATES.append(({0: ray, 1: mesh, 2: int(custom), 3: nrm, 4: tout, 5: back},
                   [(ray, bytes(r)), (mesh, bytes(m)), (verts, vb), (tris, tb), (nodes, nb), (mats, mb),
                    (nrm, struct.pack('<4f', 7, 8, 9, 10)), (tout, struct.pack('<4f', 21, 22, 23, 24)),
                    (back, bytes([0x5A] * 8))]))
