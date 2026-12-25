# Entry states for SetTransform373D10 (0x7100373D10), hand-made: generated inputs give the two point sets
# huge counts (every run hits the instruction limit). Here both sets hold 0..6 points, the index wrap bit
# is set or not, the owner's pose equals the new one (nothing happens), is within FLT_EPSILON..0.001, or
# differs, and owner and shape have 0..2 listeners (member function pointers).
#   tools/synthsnap.py 0x7100373D10 tools/synth/ShapeSetTransform373D10.py
#   tools/equiv.py 0x7100373D10 --real --no-step-in
import os
import random
from fractions import Fraction
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

A = 0x7700000000
LISTEN = 0x71000691E0      # a big two-argument function as the member function: a stub


def fl(vals):
    return b''.join(struct.pack('<I', fbits(v)) for v in vals)


def f32(v):
    return struct.unpack('<f', struct.pack('<f', v))[0]


def mul(m, l):
    """rows of local (3x4) times m (3x4 rows, the 4th column a translation), rounded as the function
    computes them (a product, two fused multiply-adds, then the translation added)"""
    out = []
    for i in range(3):
        row = []
        for j in range(4):
            v = f32(f32(m[0][j]) * f32(l[i][0]))
            v = f32(Fraction(f32(m[1][j])) * Fraction(f32(l[i][1])) + Fraction(v))
            v = f32(Fraction(f32(m[2][j])) * Fraction(f32(l[i][2])) + Fraction(v))
            row.append(f32(v + (f32(l[i][3]) if j == 3 else 0.0)))
        out.append(row)
    return out


STATES = []
rnd = random.Random(3)
for case in range(64):
    base = A + case * 0x1000000
    self_, owner, pose, mtx, src1, src2, dst1, dst2, lis1, lis2, arg = [base + k * 0x100000 for k in range(11)]
    m = [[rnd.uniform(-2, 2) for _ in range(4)] for _ in range(3)]
    l = [[rnd.uniform(-2, 2) for _ in range(4)] for _ in range(3)]
    n = mul(m, l)
    near = case % 4
    if near == 0:
        p = [row[:] for row in n]                                  # the same pose: returns early
    elif near == 1:
        k = (case // 4) % 12                                       # equal up to one element (moved by 0.01)
        p = [row[:] for row in n]
        p[k // 4][k % 4] += 0.01
    else:
        p = [[rnd.uniform(-3, 3) for _ in range(4)] for _ in range(3)]
    n1 = rnd.choice([0, 1, 2, 3, 6]) if case >= 8 else 3
    n2 = rnd.choice([0, 1, 4])
    looped = rnd.random() < 0.5
    nl_owner, nl_self = case % 3, (case // 3) % 3
    chunks = []
    chunks.append((mtx, fl([v for row in m for v in row])))
    pb = bytearray(0x48)
    pb[0:0x30] = fl([v for row in p for v in row])
    chunks.append((pose, bytes(pb)))
    ob = bytearray(0x180)
    struct.pack_into('<Q', ob, 0x38, pose)
    ob[0x138:0x168] = fl([v for row in l for v in row])
    struct.pack_into('<Q', ob, 0x178, lis1 if nl_owner else 0)
    chunks.append((owner, bytes(ob)))
    for lis, cnt in ((lis1, nl_owner), (lis2, nl_self)):
        lb = bytearray(0x30 * 2)
        for k in range(cnt):
            struct.pack_into('<QQQQ', lb, 0x30 * k + 0x10, lis + 0x30 * (k + 1) if k + 1 < cnt else 0,
                             base + 0xE00000 + k * 0x100, LISTEN, 0)
        chunks.append((lis, bytes(lb)))
    chunks.append((src1, fl([rnd.uniform(-10, 10) for _ in range(3 * max(n1, 1))])))
    chunks.append((src2, fl([rnd.uniform(-10, 10) for _ in range(3 * max(n2, 1))])))
    chunks.append((dst1, bytes(12 * max(n1, 1))))
    chunks.append((dst2, bytes(12 * max(n2, 1))))
    sb = bytearray(0x228)
    struct.pack_into('<Q', sb, 0x20, owner)
    sb[0xC8] = 1 if looped else 0
    struct.pack_into('<Q', sb, 0xD8, src2)
    struct.pack_into('<Q', sb, 0xE8, src1)
    struct.pack_into('<I', sb, 0xF0, n2)
    struct.pack_into('<Q', sb, 0xF8, dst2)
    struct.pack_into('<I', sb, 0x100, n1)
    struct.pack_into('<Q', sb, 0x108, dst1)
    struct.pack_into('<i', sb, 0x174, 7)
    struct.pack_into('<Q', sb, 0x220, lis2 if nl_self else 0)
    chunks.append((self_, bytes(sb)))
    STATES.append(({0: self_, 1: arg, 2: mtx}, chunks))
