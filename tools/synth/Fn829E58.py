# Entry states for Fn_7100829E58 (the "MeleeCombat_SetInitialLocomotionMode" script call): the target
# position (Fn_710082A20C, stubbed, through x8: x, y, z and a valid byte) goes to self's controller (+0x9C ->
# an object of type 0x228A335D) unless it is invalid; the controller's goal (+0x3B0, set flag +0x3BC), its
# old position (+0x218) near or far; self's actor (+0x94) links (+0x120) to an object whose owner (+0x20,
# kind 0xD8..0xDF) stands at (+0x38 -> +0x3C) the target or not (then its size, ParamSize2A1930 stubbed,
# and Fn_710082A4B8); self's remembered owner (+0x130) and position (+0x118, flag +0x124) are the same or
# not, the distances against self's ranges (+0x30 -> +0x98 / +0x9C) inside or not; Fn_7100352428 (stubbed)
# restarts the controller.
#   tools/synthsnap.py 0x7100829E58 tools/synth/Fn829E58.py
#   tools/equiv.py 0x7100829E58 --real --no-step-in --native 0x7100F8419C,0x710122CFE4
import random
import struct

A = 0x7700000000
TARGET = 0x710082A20C
T22, OTHER = 0x7100F8419C, 0x710122CFE4
TABLE = 0x570160
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(120):
    rnd = random.Random(115 + case)
    world, self_, objs = A, A + 0x10000000, A + 0x14000000
    chunks, mem = [], []
    used = set()
    nobj = [0]

    def alloc():
        nobj[0] += 1
        return objs + nobj[0] * 0x10000

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def place(h, e):
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))

    tgt = [rnd.uniform(-20, 20) for _ in range(3)]
    valid = 0 if case % 17 == 9 else 1
    mem += [(TARGET, 0, 8, 0, 4, fb(tgt[0])), (TARGET, 0, 8, 4, 4, fb(tgt[1])), (TARGET, 0, 8, 8, 4, fb(tgt[2])),
            (TARGET, 0, 8, 0xC, 1, valid)]
    # the controller
    hc, ha, hl = handle(), handle(), handle()
    ctl, cvt = alloc(), alloc()
    c = bytearray(0x560)
    struct.pack_into('<Q', c, 0, cvt)
    struct.pack_into('<I', c, 0x18, hc)
    c[0x1C] = 2
    near = rnd.random() < 0.3
    old = [x + rnd.uniform(-0.01, 0.01) for x in tgt] if near else [rnd.uniform(-20, 20) for _ in range(3)]
    if case % 5 == 1:               # just inside / outside the 0.3 distance (0.09 squared) and the next 1.0
        d = rnd.choice([0.28, 0.31, 0.9, 1.1])
        old = [tgt[0] + d, tgt[1], tgt[2]]
    if case % 6 == 3:               # the target and the old position both near zero, some components not
        tgt = [rnd.choice([0.0, 1e-7, -1e-7]) for _ in range(3)]
        old = [rnd.choice([0.0, 1e-7, 0.05]) for _ in range(3)]
        mem[:3] = [(TARGET, 0, 8, 4 * i, 4, fb(tgt[i])) for i in range(3)]
    struct.pack_into('<3f', c, 0x218, *old)
    struct.pack_into('<3f', c, 0x3B0, *[rnd.uniform(-20, 20) for _ in range(3)])
    c[0x3BC] = rnd.choice([0, 1])
    c[0x54F] = rnd.choice([0, 1])
    c[0x555] = c[0x558] = 1
    chunks += [(ctl, bytes(c)), (cvt + 0x10, struct.pack('<Q', T22))]
    place(hc, ctl)
    # the actor and its link
    act, avt = alloc(), alloc()
    a = bytearray(0x128)
    struct.pack_into('<Q', a, 0, avt)
    mode = 6 if case % 4 == 2 else rnd.randrange(7)     # 0 -1, 1 no slot, 2 other handle, 3 flags, 4 no owner, 5 other kind, 6 ok
    struct.pack_into('<I', a, 0x120, 0xFFFFFFFF if mode == 0 else hl)
    chunks += [(act, bytes(a)), (avt + 0x10, struct.pack('<Q', OTHER))]
    place(ha, act)
    own = alloc()
    if mode >= 1:
        if mode == 1:
            place(hl, 0)
        else:
            lo = alloc()
            l = bytearray(0x28)
            struct.pack_into('<I', l, 0x18, hl ^ 0x20000 if mode == 2 else hl)
            l[0x1C] = 4 if mode == 3 else 2
            struct.pack_into('<Q', l, 0x20, 0 if mode == 4 else own)
            chunks.append((lo, bytes(l)))
            place(hl, lo)
    pos = alloc()
    at = rnd.random() < 0.5
    pp = [x + rnd.uniform(-0.5, 0.5) for x in tgt] if at else [rnd.uniform(-20, 20) for _ in range(3)]
    if case % 4 == 2:
        pp = [tgt[0] + rnd.choice([0.5, 1.5, -1.5]), tgt[1] + 0.2, tgt[2] - 0.2]
    if at and rnd.random() < 0.3:
        pp[rnd.randrange(3)] += 3.0
    o = bytearray(0x40)
    o[0x1C] = 0x30 if mode == 5 else rnd.choice([0xD8, 0xDD])
    hown = handle()
    struct.pack_into('<I', o, 0x18, hown)
    struct.pack_into('<Q', o, 0x38, pos)
    chunks += [(own, bytes(o)), (pos + 0x3C, struct.pack('<3f', *pp))]
    # self
    rng, ownr = alloc(), alloc()
    s = bytearray(0x138)
    struct.pack_into('<Q', s, 0x20, ownr)
    struct.pack_into('<Q', s, 0x30, rng)
    struct.pack_into('<I', s, 0x94, ha)
    struct.pack_into('<I', s, 0x9C, hc)
    same = rnd.random() < 0.4
    struct.pack_into('<3f', s, 0x118, *(tgt if same else [rnd.uniform(-20, 20) for _ in range(3)]))
    if same and rnd.random() < 0.5:
        struct.pack_into('<f', s, 0x118 + 4 * rnd.randrange(3), 99.0)
    s[0x124] = rnd.choice([0, 1])
    struct.pack_into('<I', s, 0x130, rnd.choice([0xFFFFFFFF, hown, hown, handle()]))
    chunks.append((self_, bytes(s)))
    chunks.append((rng + 0x98, struct.pack('<ff', rnd.uniform(0, 30), rnd.uniform(0, 30))))
    chunks.append((rng + 0xA0, struct.pack('<f', rnd.uniform(0, 3))))
    op = alloc()
    chunks.append((ownr + 0x38, struct.pack('<Q', op)))
    chunks.append((op + 0x3C, struct.pack('<3f', *[x + rnd.uniform(-15, 15) for x in tgt])))
    STATES.append(({0: self_, 1: world}, chunks, {'mem': mem, 'ret': [(0x71002A1930, 0, 32, fb(rnd.uniform(0, 4)))]},
                   {i: fb(rnd.uniform(-5, 5)) for i in range(8)}))
