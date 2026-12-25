# Entry states for FollowTarget2C4680 (0x71002C4680), hand-made: an owner whose pose (owner+0x2E8 -> -> ->
# +0x38) is a real rotation with a translation, a holder of type 0x931B692F (GetTypeId 0x7100F25400) with
# two slots in modes 1..3, no mover or one of type 0x5453C979 (0x7100FE01B8) with or without a target, the
# delay branch and dt in s0. The stubbed type checks return those types and ResolveTarget29C0D4 says yes
# and writes a target pose (RETS, stack):
#   tools/synthsnap.py 0x71002C4680 tools/synth/FollowTarget2C4680.py
#   tools/equiv.py 0x71002C4680 --real --no-step-in
import math
import random
import struct
import sys
import os

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

BASE = 0x7700000000
HOLDER_TYPE_FN = 0x7100F25400   # returns 0x931B692F
MOVER_TYPE_FN = 0x7100FE01B8    # returns 0x5453C979
RESOLVE_FN = 0x710029C0D4       # ResolveTarget29C0D4, returns true
QUAT_TO_MATRIX = 0x71002AC088   # writes its 3x4 result at x8 (sret)
RETS = [(t, n, 0, v) for t, v in ((HOLDER_TYPE_FN, 0x931B692F), (MOVER_TYPE_FN, 0x5453C979), (RESOLVE_FN, 1))
        for n in range(16)]


def f(v):
    return struct.pack('<f', v)


def rotation(rnd):
    w, x, y, z = (rnd.uniform(-1, 1) for _ in range(4))
    n = math.sqrt(w * w + x * x + y * y + z * z)
    w, x, y, z = w / n, x / n, y / n, z / n
    return [[1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y)],
            [2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x)],
            [2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]]


def entry(world, handle, obj):
    return (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', obj, 0))


def entity(vt, handle, size):
    e = bytearray(size)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, handle)
    e[0x1C] = 2
    return e


STATES = []
rnd = random.Random(2)
for case in range(12):
    (self_, params, world, owner, p1, pose, a1, b1, c1, mtx, holder, slots, data, att, mover, vth, vtm,
     timers) = [BASE + k * 0x1000000 for k in range(18)]
    hO, hA, hH, hM = 0x10005, 0x10006, 0x10007 + case, 0x10020 + case
    mode = [1, 2, 3][case % 3]
    index = case & 1
    with_mover = case in (4, 7)
    mover_target = case == 7
    hand_over = case == 10
    same_place = case == 5
    delayed = case == 8

    s = bytearray(0x300)
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<III', s, 0xD8, hO, hA, 0)
    struct.pack_into('<I', s, 0xEC, hM if with_mover else 0xFFFFFFFF)
    struct.pack_into('<I', s, 0x134, hH)
    struct.pack_into('<f', s, 0x144, 1.5)
    struct.pack_into('<f', s, 0x14C, 0.25)
    struct.pack_into('<Q', s, 0x238, timers)
    struct.pack_into('<Q', s, 0x2B0, timers)
    s[0x2E5] = 1 if delayed else 0
    s[0x2E6] = 1
    s[0x2E7] = 0

    prm = bytearray(0x40)
    struct.pack_into('<ff', prm, 0x38, [2.0, 0.5, 10.0][case % 3], [90.0, 30.0, 360.0][case % 3])

    o = entity(vth, hO, 0x300)
    struct.pack_into('<Q', o, 0x260, p1)
    struct.pack_into('<Q', o, 0x2E8, a1)
    ps = bytearray(0x60)
    struct.pack_into('<H', ps, 0x14, 0x20)

    r = rotation(rnd)
    t = [0.0, 0.0, 0.0] if same_place else [rnd.uniform(-4, 4) for _ in range(3)]
    m = b''.join(f(r[i][0]) + f(r[i][1]) + f(r[i][2]) + f(t[i]) for i in range(3))

    h = entity(vth, hH, 0x260)
    struct.pack_into('<Q', h, 0x30, slots)
    struct.pack_into('<i', h, 0x258, index)
    sl = bytearray(0x28)
    struct.pack_into('<i', sl, 0x18, 2)
    struct.pack_into('<Q', sl, 0x20, data)
    d = bytearray(2 * 0x1D8)
    for k in range(2):
        struct.pack_into('<i', d, k * 0x1D8 + 0x1B0, mode)
        d[k * 0x1D8 + 0x1CE] = 1 if hand_over else 0

    chunks = [(self_, bytes(s)), (params, bytes(prm)), (owner, bytes(o)), (p1 + 0xF8, struct.pack('<Q', pose)),
              (pose, bytes(ps)), (a1, struct.pack('<Q', b1)), (b1, struct.pack('<Q', c1)),
              (c1 + 0x38, struct.pack('<Q', mtx)), (mtx, m), (holder, bytes(h)), (slots, bytes(sl)),
              (data, bytes(d)), (att, bytes(entity(vth, hA, 0x40))),
              (vth, struct.pack('<QQQ', 0, 0, HOLDER_TYPE_FN)), (vtm, struct.pack('<QQQ', 0, 0, MOVER_TYPE_FN)),
              entry(world, hO, owner), entry(world, hA, att), entry(world, hH, holder)]
    if with_mover:
        mv = entity(vtm, hM, 0x60)
        struct.pack_into('<I', mv, 0x5C, 3 if mover_target else 0xFFFFFFFF)
        chunks += [(mover, bytes(mv)), entry(world, hM, mover)]
    dt = [1.0 / 60, 0.1, 0.5][case % 3]
    # the target ResolveTarget29C0D4 writes (x3, a Matrix34 on the stack): another rotation and place
    tr = rotation(rnd)
    tt = [rnd.uniform(-4, 4) for _ in range(3)]
    tm = [tr[i][j] if j < 3 else tt[i] for i in range(3) for j in range(4)]
    stack = [(RESOLVE_FN, n, 3, 4 * k, 4, struct.unpack('<I', f(v))[0]) for n in range(2) for k, v in enumerate(tm)]
    qr = rotation(rnd)
    qm = [qr[i][j] if j < 3 else 0.0 for i in range(3) for j in range(4)]
    stack += [(QUAT_TO_MATRIX, n, 8, 4 * k, 4, struct.unpack('<I', f(v))[0]) for n in range(2) for k, v in enumerate(qm)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': RETS, 'stack': stack}, {0: fbits(dt)}))
