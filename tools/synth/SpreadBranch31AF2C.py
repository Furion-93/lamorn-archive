# Entry states for SpreadBranch31AF2C (0x710031AF2C): 2..8 path points (straight, bent, with the first two or
# all equal, start parallel to the chord), weights with zero or set ends, jitter, the optional spread angle
# cached or not (width property present or not), the node scale one or not, config mode 2 or not, the
# alternative axis and frame mode flags. The frame index callback (a bare-ret stand-in) picks one of the
# table frames written here. Stubs: Init31BFC0, Fn_710031CF5C, QuatAxisX (s0..s2), Fn_710031C290 (s0..s3),
# Init31D000 and LookAt12CDEC (sret written at x8), NormalizedSafe (writes *x0), the width getter (writes
# *x3); InvertMatrix34 and NormalizedSafe run as code (--native), QuatRotate and Normalized too (done).
#   tools/synthsnap.py 0x710031AF2C tools/synth/SpreadBranch31AF2C.py
#   MP4_EQUIV_POINTEE_AT=0x7100490DAC=12,0x710031CF5C=12,0x710031C290=12,0x710031CE58=16,0x71001FC7D0=12,0x710019CB74=12 \
#     tools/equiv.py 0x710031AF2C --real --no-step-in --native 0x71000BFA54,0x7100438AC4
import math
import random
import struct

A = 0x7700000000
IDX, GETF = 0x710006D674, 0x71000FC970
BFC0, CF5C, AXISX, C290, D000, LOOK, NSAFE = (0x710031BFC0, 0x710031CF5C, 0x710031CE58, 0x710031C290,
                                              0x710031D000, 0x710012CDEC, 0x7100438AC4)
STUBS = (IDX, GETF, BFC0, CF5C, AXISX, C290, D000, LOOK, NSAFE)
TABLE = 0x7101852190
STATES = []
rng = random.Random(0x31AF2C)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
q2 = lambda a, b: fb(a) | fb(b) << 32


def quat():
    q = [rng.gauss(0, 1) for _ in range(4)]
    n = math.sqrt(sum(x * x for x in q))
    return [x / n for x in q]


def rot():
    w, x, y, z = quat()
    r = [[1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y)],
         [2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x)],
         [2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]]
    return sum(([r[i][0], r[i][1], r[i][2], rng.uniform(-3, 3)] for i in range(3)), [])


def floats_out(callee, n, reg, vals):
    vals = list(vals) + [0.0] * (len(vals) & 1)
    return [(callee, n, reg, 4 * k, 8, q2(vals[k], vals[k + 1])) for k in range(0, len(vals), 2)]


