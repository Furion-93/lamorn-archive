# Entry states for ApplyRootMotion114D460 (0x710114D460), hand-made: the animation state (+0xF8) with a
# block whose flags are 0, 1, 4 or 5 and a root transform (unit quaternion, translation); the pose target
# (+0x100: missing, stale, wrong kind, or a live one whose vcall +0x90, a stub, returns a pose target or
# null); +0x107 set or not; the no-scale property (+0x178) none, bit clear or bit set; the owner's matrix
# (rotation, translation, scale) equal or not to the result, its listeners 0..2 (member function pointers
# to a big stub); the world's time scale table present or missing (EnsureRecords, a stub, then sets it);
# the follower +0x198 missing, empty or set. RotationToQuat and QuatLog run natively:
#   tools/synthsnap.py 0x710114D460 tools/synth/ApplyRootMotion114D460.py
#   tools/equiv.py 0x710114D460 --real --no-step-in --native 0x7100088B58,0x7100B376D8
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
VTGET = 0x710006C7F8     # Init6C7F8(Obj*, ulong, uchar*): the +0x90 vcall stand-in (stub)
LISTEN = 0x71000691E0    # a big two-argument function as the listeners' member function (stub)
ENSURE = 0x710017316C
STATES = []
rnd = random.Random(7)


def quat(rnd, small=False):
    ax = [rnd.uniform(-1, 1) for _ in range(3)]
    n = math.sqrt(sum(a * a for a in ax)) or 1.0
    ang = rnd.uniform(-0.3, 0.3) if small else rnd.uniform(-3, 3)
    s = math.sin(ang / 2)
    return [math.cos(ang / 2)] + [a / n * s for a in ax]


def rotmat(q):
    w, x, y, z = q
    return [1 - 2 * (y * y + z * z), 2 * (x * y - w * z), 2 * (x * z + w * y),
            2 * (x * y + w * z), 1 - 2 * (x * x + z * z), 2 * (y * z - w * x),
            2 * (x * z - w * y), 2 * (y * z + w * x), 1 - 2 * (x * x + y * y)]


