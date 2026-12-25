# Entry states for SphereShape37105C::Sample (0x710037105C), hand-made: the value nodes share fake vtables
# whose slots are stubbed calls (slot 0x20 ints, 0x28 floats, 0x30 vectors); what each call writes through
# x3 is given per state (offset, scale, rotation; speed and the two jitters; ring and segment counts when the
# shape's own are 0). The cell comes from the pattern (Fn_71003715DC) or from the random source (slot 0x68),
# the rotation matrix (Fn_71003717A8, sret x8) and Normalized are stubbed with given results. Rings, segments,
# jitters, surface flag and the random seed vary.
#   tools/synthsnap.py 0x710037105C tools/synth/SampleSphere37105C.py
#   tools/equiv.py 0x710037105C --real --no-step-in
import math
import random
import struct

A = 0x7700000000
INT = 0x7100015BC8    # fake slot 0x20 (stubbed)
FLT = 0x71000168A0    # fake slot 0x28
VEC = 0x7100016CB0    # fake slot 0x30
NEXT = 0x7100017BC4   # the random source's slot 0x68
PICK = 0x71003715DC
EULER = 0x71003717A8
NORM = 0x7100490DAC
STATES = []
rnd = random.Random(37)


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(12):
    base = A + case * 0x1000000
    self_, ctx, nodes, vt, src, seed, outp, outv = [base + k * 0x100000 for k in range(8)]
    rings = [3, 0, 5, 1, 8, 0, 2, 12, 4, 0, 6, 7][case]
    segs = [4, 6, 0, 2, 0, 9, 1, 3, 16, 0, 5, 8][case]
    node_rings = [0, 4, 0, 0, 0, -2, 0, 0, 0, 7, 0, 0][case]
    node_segs = [0, 0, 5, 0, 3, 0, 0, 0, 0, 0, 0, 0][case]
    pattern = case % 3 == 0
    surface = case % 2
    s = bytearray(0x70)
    struct.pack_into('<Q', s, 0, 0)
    for k in range(8):                      # the eight nodes at 0x18..0x50, each its own object on vt
        struct.pack_into('<Q', s, 0x18 + 8 * k, nodes + 0x100 * k)
    s[0x58] = 5
    struct.pack_into('<I', s, 0x5C, 0x40000000 if pattern else 0x12345)
    s[0x60] = rings
    s[0x61] = segs
    s[0x68] = surface
    vtab = bytearray(0x70)
    struct.pack_into('<Q', vtab, 0x20, INT)
    struct.pack_into('<Q', vtab, 0x28, FLT)
    struct.pack_into('<Q', vtab, 0x30, VEC)
    srcvt = bytearray(0x70)
    struct.pack_into('<Q', srcvt, 0x68, NEXT)
    chunks = [(self_, bytes(s)), (vt, bytes(vtab)), (vt + 0x1000, bytes(srcvt)),
              (src, struct.pack('<Q', vt + 0x1000)),
              (ctx, struct.pack('<QQQ', 0, src, seed)),
              (seed, struct.pack("<I", rnd.randrange(1 << 32))), (outp, bytes(16)), (outv, bytes(16))]
    for k in range(8):
        chunks.append((nodes + 0x100 * k, struct.pack('<Q', vt)))
    off = [rnd.uniform(-5, 5) for _ in range(3)]
    scl = [rnd.uniform(0.5, 3) for _ in range(3)]
    stack = []
    for n, v in enumerate((off, scl, [0, 0, 0])):
        for j in range(3):
            stack.append((VEC, n, 3, 4 * j, 4, fb(v[j])))
    for n, v in enumerate((rnd.uniform(0.5, 4), rnd.uniform(0, 1), rnd.uniform(0, 1))):
        stack.append((FLT, n, 3, 0, 4, fb(v)))
    n = 0
    for v in (node_rings if rings == 0 else None, node_segs if segs == 0 else None):
        if v is not None:
            stack.append((INT, n, 3, 0, 4, v & 0xFFFFFFFF))
            n += 1
    a, b = rnd.uniform(0, 6.283), rnd.uniform(0, 6.283)
    m = [[math.cos(a), -math.sin(a), 0, 0], [math.sin(a) * math.cos(b), math.cos(a) * math.cos(b), -math.sin(b), 0],
         [math.sin(a) * math.sin(b), math.cos(a) * math.sin(b), math.cos(b), 0]]
    for r in range(3):
        for c in range(4):
            stack.append((EULER, 0, 8, 16 * r + 4 * c, 4, fb(m[r][c]) if c < 3 else 0))
    for j in range(3):  # the callee leaves the offset (x0 + 0x20) alone
        stack.append((EULER, 0, 0, 0x20 + 4 * j, 4, fb(off[j])))
    rets = [(PICK, 0, 0, rnd.randrange(256)), (NEXT, 0, 0, rnd.randrange(-1000, 1000) & 0xFFFFFFFF),
            (NORM, 0, 32, fb(0.6)), (NORM, 0, 33, fb(-0.48)), (NORM, 0, 34, fb(0.64))]
    STATES.append(({0: self_, 1: ctx, 2: case, 3: outp, 4: outv}, chunks, {'stack': stack, 'ret': rets}))