for case in range(144):
    base = A + case * 0x1000000
    self_, ctx, out, wts, jit, opt, cfg, handles, vals, offs, outer, oh, frames, src, prop, pv = \
        (base + 0x10000 * k for k in range(1, 17))
    chunks, ret, stack = [], [], []
    # table frames
    for k in range(4):
        chunks.append((TABLE + 0x48 * k, struct.pack('<12f', *rot()) + bytes(0x18)))
    # points
    n = rng.choice([2, 3, 4, 5, 8])
    shape = rng.choice(['bent', 'bent', 'line', 'same01', 'same', 'parallel'])
    pts = []
    for i in range(n):
        if shape == 'line':
            pts.append([i * 1.0, 0.0, i * 0.5])
        elif shape == 'same':
            pts.append([1.0, 2.0, 3.0])
        else:
            pts.append([rng.uniform(-5, 5) for _ in range(3)])
    if shape == 'same01' or (shape == 'parallel' and n >= 2):
        pts[1] = list(pts[0]) if shape == 'same01' else pts[1]
    if shape == 'parallel' and n >= 3:
        d = [pts[0][k] - pts[1][k] for k in range(3)]
        pts[-1] = [pts[1][k] + d[k] * rng.choice([2.0, -1.5]) for k in range(3)]
    chunks.append((out, struct.pack('<iiQ', n, n, out + 0x100)))
    chunks.append((out + 0x100, b''.join(struct.pack('<3f', *p) for p in pts)))
    w = [rng.uniform(0, 1) for _ in range(n)]
    if rng.random() < 0.3:
        w[0] = w[-1] = 0.0
    elif rng.random() < 0.3:
        w[0] = 0.0
    chunks.append((wts, struct.pack('<Qq', wts + 0x100, n)))
    chunks.append((wts + 0x100, struct.pack('<%df' % n, *w)))
    chunks.append((jit, struct.pack('<Qq', jit + 0x100, n)))
    chunks.append((jit + 0x100, struct.pack('<%df' % n, *[rng.uniform(-30, 30) for _ in range(n)])))
    has = rng.random() < 0.3
    chunks.append((opt, struct.pack('<fB', rng.uniform(-40, 40), int(has))))
    # config
    cb = bytearray(0x298)
    cb[0x68] = rng.choice([2, 2, 1])
    struct.pack_into('<Q', cb, 0x1C8, prop if rng.random() < 0.7 else 0)
    cb[0x280] = int(rng.random() < 0.5)
    cb[0x281] = int(rng.random() < 0.5)
    cb[0x292] = int(rng.random() < 0.3)
    chunks.append((cfg, bytes(cb)))
    chunks.append((prop, struct.pack('<Q', pv)))
    chunks.append((pv, struct.pack('<6Q', 0, 0, 0, 0, 0, GETF)))
    stack.append((GETF, 0, 3, 0, 4, fb(rng.choice([0.0, 0.3, 1.0, 1.5, -0.5]))))
    # node values: scale, rotation, position
    one = rng.random() < 0.5
    vb = struct.pack('<3f', *([1.0, 1.0, 1.0] if one else [rng.uniform(0.5, 2) for _ in range(3)]))
    vb += struct.pack('<4f', *quat()) + struct.pack('<3f', *[rng.uniform(-3, 3) for _ in range(3)])
    chunks.append((vals, vb))
    hb = bytearray(0xC0)
    struct.pack_into('<III', hb, 0xA8, 7, 3, 0)
    struct.pack_into('<II', hb, 0xB8, 7, 3)
    chunks.append((handles, bytes(hb)))
    chunks.append((oh, bytes(hb)))
    chunks.append((outer, bytes(0x18) + struct.pack('<Q', oh) + bytes(0x18) + struct.pack('<Q', vals)))
    sb = bytearray(0x548)
    struct.pack_into('<Q', sb, 0x18, handles)
    struct.pack_into('<II', sb, 0x28, rng.getrandbits(32), 0x55)
    struct.pack_into('<Q', sb, 0x38, vals)
    struct.pack_into('<Q', sb, 0x1A0, cfg)
    struct.pack_into('<Q', sb, 0x540, offs)
    chunks.append((self_, bytes(sb)))
    chunks.append((offs, struct.pack('<%df' % (3 * n), *[rng.uniform(-1, 1) for _ in range(3 * n)])))
    # the frame index source
    have_src = rng.random() < 0.8
    chunks.append((frames, bytes(0x20) + struct.pack('<Q', src if have_src else 0)))
    chunks.append((src, struct.pack('<Q', 0) + bytes(0x50) + struct.pack('<Q', IDX)))
    for i in range(6):
        ret.append((IDX, i, 0, rng.randrange(4)))
    chunks.append((ctx, struct.pack('<QQQQQ', 0, outer, 0, 0, frames)))
    # stubs with results
    for i in range(4):
        a = quat()[1:]
        ret += [(BFC0, i, 32, fb(a[0])), (BFC0, i, 33, fb(a[1])), (BFC0, i, 34, fb(a[2]))]
        ret += [(CF5C, i, 32 + k, fb(rng.uniform(-3, 3))) for k in range(3)]
    for i in range(12):
        a = quat()[1:]
        ret += [(AXISX, i, 32 + k, fb(a[k])) for k in range(3)]
        ret += [(C290, i, 32 + k, fb(v)) for k, v in enumerate(quat())]
        u = quat()[1:]
        ln = math.sqrt(sum(x * x for x in u))
        stack += floats_out(NSAFE, i, 0, [x / ln for x in u])
    stack += floats_out(LOOK, 0, 8, rot())
    stack += floats_out(D000, 0, 8, [rng.uniform(-1, 1) for _ in range(10)])
    for i in range(12):
        ret += [('cosf', i, 32, fb(math.cos(0.1 * i))), ('sinf', i, 32, fb(math.sin(0.1 * i)))]
    stack += [(t, i, r, 0, 0, 0) for t in STUBS for i in range(16) for r in range(9)]
    STATES.append(({0: self_, 1: ctx, 2: out, 3: wts, 4: jit, 5: opt}, chunks, {'ret': ret, 'stack': stack}))
