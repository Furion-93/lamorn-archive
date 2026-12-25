# Entry states for Fn_71004811F4 (a shape query over a node: type 2, bounds at +4..+0x1C, n children at +0x30
# with their boxes at +0x38 (0x18 each), shapes at +0x48 (0x48 each: sub-shape or 0, a 3x4 matrix at +8, a
# record at +0x38) and ids at +0x28), hand-made: query boxes that overlap the node or miss it on one axis,
# children that overlap or miss, leaf and nested shapes whose tests hit or miss (their return value).
#   tools/synthsnap.py 0x71004811F4 tools/synth/Query4811F4.py
#   tools/equiv.py 0x71004811F4 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
LEAF, NESTED = 0x71008CDDA0, 0x7100481480


def box(lo, hi):
    return struct.pack('<6f', *lo, *hi)


STATES = []
for case in range(12):
    base = A + case * 0x1000000
    node, q, a2, out, boxes, shapes, ids, sub, mat, rec, buf = [base + k * 0x100000 for k in range(11)]
    n = [0, 1, 2, 3, 4, 5][case % 6]
    miss = case in (4, 11)       # the query misses the node on one axis
    nd = bytearray(0x50)
    struct.pack_into('<I', nd, 0, 2 if case != 6 else 1)
    nd[4:0x1C] = box((0, 0, 0), (10, 10, 10))
    struct.pack_into('<QQiiQQQ', nd, 0x20, 0, ids, n, 0, boxes, 0, shapes)
    lo = [1.0, 1.0, 1.0]
    hi = [9.0, 9.0, 9.0]
    if miss:
        ax = case % 3
        lo[ax], hi[ax] = (11.0, 12.0) if case < 6 else (-5.0, -1.0)
    chunks = [(node, bytes(nd)), (q, box(lo, hi))]
    bx = bytearray(0x18 * max(n, 1))
    sh = bytearray(0x48 * max(n, 1))
    idt = bytearray(4 * max(n, 1))
    ret = []
    nleaf = nnest = 0
    for i in range(n):
        k = (case + i) % 7
        if k == 3:
            bx[0x18 * i:0x18 * i + 0x18] = box((20, 0, 0), (30, 5, 5))        # misses on x
        elif k == 5:
            bx[0x18 * i:0x18 * i + 0x18] = box((0, 0, -8), (5, 5, -2))        # misses on z
        else:
            bx[0x18 * i:0x18 * i + 0x18] = box((i, 0, 0), (i + 2, 3, 3))
        nested = (case + i) % 2
        struct.pack_into('<Q', sh, 0x48 * i, sub + 0x100 * i if nested else 0)
        struct.pack_into('<12f', sh, 0x48 * i + 8, *[float(j + i) for j in range(12)])
        struct.pack_into('<QI', sh, 0x48 * i + 0x38, 0x5000 + i, 0x60 + case)
        struct.pack_into('<I', idt, 4 * i, 0x900 + 16 * case + i)
        if k not in (3, 5):
            hit = (case * 3 + i) % 3 != 0
            if nested:
                ret.append((NESTED, nnest, 0, 1 if hit else 0))
                nnest += 1
            else:
                ret.append((LEAF, nleaf, 0, 1 if hit else 0))
                nleaf += 1
    chunks += [(boxes, bytes(bx)), (shapes, bytes(sh)), (ids, bytes(idt))]
    for i in range(n):
        chunks.append((sub + 0x100 * i, bytes(0x40)))
    a = bytearray(0x48)
    struct.pack_into('<Q', a, 0, 0x7800000000 + case)
    struct.pack_into('<12f', a, 8, *[float(-j) for j in range(12)])
    struct.pack_into('<QI', a, 0x38, 0x4000 + case, 0x20)
    chunks.append((a2, bytes(a)))
    # output list: {count, capacity, data}
    chunks.append((out, struct.pack('<iiQ', case % 2, 16, buf)))
    chunks.append((buf, bytes(0x100)))
    STATES.append(({0: node, 1: q, 2: a2, 3: out}, chunks, {'ret': ret}))
