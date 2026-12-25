# Entry states for Fn_71003C57EC: self (x0) names entities by handle in the world's table (x1 +0x570160):
# the owner (+0x88, type 0x228A335D), a track (+0xC8, type 0xF0240D23) with a curve at +0xC0, a mover (+0x98,
# its +0xA8 object) and a target (+0x9C, type 0xD5DCB013). With a track the owner follows the curve (the
# stubbed curve calls return small values, the point lookup a buffer); otherwise the owner aims at the target:
# its stored point (+0xE0, +0x23A/+0xEC), or the point of the object of its handle list (+0xCC index into +0xA8,
# a vcall +0x38 returning a point record, the list entry's control block counted up and down), or none
# (+0xCC < 0: the static control block 0x7101825338). All type-hash calls go through one fake vtable entry.
#   tools/synthsnap.py 0x71003C57EC tools/synth/FollowTrack3C57EC.py
#   tools/equiv.py 0x71003C57EC --real --no-step-in --no-build
import random
import struct

TYPEID = 0x7100004C48   # done, reads x0 only: fake vtable +0x10, stubbed, returns set below
POINTF = 0x7100004C5C   # done, reads x0 only: the record object's vtable +0x38, returns the record
DROP = 0x7100005000     # done, reads x0 only: the control blocks' vtable +0x8 (the last reference)
STATIC = 0x7101825338   # the static control block (vtable, count at +8)
OWNER, TRACK, TARGET = 0x228A335D, 0xF0240D23, 0xD5DCB013
CURVE_T = 0x71003C5CD0
POINT = 0x71003C5E8C
FIND = 0x710019F8F0
FILL = 0x71003C5DFC


def f(*v):
    return struct.pack('<%df' % len(v), *v)


def q(*v):
    return struct.pack('<%dQ' % len(v), *v)


def ent(vt, h, size=0x240):
    e = bytearray(size)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, h)
    e[0x1C] = 2
    return e


STATES = []
rnd = random.Random(0x3C57EC)
for k in range(150):
    base = 0x7700000000 + k * 0x1000000
    self_, world, vt, vt2 = base, base + 0x100000, base + 0x200000, base + 0x210000
    o_e, t_e, m_e, g_e = (base + 0x300000 + j * 0x10000 for j in range(4))
    hs = [0x10000 * (j + 1) + 7 * k + j for j in range(4)]
    track = k % 2 == 0
    s = bytearray(0x140)
    struct.pack_into('<i', s, 0x88, hs[0] if k % 19 else -1)
    struct.pack_into('<i', s, 0xC8, hs[1] if track else (-1 if k % 4 == 1 else hs[1] + 0x100))
    struct.pack_into('<i', s, 0x98, hs[2])
    struct.pack_into('<i', s, 0x9C, hs[3] if k % 9 else -1)
    struct.pack_into('<Q', s, 0x30, base + 0x700000)
    struct.pack_into('<f', s, 0x104, rnd.uniform(0, 5))
    s[0x13A] = rnd.choice((0, 1))
    chunks = [(self_, bytes(s)), (vt, q(0, DROP, TYPEID)), (STATIC + 8, struct.pack('<i', rnd.choice((0, 1, 5)))), (vt2, q(0, 0, 0, 0, 0, 0, 0, POINTF)),
              (base + 0x700000 + 0x178, f(rnd.uniform(0, 3)))]
    tab = world + 0x570160
    # owner: the fields the target path reads
    o = ent(vt, hs[0], 0x560)
    near = k % 3 == 2      # the point the owner aims at lies at its own position (and that near the origin)
    opos = [rnd.choice((0.0, rnd.uniform(-3, 3))) for _ in range(3)]
    if near and k % 4 == 1:
        opos[2] = rnd.uniform(0.5, 3)   # away from the origin only along z
    struct.pack_into('<3f', o, 0x218, *opos)
    o[0x555] = rnd.choice((0, 1))   # cleared when the owner is not at its point (or at the origin)
    o[0x3BC] = rnd.choice((0, 1))
    chunks += [(o_e, bytes(o)), (tab + (hs[0] & 0x1FFFF) * 16, q(o_e, 0))]
    types = [OWNER if k % 23 else 0x111]
    rets = []
    stack = []
    if track:
        t = ent(vt, hs[1], 0x110)
        struct.pack_into('<i', t, 0x100, rnd.choice((1, 2, 5)))
        m = ent(vt, hs[2], 0xB0)
        mover = base + 0x500000
        struct.pack_into('<Q', m, 0xA8, mover)
        mv = bytearray(0xD18)
        mv[0xD13] = rnd.choice((0, 1))
        pt = base + 0x600000
        chunks += [(t_e, bytes(t)), (m_e, bytes(m)), (mover, bytes(mv)),
                   (pt, f(rnd.uniform(-9, 9), rnd.uniform(-9, 9), rnd.uniform(-9, 9))),
                   (tab + (hs[1] & 0x1FFFF) * 16, q(t_e, 0)), (tab + (hs[2] & 0x1FFFF) * 16, q(m_e, 0))]
        types += [TRACK if k % 10 else 0x222, 0x333]
        rets += [(FIND, 0, 0, 0 if k % 6 == 4 else base + 0x800000), (POINT, 0, 0, pt),
                 (0x7100492D58, 0, 0, rnd.choice((0, 1, 3)))]
        stack.append((FILL, 0, 1, 0, 4, rnd.choice((0, 0, 1))))
    else:
        g = ent(vt, hs[3])
        g[0x23A] = rnd.choice((0, 0, 1))
        g[0xEC] = rnd.choice((0, 1))
        gp = opos if near else [rnd.uniform(-9, 9) for _ in range(3)]
        struct.pack_into('<3f', g, 0xE0, *gp)
        idx = rnd.choice((-1, 0, 1))
        struct.pack_into('<i', g, 0xCC, idx)
        lst, ob, ctl, rec = base + 0x900000, base + 0x910000, base + 0x920000, base + 0x930000
        struct.pack_into('<Q', g, 0xA8, lst)
        chunks += [(g_e, bytes(g)), (tab + (hs[3] & 0x1FFFF) * 16, q(g_e, 0)),
                   (lst, q(0, 0, ob if k % 5 else 0, ctl)), (lst + 0x10, q(ob, ctl)),
                   (ob, q(vt2)), (ctl, q(vt, 0) + struct.pack('<i', rnd.choice((1, 2, 3)))),
                   (rec, f(*gp) + bytes((rnd.choice((0, 1)),)))]
        types += [TARGET if k % 7 else 0x444]
        rets.append((POINTF, 0, 0, rec))
    for c, v in enumerate(types):
        rets.append((TYPEID, c, 0, v))
    STATES.append(({0: self_, 1: world}, chunks, {'ret': rets, 'stack': stack}))
