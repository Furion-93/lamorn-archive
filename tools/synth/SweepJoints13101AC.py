# Entry states for SweepJoints13101AC (0x71013101AC), hand-made: the pose / receiver / owner entities alive
# or not (their GetTypeId functions run natively); the stubbed box query (Fn_7100425810) leaves 0..12 joints
# in the stack list (x2); joints inside or past the pose's matrix count, with owner entries or not; the
# segment's middle at or away from the joint centre; the contact test (Init33940, a stub) yes / no; joint
# times above zero or not (then the hit, Fn_7101310D1C, a stub, with or without a hit, curves with values or
# empty); the sender's vcalls (+0x68 source, +0xD8 settings: a big stub) give fixed blocks:
#   tools/synthsnap.py 0x71013101AC tools/synth/SweepJoints13101AC.py
#   tools/equiv.py 0x71013101AC --real --no-step-in --native 0x7100F52440,0x7100FA7F60,0x7100FA7A38,0x710122CFE4 --max-calls 400
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
TPOSE, TRECV, TOWN, TOTHER = 0x7100F52440, 0x7100FA7F60, 0x7100FA7A38, 0x710122CFE4
QUERY, CONTACT, HIT, PUSH, SEND = 0x7100425810, 0x7100033940, 0x7101310D1C, 0x7100264778, 0x71007211B8
VFN = 0x710006C7F8   # sender vcall stand-in (stub)
STATES = []
rnd = random.Random(13)


def rot(rnd):
    a = rnd.uniform(-3, 3)
    c, s = math.cos(a), math.sin(a)
    return [c, 0, s, 0, 0, 1, 0, 0, -s, 0, c, 0]


for case in range(40):
    base = A + case * 0x1000000
    self, world, sender, shape, seg, pose, recv, own, mats, ownent, cfg, vals, times, usec, src, sets, curve, param = \
        [base + k * 0x80000 for k in range(18)]
    mode = case % 8
    alive = [mode != 1, mode != 2, mode not in (3, 4)]
    chunks = []

    def ent(addr, h, fn, extra=b''):
        e = bytearray(0x200)
        struct.pack_into('<Q', e, 0, addr + 0x1F0)
        struct.pack_into('<I', e, 0x18, h)
        e[0x1C] = 2
        e[len(extra) and 0:0] = b''
        chunks.append((addr + 0x1F0 - 0x1F0, bytes(e)))
        chunks.append((addr + 0x1000, struct.pack('<3Q', 0, 0, fn)))
        e2 = bytearray(e)
        struct.pack_into('<Q', e2, 0, addr + 0x1000)
        return e2

    hp, hr, ho = 0x10001 + case, 0x14002 + case, 0x18003 + case
    njoints = [0, 3, 6, 12, 2, 5, 8, 4][case % 8] if case else 0
    mcount = [12, 4, 20][case % 3]
    p = ent(pose, hp, TPOSE if case != 9 else TOTHER)
    struct.pack_into('<I', p, 0x190, mcount)
    struct.pack_into('<Q', p, 0x1B8, mats)
    r = ent(recv, hr, TRECV)
    o = ent(own, ho, TOWN)
    struct.pack_into('<Q', o, 0xC8, ownent)
    for addr, h, b, ok in ((pose, hp, p, alive[0]), (recv, hr, r, alive[1]), (own, ho, o, alive[2])):
        chunks.append((addr, bytes(b)))
        if ok:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', addr, 0)))
    m = b''
    for k in range(20):
        R = rot(rnd)
        R[3], R[7], R[11] = rnd.uniform(-5, 5), rnd.uniform(-5, 5), rnd.uniform(-5, 5)
        m += struct.pack('<12f', *R)
    chunks.append((mats, m))
    chunks.append((ownent, struct.pack('<20i', *[-1 if (k + case) % 4 else 3 for k in range(20)])))
    # the shapes
    sh = [rnd.uniform(-0.5, 0.5) for _ in range(3)] + ([0, 1, 0] if case % 5 else [0, 0, 0]) + \
        [rnd.uniform(0.2, 1), rnd.uniform(0.1, 0.4)]
    chunks.append((shape, struct.pack('<8f', *sh)))
    a = [rnd.uniform(-5, 5) for _ in range(3)]
    b = [rnd.uniform(-5, 5) for _ in range(3)]
    chunks.append((seg, struct.pack('<7f', *a, *b, rnd.uniform(0.1, 0.6))))
    # self and its config
    s = bytearray(0x118)
    struct.pack_into('<Q', s, 0x20, param if case % 3 else 0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<III', s, 0xC0, hp, hr, 0)
    struct.pack_into('<I', s, 0xD0, ho)
    struct.pack_into('<Q', s, 0xE0, vals)
    struct.pack_into('<Q', s, 0x100, times)
    struct.pack_into('<Q', s, 0x110, usec)
    chunks.append((self, bytes(s)))
    chunks.append((param, bytes(0x18) + struct.pack('<I', 0x4242 + case)))
    c = bytearray(0x460)
    struct.pack_into('<i4xQ', c, 0x3D0, case % 3, curve)
    struct.pack_into('<i4xQ', c, 0x430, (case + 1) % 3, curve + 0x100)
    struct.pack_into('<f', c, 0x450, rnd.uniform(-0.5, 1.0))
    struct.pack_into('<f', c, 0x458, 0.75)
    chunks.append((cfg, bytes(c)))
    chunks.append((curve, b''.join(struct.pack('<f', 0.5 + i) + bytes(0x18) for i in range(3))))
    chunks.append((curve + 0x100, b''.join(struct.pack('<f', (-1 if case % 7 == 0 else 2) + i) + bytes(0x18)
                                         for i in range(3))))
    chunks.append((vals, struct.pack('<20f', *[rnd.choice([0.0, -0.3, 0.4]) for _ in range(20)])))
    chunks.append((times, struct.pack('<20f', *[rnd.choice([0.0, 0.5, -1.0, 0.0]) for _ in range(20)])))
    chunks.append((usec, bytes(rnd.randrange(2) for _ in range(20))))
    # the sender
    chunks.append((sender, struct.pack('<QQQI', sender + 0x100, 0, 0, 0x5150 + case)))
    chunks.append((sender + 0x100, struct.pack('<28Q', *([VFN] * 28))))
    chunks.append((src, bytes(0x140) + struct.pack('<I', 0xFFFFFFFF if case % 4 == 1 else 0x20000 + case)))
    chunks.append((sets, bytes(0x3DC) + struct.pack('<f', 3.0 + case)))
    st = []
    joints = [rnd.randrange(16) for _ in range(njoints)]
    st.append((QUERY, 0, 2, 0, 4, njoints))
    for k, j in enumerate(joints):
        st.append((QUERY, 0, 2, 4 + 2 * k, 2, j))
    ret = [(VFN, 0, 0, src), (VFN, 1, 0, sets), (VFN, 2, 0, sets)]
    for k in range(njoints):
        ret.append((CONTACT, k, 0, 0x101 if rnd.random() < 0.6 else 0x100))
        hit = rnd.random() < 0.6
        ret.append((HIT, k, 0, ((1 << 32) if hit else 0) | fbits(rnd.uniform(0.1, 3.0))))
    STATES.append(({0: self, 1: world, 2: sender, 3: shape, 4: seg}, chunks, {'stack': st, 'ret': ret}))
