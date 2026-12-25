# Entry states for Init1266C0C (0x7101266C0C, src/ctor/Ctor1266C0C.cpp), hand-made: the target slots (+0xCC,
# 0x68 bytes, count +0xC8), the pad / view entities of the world's player (W+8 -> +0x20 parameters), the camera
# (W+0x38), the aim sources (+0x278 / +0x280) and the settings.
#   tools/synthsnap.py 0x7101266C0C tools/synth/Pick1266C0C.py
#   tools/equiv.py 0x7101266C0C --real --no-step-in --native <NATIVE, printed by this spec>
# Partial: 60 % / 55 % covered, 0 different (weak notes: leftover s2/s3 at the release of a shared pointer whose
# control block a stub left unset), less than the generated search reaches (63 % / 57 %). Still missing: the
# candidate lists built through Init6C02C8 from the handle sets (Fn_710020F42C) and the target scoring
# (0x1AD8..0x1EF0, Pick126A768 / Init126AA08 results), the resource list objects (+0x4030 / +0x4038).
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import TYPE_FNS, Builder, no_frame_writes  # noqa: E402

BASE = 0x7700000000
PAD, VIEW, OTHER = 0x0A6893AB, 0x97EE0FEA, 0xCDF88CA0
TYPES = [t for t in (PAD, VIEW, OTHER, 0x83CC17AA, 0x012B1B26, 0xFCB660F3) if t in TYPE_FNS]
NATIVE = ','.join('0x%X' % TYPE_FNS[t] for t in TYPES) + ',0x710020F42C'
SRC = 0x710016A2D8  # stand-in for the aim sources' test (vtable +0x20)
PICKIDX, GUIDFIND, RESFIND, KIND9150, VAL6A694, SCALED, PICK768, STATE987C = (
    0x71008D3624, 0x710010D750, 0x71001500A0, 0x71007E9150, 0x710126A694, 0x710126A6FC, 0x710126A768, 0x71006F987C)
ADD6C02C8 = 0x71006C02C8
N = 48


def f(v):
    return struct.pack('<f', v)


def Q(v):
    return struct.pack('<Q', v)


def I(v):
    return struct.pack('<I', v & 0xFFFFFFFF)


