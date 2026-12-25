# Entry states for Follow13715CC (0x71013715CC): the target handle invalid, dead, of another family/type or live;
# its child of type 0xD77368BB found or not (Fn_7101256B68 runs on the self's ring); the cached focus fresh,
# stamped this frame, ahead of its limit or stale; the config's curve mode none / clamp / wrap (also an empty
# range). Stubs: Fn_71001BFD34 (position in s0..s2), Fn_7100650C40, MatrixAngles1F3140 and Fn_71001F3570
# (sret buffers written at x8), EvaluateCurveRaw and acosf (s0), the rest write nothing.
#   tools/synthsnap.py 0x71013715CC tools/synth/Follow13715CC.py
#   tools/equiv.py 0x71013715CC --real --no-step-in
import math
import random
import struct

A = 0x7700000000
T_TYPE, T_FAM, T_CHILD, T_OTHER = 0x3FFFCCB4, 0x7AA90231, 0xD77368BB, 0x5555
F_TYPE, F_FAM, F_CHILD, F_OTHER = 0x710097C6C0, 0x710097C6F0, 0x710097C6B0, 0x710097C6D0
BEGIN, POS, LOOK, RESET, CURVE = 0x7100D30184, 0x71001BFD34, 0x7100650C40, 0x7100650338, 0x7100018C20
APPLY, ANGLES, A2M, ORIENT = 0x71006ADACC, 0x71001F3140, 0x71001F3570, 0x7100650A3C
STUBS = (F_TYPE, F_FAM, F_CHILD, F_OTHER, BEGIN, POS, LOOK, RESET, CURVE, APPLY, ANGLES, A2M, ORIENT)
STATES = []
rng = random.Random(0x13715CC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]


def put(buf, off, fmt, *v):
    struct.pack_into('<' + fmt, buf, off, *v)


def floats_out(callee, n, vals):
    # a float array written into the sret buffer, two floats per entry
    out = []
    vals = list(vals) + [0.0] * (len(vals) & 1)
    for k in range(0, len(vals), 2):
        out.append((callee, n, 8, 4 * k, 8, fb(vals[k]) | fb(vals[k + 1]) << 32))
    return out


def rot_matrix():
    yaw, pitch = rng.uniform(-3, 3), rng.uniform(-1.2, 1.2)
    if rng.random() < 0.1:
        pitch = math.pi / 2  # forward along up
    f = (math.cos(pitch) * math.sin(yaw), -math.sin(pitch), math.cos(pitch) * math.cos(yaw))
    m = [rng.uniform(-1, 1) for _ in range(12)]
    m[2], m[6], m[10] = f
    for k in (3, 7, 11):
        m[k] = rng.uniform(-50, 50)
    return m