SPECIAL = {  # case: (flags, translation, exact identity rotations, target mode, time scale table)
    48: (1, None, True, 0, True), 49: (5, [0, 0, 0], True, 0, True), 50: (5, [0, 0, 0.5], True, 0, True),
    51: (5, [0.25, 0, 0], True, 0, True), 52: (4, [0, 0.5, 0], True, 0, True), 53: (4, [0, 0, 0.5], True, 0, True),
    54: (4, [0, 0, 0], True, 0, True), 55: (4, [1, 2, 3], False, 1, False), 56: (5, [1, 2, 3], False, 1, False),
    57: (1, None, False, 1, False),
}
for case in range(58):
    base = A + case * 0x1000000
    self, comp, owner, mtx, state, world, ent, evt, tgt, lis, prop, page, foll, rec = \
        [base + k * 0x100000 for k in range(14)]
    sp = SPECIAL.get(case)
    flags = [1, 4, 5, 0, 5, 4, 1, 5][case % 8] if not sp else sp[0]
    tmode = [0, 1, 1, 1, 2, 3, 1, 4][(case // 8) % 6 if case < 40 else case % 8]  # 0 none 1 live 2 null 3 stale 4 kind
    setpose = (case // 3) % 2
    pmode = case % 3          # 0 no prop, 1 bit clear, 2 bit set
    nlis = case % 3
    hasrec = case % 5 != 4 if not sp else sp[4]
    if sp:
        tmode = sp[3]
    fmode = case % 4          # 0 none, 1 empty, 2/3 set
    same = case % 7 == 6
    # the block (state + offset) with the transform
    q = quat(rnd, small=True)
    t = [rnd.uniform(-2, 2) for _ in range(3)]
    if sp and sp[2]:
        q = [1.0, 0.0, 0.0, 0.0]
    if sp and sp[1] is not None:
        t = sp[1]
    st = bytearray(0x200)
    struct.pack_into('<H', st, 0x16, 0x40)
    b = 0x40
    st[b + 0x26] = flags
    struct.pack_into('<h', st, b + 0x2A, 0x80)
    struct.pack_into('<Q', st, b + 0x30 + 8 * 2, prop if pmode else 0)
    struct.pack_into('<4f3f', st, b + 0x80, *q, *t)
    pidx = (2 << 21) | (5 << 11) | (9 << 6) | 3
    chunks = [(state, bytes(st)), (prop, struct.pack('<4Q', 0, 0, 0, page)),
              (page, struct.pack('<8I', *([0] * 6 + [(1 << 9) if pmode == 2 else 0, 0])))]
    # owner and its matrix
    oq = quat(rnd)
    R = rotmat(oq)
    if sp and sp[2]:
        R = [1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0]
    tr = [rnd.uniform(-50, 50) for _ in range(3)]
    sc = [rnd.uniform(0.5, 2) for _ in range(3)] if not (sp and sp[2]) else [1.0, 1.0, 1.0]
    if sp and sp[2]:
        tr = [4.0, -8.0, 16.0]
    m = [R[0], R[1], R[2], tr[0], R[3], R[4], R[5], tr[1], R[6], R[7], R[8], tr[2]]
    pos = tr if not same else tr
    chunks.append((mtx, struct.pack('<12f3f3f', *m, *sc, *pos)))
    o = bytearray(0x180)
    struct.pack_into('<Q', o, 0x38, mtx)
    struct.pack_into('<Q', o, 0x90, 0x5511000 + case)
    lb = bytearray(0x30 * 2)
    for k in range(nlis):
        struct.pack_into('<QQQQ', lb, 0x30 * k + 0x10, lis + 0x30 * (k + 1) if k + 1 < nlis else 0,
                         base + 0xE00000 + 0x100 * k, LISTEN, 0)
    struct.pack_into('<Q', o, 0x178, lis if nlis else 0)
    chunks += [(owner, bytes(o)), (lis, bytes(lb)), (comp, bytes(0x20) + struct.pack('<Q', owner))]
    # the pose target
    h = 0x10000 + 0x135 * (case + 1)
    tq = quat(rnd)
    tg = bytearray(0xD0)
    struct.pack_into('<Q', tg, 0x18, 0x1230000 + case)
    struct.pack_into('<f', tg, 0x24, rnd.uniform(0.5, 1.5))
    struct.pack_into('<4f', tg, 0x40, *tq)
    struct.pack_into('<3f3f', tg, 0xB4, *[rnd.uniform(-1, 1) for _ in range(6)])
    chunks.append((tgt, bytes(tg)))
    if tmode in (1, 2, 3, 4):
        e = bytearray(0x28)
        struct.pack_into('<QQQI', e, 0, evt, 0, 0, h + (1 if tmode == 3 else 0))
        e[0x1C] = 0xD8 if tmode == 4 else 0xDA | (case & 1)
        chunks += [(ent, bytes(e)), (evt, struct.pack('<19Q', *([VTGET] * 19))),
                   (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
    chunks.append((world + 0x6F02B8, struct.pack('<Q', rec if hasrec else 0)))
    chunks.append((rec, struct.pack('<f', [1.0, 0.5, 2.0, 1.0 / 60][case % 4])))
    chunks.append((foll, bytes(8) + struct.pack('<I', 0 if fmode == 1 else 3)))
    s = bytearray(0x1A0)
    struct.pack_into('<Q', s, 0x18, comp)
    struct.pack_into('<QI', s, 0xF8, state, h if tmode else 0xFFFFFFFF)
    s[0x106] = 0 if case == 13 else 1
    s[0x107] = setpose
    struct.pack_into('<I', s, 0x178, pidx if pmode else 0xFFFFFFFF)
    struct.pack_into('<Q', s, 0x198, foll if fmode else 0)
    chunks.append((self, bytes(s)))
    ret = [(VTGET, 0, 0, 0 if tmode == 2 else tgt)]
    mem = [] if hasrec else [(ENSURE, 0, None, world + 0x6F02B8, 8, rec)]
    STATES.append(({0: self, 1: world}, chunks, {'ret': ret, 'mem': mem}, {0: fbits(1.0 / 30 + 0.01 * case)}))
