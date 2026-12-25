# Entry states for Fn_71006FB45C (the "Guardian_ScriptedPath*" script call): self's controller (+0x80 -> an
# object of type 0xBCA078F7) and mode a2 (0 start, 1, 2, other); for mode 0 the path direction
# (Fn_71002BF7C0, stubbed: zero or not) sets the speed, the path query (Fn_7100191968) runs, the accepting
# point (AcceptedBy72669C: null or a point with +0x18) plus the target part (FindPart, Fn_71001A0F24) and
# the reach (Fn_71006FC674, through x8 with a valid byte) give the turn angle against the actor's frame
# (+0x20 -> +0x38); SafeNormalized and AngleBetween run natively; Fn_7100503840 takes the angle.
#   tools/synthsnap.py 0x71006FB45C tools/synth/Guardian6FB45C.py
#   tools/equiv.py 0x71006FB45C --real --no-step-in --native 0x71002570E8,0x710034ACF4,0x7100EED92C,0x7100F8BE4C,0x710122CFE4
import random
import struct

A = 0x7700000000
DIR, QUERY, ACC, PART, AIM, REACH = 0x71002BF7C0, 0x7100191968, 0x710072669C, 0x710083BA50, 0x71001A0F24, 0x71006FC674
TBC, T5F, OTHER = 0x7100EED92C, 0x7100F8BE4C, 0x710122CFE4
TABLE = 0x570160
STATES = []


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


for case in range(90):
    rnd = random.Random(155 + case)
    world, self_, objs = A, A + 0x10000000, A + 0x14000000
    chunks, ret, mem = [], [], []
    nobj = [0]

    def new():
        nobj[0] += 1
        return objs + nobj[0] * 0x10000

    hc = rnd.randrange(1, 1 << 17) | 1 << 17
    hp = (hc + 7) & 0x1FFFF | 2 << 17
    ctl, cvt, path, pobj, sub, act, frm = new(), new(), new(), new(), new(), new(), new()
    c = bytearray(0x340)
    struct.pack_into('<Q', c, 0, cvt)
    struct.pack_into('<I', c, 0x18, hc)
    c[0x1C] = 2
    struct.pack_into('<Q', c, 0x2E8, path)
    struct.pack_into('<Q', c, 0x260, sub)
    chunks += [(ctl, bytes(c)), (cvt + 0x10, struct.pack('<Q', TBC)),
               (world + TABLE + (hc & 0x1FFFF) * 16, struct.pack('<QQ', ctl, 0)),
               (path, struct.pack('<Q', pobj)), (pobj + 8, struct.pack('<Q', new())),
               (sub + 0xF8, struct.pack('<Q', new()))]
    pmode = rnd.randrange(3)        # the part: missing, other type, the type
    if pmode:
        pe, pvt = new(), new()
        p = bytearray(0x50)
        struct.pack_into('<Q', p, 0, pvt)
        struct.pack_into('<I', p, 0x18, hp)
        p[0x1C] = 2
        chunks += [(pe, bytes(p)), (pvt + 0x10, struct.pack('<Q', T5F if pmode == 2 else OTHER)),
                   (world + TABLE + (hp & 0x1FFFF) * 16, struct.pack('<QQ', pe, 0))]
    s = bytearray(0x150)
    struct.pack_into('<Q', s, 0x20, act)
    struct.pack_into('<I', s, 0x80, hc)
    struct.pack_into('<I', s, 0x8C, hp if pmode else 0xFFFFFFFF)
    struct.pack_into('<I', s, 0x148, rnd.randrange(1 << 16))
    chunks.append((self_, bytes(s)))
    chunks += [(act + 0x38, struct.pack('<Q', frm)),
               (frm, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))]
    a2 = [0, 0, 0, 1, 2, 5][case % 6]
    zero = rnd.random() < 0.2
    for i in range(3):
        ret.append((DIR, 0, 32 + i, fb(0.0 if zero else rnd.uniform(-3, 3))))
    pt = 0 if rnd.random() < 0.2 else new()
    if pt:
        chunks.append((pt + 0x18, struct.pack('<f', rnd.uniform(0, 5))))
    ret.append((ACC, 0, 0, pt))
    ret.append((PART, 0, 0, 0 if rnd.random() < 0.3 else new()))
    ret += [(AIM, 0, 32, fb(rnd.uniform(-2, 2))), (AIM, 0, 33, fb(rnd.uniform(-2, 2)))]
    mem += [(REACH, 0, 8, 0, 4, fb(rnd.uniform(-9, 9))), (REACH, 0, 8, 4, 4, fb(rnd.uniform(-9, 9))),
            (REACH, 0, 8, 8, 4, fb(rnd.uniform(-9, 9))), (REACH, 0, 8, 0xC, 1, rnd.choice([0, 1, 1]))]
    STATES.append(({0: self_, 1: world, 2: a2, 3: rnd.randrange(1 << 32)}, chunks, {'ret': ret, 'mem': mem},
                   {0: fb(rnd.uniform(0, 2))}))
