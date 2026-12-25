# States for Fn_710094F658 (0x710094F658, starts a path between two points on a nav mesh): self (+0x00 the
# mesh list {count, meshes +0x08}, +0x08 the mesh id looked for at mesh+0x23624, +0x10 the path entry count,
# entries of 0x28 bytes from +0x18, +0x580/+0x584 lengths, +0x588 the search radius); the mesh's nodes
# (mesh+0x23690, 0x38 bytes each: position, three floats, kind +0x34). All callees are stubbed but
# Vec3Length: the two NearestNode calls write the start / end node into the int they get (or -1), ToLocal
# returns points near (or exactly at) the nodes, Fn_710094FAF4 returns true or false and the path search
# Fn_710094FBB8 a result and sets self's entry count (0..5).
#   tools/synthsnap.py 0x710094F658 tools/synth/Path94F658.py
#   tools/equiv.py 0x710094F658 --real --no-step-in --native 0x7100482E10
import random
import struct

A = 0x7700000000
NEAREST, TOLOCAL, FAF4, FBB8 = 0x71003EE768, 0x7100506DAC, 0x710094FAF4, 0x710094FBB8


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(200):
    rnd = random.Random(9465 + case)
    self_, lst, arr, a1, a2 = A, A + 0x10000000, A + 0x20000000, A + 0x30000000, A + 0x40000000
    meshes = [A + 0x50000000 + i * 0x1000000 for i in range(3)]
    nodes = A + 0x60000000
    chunks = []
    nm = rnd.choice([0, 1, 2, 3])
    target = rnd.randrange(1 << 20)
    which = rnd.randrange(nm) if nm and rnd.random() < 0.9 else -1
    for i in range(nm):
        mb = bytearray(0x78)
        struct.pack_into('<I', mb, 0, target if i == which else target ^ 0x55)
        struct.pack_into('<Q', mb, 0x6C, nodes)
        chunks.append((meshes[i] + 0x23624, bytes(mb)))
    chunks.append((lst, struct.pack('<iIQ', nm, 0, arr)))
    chunks.append((arr, b''.join(struct.pack('<Q', m) for m in meshes[:max(nm, 1)])))
    nn = 4
    nb = bytearray(0x38 * nn)
    pos = []
    for k in range(nn):
        p = [rnd.uniform(-10, 10) for _ in range(3)]
        pos.append(p)
        struct.pack_into('<fff', nb, 0x38 * k, *p)
        struct.pack_into('<fff', nb, 0x38 * k + 0xC, *[rnd.uniform(-1, 1) for _ in range(3)])
        struct.pack_into('<I', nb, 0x38 * k + 0x34, 3 if rnd.random() < 0.2 else rnd.choice([0, 1, 2]))
    chunks.append((nodes, bytes(nb)))
    n1 = rnd.randrange(nn) if rnd.random() < 0.92 else -1
    n2 = (n1 if rnd.random() < 0.3 else rnd.randrange(nn)) if rnd.random() < 0.92 else -1
    s = bytearray(0x590)
    struct.pack_into('<Q', s, 0, lst)
    struct.pack_into('<I', s, 8, 0xFFFFFFFF if case % 17 == 5 else target)
    for off in range(0x18, 0x580, 4):
        struct.pack_into('<f', s, off, rnd.uniform(-10, 10))
    struct.pack_into('<ff', s, 0x580, rnd.uniform(0, 5), rnd.uniform(0, 5))
    struct.pack_into('<f', s, 0x588, rnd.uniform(1, 4))
    if rnd.random() < 0.5 and n1 >= 0:
        # path entries 1 and 2 near the start: the turn test (a dot product) in (0, 1) and beyond
        e1 = [p + rnd.uniform(-1, 1) for p in pos[n1]]
        e2 = [p + rnd.uniform(-1, 1) for p in e1]
        struct.pack_into('<fff', s, 0x4C, *e1)
        struct.pack_into('<fff', s, 0x74, *e2)
    chunks.append((self_, bytes(s)))
    p1 = [rnd.uniform(-10, 10) for _ in range(3)]
    p2 = list(p1) if rnd.random() < 0.25 else [rnd.uniform(-10, 10) for _ in range(3)]
    if rnd.random() < 0.15:
        p2[0] = p1[0]
    chunks.append((a1, struct.pack('<fff', *p1)))
    chunks.append((a2, struct.pack('<fff', *p2)))
    stack = [(NEAREST, 0, 2, 0, 4, n1 & 0xFFFFFFFF), (NEAREST, 1, 2, 0, 4, n2 & 0xFFFFFFFF)]
    ret = []
    for occ, n in ((0, n1), (1, n2)):
        base = pos[n] if n >= 0 else [0.0, 0.0, 0.0]
        r = rnd.random()
        if r < 0.35:
            q = list(base)
        elif r < 0.5:
            q = list(base)
            q[rnd.randrange(3)] += rnd.choice([0.3, -0.3, 0.00001, 0.6, -0.6])
        elif r < 0.7:
            q = [b + rnd.uniform(-0.2, 0.2) for b in base]
        else:
            q = [b + rnd.uniform(-3, 3) for b in base]
        ret += [(TOLOCAL, occ, 32 + k, fb(q[k])) for k in range(3)]
    ret.append((FAF4, 0, 0, rnd.choice([0, 1, 1])))
    ret.append((FBB8, 0, 0, rnd.choice([0, 0, 1, 2, 4])))
    mem = [(FBB8, 0, 0, 0x10, 4, rnd.choice([0, 1, 2, 3, 3, 4, 5]))]
    STATES.append(({0: self_, 1: a1, 2: a2}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