for case in range(80):
    base = A + case * 0x1000000
    world, self_, misc = base + 0x100000, base, base + 0x900000
    chunks, ret, stack = [], [], []
    vt_t, vt_bad, vt_c = misc, misc + 0x100, misc + 0x200
    chunks.append((vt_t, q(0, 0, F_TYPE, F_FAM)))
    chunks.append((vt_bad, q(0, 0, rng.choice([F_TYPE, F_OTHER]), rng.choice([F_FAM, F_OTHER]))))
    chunks.append((vt_c, q(0, 0, F_CHILD if rng.random() < 0.85 else F_OTHER, 0)))
    for i in range(16):
        ret += [(F_TYPE, i, 0, T_TYPE), (F_FAM, i, 0, T_FAM), (F_CHILD, i, 0, T_CHILD), (F_OTHER, i, 0, T_OTHER)]
    frame = 0x40 + case
    chunks.append((world + 0x6F0924, struct.pack('<I', frame)))
    # target
    h = 0x100 + case
    hp = misc + 0x300
    chunks.append((hp, struct.pack('<I', h if rng.random() < 0.9 else 0xFFFFFFFF)))
    tgt = misc + 0x1000
    te = bytearray(0x600)
    put(te, 0, 'Q', vt_t if rng.random() < 0.85 else vt_bad)
    put(te, 0x18, 'I', h if rng.random() < 0.95 else h + 1)
    te[0x1C] = 2 if rng.random() < 0.95 else 6
    params = misc + 0x2000
    put(te, 0x20, 'Q', params)
    put(te, 0x140, 'f', rng.uniform(0, 3))
    m = rot_matrix()
    put(te, 0x48C, '12f', *m)
    tpos = [m[3], m[7], m[11]]
    put(te, 0x5A4, '3f', *[x + rng.uniform(-20, 20) for x in tpos])
    if rng.random() < 0.1:
        put(te, 0x5A4, '3f', *tpos)  # focus at the position
    stamp = rng.choice([frame, frame - 1, frame - 5])
    put(te, 0x5B0, 'I', rng.choice([stamp + 1, stamp, stamp - 1]))
    te[0x5B4] = int(rng.random() < 0.7)
    put(te, 0x5B8, 'I', stamp)
    te[0x5BC] = int(rng.random() < 0.6)
    chunks.append((tgt, bytes(te)))
    chunks.append((world + 0x570160 + 16 * h, q(tgt)))
    # params with the child's handle
    ch = 0x200 + case
    nk = rng.choice([0, 1, 3])
    keys = [rng.getrandbits(32) for _ in range(nk)]
    if nk and rng.random() < 0.8:
        keys[rng.randrange(nk)] = T_CHILD
    pb = bytearray(0x100)
    put(pb, 0xB0, 'Q', misc + 0x2200)
    put(pb, 0xE8, 'i', nk)
    put(pb, 0xF0, 'Q', misc + 0x2100)
    chunks.append((params, bytes(pb)))
    chunks.append((misc + 0x2100, struct.pack('<%dI' % max(nk, 1), *(keys or [0]))))
    chunks.append((misc + 0x2200, struct.pack('<%dI' % max(nk, 1), *([ch] * max(nk, 1)))))
    child = misc + 0x3000
    cb = bytearray(0x770)
    put(cb, 0, 'Q', vt_c)
    put(cb, 0x18, 'I', ch)
    cb[0x1C] = 2
    put(cb, 0x768, 'f', rng.uniform(0, 2))
    chunks.append((child, bytes(cb)))
    chunks.append((world + 0x570160 + 16 * ch, q(child)))
    chunks.append((0x71013CE3C0, struct.pack('<I', 0xFFFFFFFF)))
    # self
    s = bytearray(0xE00)
    cfg = misc + 0x4000
    put(s, 0x10, 'Q', cfg)
    s[0x298] = int(rng.random() < 0.5)
    put(s, 0x91C, 'f', rng.uniform(0, 3))
    put(s, 0xCC8, 'f', rng.uniform(0, 1))
    put(s, 0xDB0, '3f', *[rng.uniform(-9, 9) for _ in range(3)])
    put(s, 0x6E8, 'i', rng.choice([0, 1, 2]))  # the child link's ring
    put(s, 0x6E8 + 0x1E8, 'Q', self_ + 0x6E8 + 4)
    chunks.append((self_, bytes(s)))
    c = bytearray(0x300)
    mode = rng.choice([0, 1, 2, 2])
    lo = rng.uniform(-1, 1)
    hi = lo + rng.choice([2.0, 1.0, 0.0, -0.5]) if mode == 2 else lo + rng.uniform(0.5, 2)
    put(c, 0x250, '2f', lo, hi)
    c[0x25A] = mode
    put(c, 0x2F8, 'f', rng.uniform(0, 2))
    chunks.append((cfg, bytes(c)))
    # stubs
    for i in range(4):
        p = [x + rng.uniform(-3, 3) for x in tpos]
        ret += [(POS, i, 32, fb(p[0])), (POS, i, 33, fb(p[1])), (POS, i, 34, fb(p[2]))]
    v = rng.choice([lo - 3.7, lo - 0.2, hi + 0.3, hi + 5.1, (lo + hi) / 2, hi, lo])
    ret.append((CURVE, 0, 32, fb(v)))
    ret.append(('acosf', 0, 32, fb(rng.uniform(0, 3.1))))
    stack += floats_out(LOOK, 0, rot_matrix())
    stack += floats_out(ANGLES, 0, [rng.uniform(-1, 1) for _ in range(3)])
    stack += floats_out(A2M, 0, rot_matrix())
    # every stubbed callee writes nothing else into frame buffers it gets
    stack += [(t, i, r, 0, 0, 0) for t in STUBS for i in range(8) for r in range(9)]
    STATES.append(({0: self_, 1: world, 2: 0, 3: hp}, chunks, {'ret': ret, 'stack': stack}))
