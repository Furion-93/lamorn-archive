# Entry states for fn_71003456F4 (FindVolume3456F4) with the stack argument `exact` 0 or 1: a world whose
# tree is one leaf with a list of volumes around the point (inside or outside their bounds on one axis,
# planes near or far), some with an owner that resolves (Init1A0740 returns a volume and a reference
# through x8), and the type bits, mode and `any` varied.
#   tools/synthsnap.py 0x71003456F4 tools/synth/FindVolume3456F4.py
#   tools/equiv.py fn_71003456F4 --real --max-insns 60000
import random
import struct

BASE = 0x7700000000
RESOLVE = 0x71001A0740
CONTAINS, EXACT, MISSING = 0x71001A3BF4, 0x71001A3D00, 0x71001A0474
STATES = []
rnd = random.Random(4)
P = (1.0, 2.0, 3.0)


def volume(addr, chunks, owner):
    v = bytearray(0x84)
    struct.pack_into('<Q', v, 0x20, owner)
    struct.pack_into('<I', v, 0x40, rnd.choice([0x00010001, 0x00010003, 0x00020001, 0x00010004]))
    struct.pack_into('<ff', v, 0x44, rnd.choice([10.0, 0.5]), rnd.choice([10.0, -5.0]))
    struct.pack_into('<fff', v, 0x4C, 0.0, 0.0, 1.0)
    struct.pack_into('<fff', v, 0x60, 0.0, 0.0, rnd.choice([0.0, -40.0]))
    lo = [p - 1.0 for p in P]
    hi = [p + 1.0 for p in P]
    if rnd.random() < 0.3:
        k = rnd.randrange(3)
        if rnd.random() < 0.5:
            lo[k] += 5.0
        else:
            hi[k] -= 5.0
    struct.pack_into('<fff', v, 0x6C, *lo)
    struct.pack_into('<fff', v, 0x78, *hi)
    chunks.append((addr, bytes(v)))


for case in range(64):
    world, point, node, items, owner = (BASE + k * 0x1000000 for k in range(5))
    chunks = [(point, struct.pack('<fff', *P))]
    n = rnd.randrange(1, 5)
    # the tree: the leaf alone, or a split node (kind 4, 2 or other) in front of it as the last node
    kind = rnd.choice([None, 4, 2, 7])
    leaf = bytearray(0x58)
    struct.pack_into('<iIQ', leaf, 0x48, n, 0, items)
    if kind is None:
        chunks.append((world + 0x14AE0, struct.pack('<iIQ', 1, 0, node)))
        chunks.append((node, bytes(leaf)))
    else:
        top = bytearray(0x58)
        struct.pack_into('<I', top, 0, kind)
        struct.pack_into('<fff', top, 0x1C, rnd.choice([0.0, 5.0]), rnd.choice([0.0, 5.0]), rnd.choice([0.0, 5.0]))
        struct.pack_into('<QQQQ', top, 0x28, node, node, node, node)
        chunks.append((world + 0x14AE0, struct.pack('<iIQ', 2, 0, node)))
        chunks.append((node, bytes(leaf)))
        chunks.append((node + 0x58, bytes(top)))
    # the cached point: none, the same point (its list is the leaf's) or another one
    cached = rnd.randrange(3)
    chunks.append((world + 0x10, struct.pack('<QfffB', node + 0x48, P[0], P[1], P[2] + (0 if cached == 1 else 1.0),
                                             1 if cached else 0)))
    chunks.append((owner + 0x610, struct.pack('<i', rnd.randrange(2))))
    vols = []
    calls = {'stack': [], 'ret': []}
    resolves = 0
    for k in range(n):
        va = BASE + 0x10000000 + k * 0x100000
        vols.append(va)
        volume(va, chunks, owner if rnd.random() < 0.4 else 0)
    for r in range(n):
        target = vols[rnd.randrange(n)] if rnd.random() < 0.8 else 0
        ref = BASE + 0x20000000 + r * 0x1000
        chunks.append((ref + 8, struct.pack('<i', rnd.choice([1, 3]))))
        calls['stack'].append((RESOLVE, r, 8, 0, 8, target))
        calls['stack'].append((RESOLVE, r, 8, 8, 8, ref))
    chunks.append((items, b''.join(struct.pack('<Q', a) for a in vols)))
    regs = {0: world, 1: point, 2: rnd.choice([1, 1, 3, 5]), 3: rnd.choice([1, 3]), 4: rnd.randrange(2),
            5: BASE + 0x30000000, 6: BASE + 0x31000000, 7: rnd.randrange(3)}
    for c in range(8):
        calls['ret'].append((CONTAINS, c, 0, 1 if rnd.random() < 0.8 else 0))
        calls['ret'].append((EXACT, c, 0, 1 if rnd.random() < 0.8 else 0))
        calls['ret'].append((MISSING, c, 0, 0 if rnd.random() < 0.8 else 1))
    calls['args'] = [(0, 4, 1 if case % 4 else 0)]
    STATES.append((regs, chunks, calls))
