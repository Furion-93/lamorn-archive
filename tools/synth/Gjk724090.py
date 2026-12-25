# States for Get724090 (0x7100724090, a test of two convex shapes: simplex search, then refining the portal): x0, x2 the
# shapes (vtable +0x38 the centre with the transform x1 / x3, +0x40 the support point for a direction), x4 a filter
# (vtable +0x10 with the second shape and its +0x10; false ends the test), x5 the result.
# Two kinds of states:
#   - real shapes: the game's own sphere, capsule and box functions run (--native) on made-up sizes, places and turns,
#     so the support points agree with the search direction;
#   - free points: the shapes' functions are stubs (named stand-ins with the same pointer arguments) whose n-th call
#     returns a made-up point; small grids of points give equal corners, flat triangles and points on one line.
#   tools/synthsnap.py 0x7100724090 tools/synth/Gjk724090.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_NOFRAME=1 MP4_EQUIV_ARITY=$(python tools/synth/Gjk724090.py) \
#     MP4_EQUIV_POINTEE_AT=$(python tools/synth/Gjk724090.py pointee) tools/equiv.py 0x7100724090 --real --no-step-in \
#     --native $(python tools/synth/Gjk724090.py native)
import math
import random
import struct
import sys

A = 0x7700000000
CENA, CENB = 0x7100015DD4, 0x71000177D4          # (ptr, ptr) stand-ins for the centres
SUPA, SUPB = 0x71000490DC, 0x7100090BA4          # (ptr, ptr, ptr) stand-ins for the support points
FILTER = 0x71000991E8
SPHERE = (0x7100E06DD0, 0x7100E06E50)            # centre, support point
CAPSULE = (0x7100F03410, 0x7100F034E4)
BOX = (0x7100F0396C, 0x7100F039C0)
NATIVE = [0x71001AD360, 0x71001AD370, 0x71001AD394, 0x71001AD420, 0x71001AD4AC, 0x7100074F60, 0x71000750C8,
          0x71000720FC, 0x7100725CD0, 0x7100E0100C, 0x710007787C, 0x710007778C,
          0x7100077D40, 0x71001ADE3C, 0x7100482E10, 0x7100490DAC, 0x7100637794, 0x710066BAEC,
          0x7100096DF0, 0x7100098290, *SPHERE, *CAPSULE, *BOX]
POINTEE = {SUPA: 0xC, SUPB: 0xC, 0x7100097324: 0x8D}  # what the callees read
ARITY = {0x7100097324: '2:1'}


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def turn(rnd, kind):
    """rows of a rotation (kind 0: none, 1: quarter turns, 2: any)"""
    if kind == 0:
        return [[1, 0, 0], [0, 1, 0], [0, 0, 1]]
    q = [rnd.gauss(0, 1) for _ in range(4)] if kind == 2 else rnd.choice(
        [[1, 1, 0, 0], [1, 0, 1, 0], [1, 0, 0, 1], [0, 1, 0, 0]])
    n = math.sqrt(sum(v * v for v in q))
    w, x, y, z = (v / n for v in q)
    return [[1 - 2 * (y * y + z * z), 2 * (x * y - z * w), 2 * (x * z + y * w)],
            [2 * (x * y + z * w), 1 - 2 * (x * x + z * z), 2 * (y * z - x * w)],
            [2 * (x * z - y * w), 2 * (y * z + x * w), 1 - 2 * (x * x + y * y)]]


def shape(rnd, round_):
    """(functions, bytes from +0x24, size)"""
    v = lambda lo, hi: rnd.choice([0.25, 0.5, 1.0]) if round_ else rnd.uniform(lo, hi)
    kind = rnd.choice(['sphere', 'capsule', 'box', 'box'])
    if kind == 'sphere':
        r = v(0.2, 2)
        return SPHERE, struct.pack('<4fI', 0, 0, 0, r, rnd.randrange(2)), r
    if kind == 'capsule':
        h, r = v(0.2, 2), v(0.1, 1)
        p = [0.0, h, 0.0] if round_ else [rnd.uniform(-h, h) for _ in range(3)]
        if rnd.random() < 0.1:
            p = [0.0] * 3
        return CAPSULE, struct.pack('<7fI', *[-c for c in p], *p, r, rnd.randrange(2)), h + r
    e = [v(0.1, 2) for _ in range(3)]
    if rnd.random() < 0.15:
        e[rnd.randrange(3)] = 0.0
    m = turn(rnd, 0 if round_ else rnd.choice([0, 2]))
    cols = [m[r][c] if r < 3 else 0.0 for c in range(3) for r in range(4)]
    return BOX, struct.pack('<15f', *cols, *e), max(e)