def state(case, rnd):
    self_, world = BASE, BASE + 0x1000000
    W = world + 0x6F0260
    b = Builder(BASE + 0x10000000, world)
    ret, stack, mem = [], [], []

    def maybe(p=0.85):
        return rnd.random() < p

    def u(a, c):
        return rnd.uniform(a, c)

    def vec(n, a=-1, c=1):
        return b''.join(f(u(a, c)) for _ in range(n))

    def mtx():
        yaw = u(-3, 3)
        cy, sy = math.cos(yaw), math.sin(yaw)
        return b''.join(f(x) for x in (cy, 0, sy, u(-5, 5), 0, 1, 0, u(-5, 5), -sy, 0, cy, u(-5, 5)))

    # the player: parameters with the pad and view entities
    pl = b.alloc()
    b.put(W + 8, Q(pl))
    pad_h, view_h = 0x20100 + case, 0x20140 + case
    pad = b.entity(pad_h, {0x10: PAD if maybe(0.9) else OTHER})
    b.put(pad + 0x598, vec(3, -2, 2) + b'\0\0' + bytes([rnd.choice([0, 1])]))
    view = b.entity(view_h, {0x10: VIEW if maybe(0.9) else OTHER})
    pp = b.params([(PAD, pad_h if maybe(0.9) else 0xFFFFFFFF), (VIEW, view_h)])
    b.put(pl + 0x20, Q(pp if maybe(0.95) else 0))
    # the camera: its entity's matrix
    cam_o, cam = b.alloc(), b.alloc()
    b.put(W + 0x38, Q(cam_o))
    b.put(cam_o + 8, Q(cam))
    ch = 0x20180 + case
    ce = b.entity(ch, {0x10: OTHER})
    cm = b.alloc()
    b.put(cm, mtx())
    b.put(ce + 0x38, Q(cm))
    alt = b.alloc()
    b.put(alt + 0x18, I(ch))
    b.put(cam + 8, I(ch) + bytes(0x17C) + Q(0) + Q(alt if maybe(0.5) else 0))
    # the game state (W[0]: a state object and a counted reference) and the lock owner (W+0xA0)
    gs, sto, ref = b.alloc(), b.alloc(), b.alloc()
    b.put(W, Q(gs))
    b.put(gs, Q(sto if maybe(0.95) else 0) + Q(ref))
    # the game state's resource list (+0x30 first node, +0x38 the end; nodes: next +8, object +0x10 with a guid)
    guids = [(0x1000 + k, 0x2000 + k) for k in range(3)]
    end = b.alloc()
    nxt = end
    for g in guids:
        if maybe(0.7):
            node, obj = b.alloc(), b.alloc()
            b.put(obj + 0x10, Q(g[0]) + Q(g[1]))
            ctl = b.alloc()
            b.put(ctl + 8, struct.pack('<i', 100))
            b.put(node + 8, Q(nxt) + Q(obj) + Q(ctl))
            nxt = node
    b.put(gs + 0x30, Q(nxt) + Q(end))
    b.put(ref + 8, struct.pack('<i', 100))
    b.put(sto + 0x3ED3, bytes([rnd.choice([0, 1, 1])]))
    lo = b.alloc()
    b.put(W + 0xA0, Q(lo if maybe(0.7) else 0))
    b.put(lo + 0x70, I(rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, 5])))
    # settings
    st = b.alloc()
    sb = bytearray(0x400)
    for o in range(0x50, 0x200, 4):
        struct.pack_into('<f', sb, o, rnd.choice([0.0, 0.5, 1.0, 2.0, 10.0]))
    struct.pack_into('<f', sb, 0x90, rnd.choice([0.5, 2.0]))
    struct.pack_into('<f', sb, 0x9C, rnd.choice([0.5, 2.0]))
    srcs = b.alloc()
    struct.pack_into('<Q', sb, 0x20, srcs)
    b.put(srcs, b''.join(I(rnd.choice([1, 2, 3])) + vec(11) for _ in range(4)))
    b.put(st, bytes(sb))
    # the picker
    s = bytearray(0x300)
    struct.pack_into('<QQQ', s, 0x20, 0, 0, st)
    nslot = rnd.choice([0, 1, 2, 2, 2])
    struct.pack_into('<i', s, 0xC8, nslot)
    for k in range(2):
        o = 0xCC + 0x68 * k
        struct.pack_into('<I', s, o, rnd.randrange(8) if k == 0 or maybe(0.3) else rnd.choice([1, 2, 2, 3, 6, 7]))
        struct.pack_into('<fif', s, o + 4, rnd.choice([0.0, 0.3, 2.0]), rnd.choice([-1, 0, 0, 1]),
                         rnd.choice([0.0, 0.2, -0.1]))
        s[o + 0x10:o + 0x44] = vec(13)
        struct.pack_into('<I', s, o + 0x44, rnd.choice([pad_h, view_h, 0xFFFFFFFF]))
        s[o + 0x48] = rnd.choice([0, 1])
        s[o + 0x49] = rnd.choice([0, 0, 0, 1]) if k == 0 else rnd.choice([0, 1])
        struct.pack_into('<I', s, o + 0x4C, rnd.choice([pad_h, view_h, 0xFFFFFFFF]))
        s[o + 0x54] = rnd.choice([0, 1])
        struct.pack_into('<I', s, o + 0x58, rnd.choice([0, 1, 2]))
        s[o + 0x60:o + 0x64] = bytes(rnd.choice([0, 1]) for _ in range(4))
        struct.pack_into('<f', s, o + 0x64, rnd.choice([0.0, 0.5, -0.1]))
    s[0x24C] = rnd.choice([0, 0, 0, 1])
    s[0x234] = rnd.choice([0, 1])
    struct.pack_into('<ff', s, 0x230, rnd.choice([0.1, 1.0]), rnd.choice([0.1, 1.0]))
    s[0x19C] = rnd.choice([0, 1, 1])
    struct.pack_into('<I', s, 0x1A0, rnd.choice([0, 1]))
    s[0x1D8] = rnd.choice([0, 1])
    s[0x240] = rnd.choice([0, 1])
    s[0x241] = rnd.choice([0, 1])
    struct.pack_into('<ff', s, 0x244, rnd.choice([0.0, 0.5]), rnd.choice([0.2, 1.0]))
    struct.pack_into('<f', s, 0x250, rnd.choice([0.0, 0.3, 5.0]))
    struct.pack_into('<I', s, 0x264, rnd.choice([1, 2, 3]))
    nsrc = rnd.choice([0, 1, 2, 3])
    lst = b.alloc()
    lb = b''
    for k in range(nsrc):
        o, vt = b.alloc(), b.alloc()
        b.put(o, Q(vt))
        b.put(vt + 0x20, Q(SRC))
        lb += Q(0) + Q(o if maybe(0.9) else 0)
    b.put(lst, lb or bytes(16))
    struct.pack_into('<i4xQ', s, 0x278, nsrc, lst)
    marks = b.alloc()
    nm = rnd.choice([0, 1, 3])
    b.put(marks, b''.join(bytes([rnd.choice([0, 1])]) + bytes(3) + I(rnd.choice([pad_h, view_h, 0xFFFFFFFF])) +
                          vec(3) for _ in range(max(nm, 1))))
    struct.pack_into('<i4xQ', s, 0x218, nm, marks)
    # the targets (+0xB0, count +0xA8, 0x28 bytes: an object with a kind at +0x58, an entity handle)
    tl = b.alloc()
    nt = rnd.choice([0, 2, 2, 4])
    tb = b''
    for k in range(max(nt, 1)):
        to = b.alloc()
        items = b.alloc()
        b.put(items, vec(16))
        b.put(to + 0x38, Q(items) + bytes(8) + I(rnd.choice([0, 1, 3])) + bytes(12) + I(rnd.choice([0, 1, 2])))
        th = 0x20200 + 0x10 * k + case
        te = b.entity(th, {0x10: rnd.choice([0x83CC17AA, 0x83CC17AA, 0x012B1B26, 0xFCB660F3, OTHER])})
        b.put(te + 0x38, Q(b.alloc()))
        info = b.alloc()
        g = rnd.choice(guids)
        b.put(info + 8, Q(g[0]) + Q(g[1] if maybe(0.8) else 7))
        b.put(te + 0x30, Q(info))
        tb += Q(to) + I(th if maybe(0.9) else 0xFFFFFFFF) + vec(7)
    b.put(tl, tb)
    struct.pack_into('<i4xQ', s, 0xA8, nt, tl if maybe(0.95) else 0)
    b.put(self_, bytes(s))
    for k in range(N):
        ret.append((SRC, k, 0, rnd.choice([0, 1, 1])))
        # the picked slot target (index, then a point), the lookups (shared pointers: none or an object)
        stack += [(PICKIDX, k, 8, 0, 4, rnd.choice([0xFFFFFFFF, 0, 1, 2])), (PICKIDX, k, 8, 4, 4, fbits(u(-1, 1))),
                  (PICKIDX, k, 8, 8, 4, fbits(u(-1, 1))), (PICKIDX, k, 8, 12, 4, fbits(u(-1, 1)))]
        for fn in (GUIDFIND, RESFIND):
            if maybe(0.5):
                o, c = b.alloc(), b.alloc()
                b.put(c + 8, struct.pack('<i', 100))
                stack += [(fn, k, 8, 0, 8, o), (fn, k, 8, 8, 8, c)]
            else:
                c = b.alloc()
                b.put(c + 8, struct.pack('<i', 100))
                stack += [(fn, k, 8, 0, 8, 0), (fn, k, 8, 8, 8, c)]
        # a candidate added to the list in x0 (count +0, entries +8: handles)
        cl = b.alloc()
        b.put(cl, b''.join(I(0x20200 + 0x10 * rnd.randrange(4) + case) for _ in range(4)))
        stack += [(ADD6C02C8, k, 0, 0, 4, rnd.choice([0, 1, 2, 3])), (ADD6C02C8, k, 0, 8, 8, cl)]
        ret += [(KIND9150, k, 0, rnd.choice([0, 1, 2])), (VAL6A694, k, 0, rnd.choice([0, 1, 5])),
                (SCALED, k, 0, rnd.choice([0, 1, 10, 100])), (PICK768, k, 0, rnd.choice([0xFFFFFFFF, 0x20200 + case, 0x20210 + case])),
                (STATE987C, k, 0, rnd.choice([0, 1, 2]))]
    stack += no_frame_writes((SRC, PICKIDX, GUIDFIND, RESFIND, KIND9150, VAL6A694, SCALED, PICK768, STATE987C), N)
    return {0: self_, 1: world}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}, \
        {0: fbits(rnd.choice([1 / 60, 1 / 30]))}


rnd = random.Random(0x1266)
STATES = [state(case, rnd) for case in range(240)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
if __name__ == '__main__':
    print(NATIVE)