STATES = []
for case in range(1000):
    rnd = random.Random(0x724090 + case)
    base = A + case * 0x1000
    sa, sb_, vta, vtb, xa, xb, flt, fvt, out = (base + k * 0x100 for k in range(9))  # out: an empty result
    head = lambda vt: struct.pack('<Q', vt) + bytes(rnd.randrange(256) for _ in range(0x1C))
    chunks = [(out, bytes(0x700)), (flt, struct.pack('<Q', fvt)), (fvt + 0x10, struct.pack('<Q', FILTER))]
    ret = [(FILTER, 0, 0, int(rnd.random() < 0.98))]
    if case % 2:
        round_ = rnd.random() < 0.4
        (fa, da, ra), (fb_, db, rb) = shape(rnd, round_), shape(rnd, round_)
        chunks += [(sa, head(vta) + da), (sb_, head(vtb) + db), (vta + 0x38, struct.pack('<QQ', *fa)),
                   (vtb + 0x38, struct.pack('<QQ', *fb_))]
        pa = [rnd.choice([0.0, 1.0, -2.0]) if round_ else rnd.uniform(-3, 3) for _ in range(3)]
        d = [rnd.gauss(0, 1) for _ in range(3)]
        if round_ or rnd.random() < 0.2:
            d = rnd.choice([[1, 0, 0], [0, 1, 0], [0, 0, 1], [0, -1, 0], [1, 1, 0], [1, 1, 1]])
        ln = math.sqrt(sum(v * v for v in d))
        gap = (ra + rb) * rnd.choice([0.0, 0.1, 0.5, 0.8, 0.95, 1.0, 1.2])
        pb = [pa[k] + d[k] / ln * gap for k in range(3)]
        for x, p in ((xa, pa), (xb, pb)):
            m = turn(rnd, rnd.choice([0, 0, 1]) if round_ else rnd.choice([0, 1, 2, 2]))
            chunks.append((x, struct.pack('<12f', *[v for k in range(3) for v in (*m[k], p[k])])))
    else:
        chunks += [(sa, head(vta)), (sb_, head(vtb)), (vta + 0x38, struct.pack('<QQ', CENA, SUPA)),
                   (vtb + 0x38, struct.pack('<QQ', CENB, SUPB))]
        for x in (xa, xb):
            chunks.append((x, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)])))
        ca = [rnd.uniform(-3, 3) for _ in range(3)]
        mode = rnd.choice(['near', 'near', 'grid', 'line', 'flat', 'few'])
        if mode != 'near':
            ca = [float(round(v)) for v in ca]
        d = [rnd.uniform(-1, 1) for _ in range(3)]
        ln = max(math.sqrt(sum(v * v for v in d)), 1e-3)
        gap = rnd.choice([0.0, 0.5, 1.5, 3.0])
        cb = [ca[k] + d[k] / ln * gap for k in range(3)]
        for n in range(2):
            for k in range(3):
                ret += [(CENA, n, 32 + k, fb(ca[k])), (CENB, n, 32 + k, fb(cb[k]))]
        step = rnd.choice([0.25, 0.5, 1.0])
        line = [rnd.choice([-1, 0, 1]) for _ in range(3)]
        few = [[rnd.uniform(-2, 2) for _ in range(3)] for _ in range(rnd.choice([2, 3, 4]))]
        for n in range(80):
            if mode == 'near':
                w = [rnd.uniform(-2, 2) for _ in range(3)]
            elif mode == 'grid':
                w = [rnd.choice([-1, 0, 1]) * step for _ in range(3)]
            elif mode == 'line':
                t = rnd.uniform(-2, 2)
                w = [t * v for v in line]
            elif mode == 'flat':
                w = [rnd.uniform(-2, 2), rnd.uniform(-2, 2), 0.0]
            else:
                w = rnd.choice(few)
            pb = [0.0] * 3 if mode != 'near' else [cb[k] + rnd.uniform(-1, 1) for k in range(3)]
            for k in range(3):
                ret += [(SUPA, n, 32 + k, fb(pb[k] + w[k])), (SUPB, n, 32 + k, fb(pb[k]))]
    STATES.append(({0: sa, 1: xa, 2: sb_, 3: xb, 4: flt, 5: out}, chunks, {'ret': ret}))

if __name__ == '__main__':
    if sys.argv[1:] == ['native']:
        print(','.join('0x%X' % a for a in NATIVE))
    elif sys.argv[1:] == ['pointee']:
        print(','.join('0x%X=0x%X' % kv for kv in POINTEE.items()))
    else:
        print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
