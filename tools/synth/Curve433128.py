# Entry states for Fn_7100433128, hand-made: the owner's handle from a2 + 0x3B4 or (when -1) from the world's
# current player record (a1 + 0x6F0298), the target's from self + 0x78 or a3; entities missing, stale, dead or
# of another type (vcalls +0x10 / +0x18), a path of kind 3 or another; the curve value (EvaluateCurveRaw, s0)
# above, inside or below the range of a clamp (mode 1) or a wrap (mode 2), an empty wrap range, no mode.
#   tools/synthsnap.py 0x7100433128 tools/synth/Curve433128.py
#   tools/equiv.py 0x7100433128 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
TYPEID, KIND, POS = 0x7100F6CF14, 0x7100005340, 0x7100000980   # big functions as vcall targets (stay stubs)
EVAL, NEAREST = 0x7100018C20, 0x710009BEF8


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
# (owner state, target state, mode, lo, hi, curve value)
#  owner: 'none' (count 0), 'direct', 'player', 'player-none', 'stale', 'other'
#  target: 'self', 'a3', 'none', 'dead', 'other'
CASES = [('direct', 'self', 2, 0.0, 1.0, 1.2), ('player', 'a3', 2, 0.0, 1.0, -1.3),
         ('direct', 'self', 2, 0.0, 1.0, 0.4), ('direct', 'a3', 0, 0.2, 0.8, 0.9),
         ('player', 'self', 1, 0.2, 0.8, 0.1), ('direct', 'self', 2, 1.0, 1.0, 0.5),
         ('direct', 'self', 1, 0.0, 1.0, 1.5), ('other', 'self', 2, 0.0, 1.0, 0.5),
         ('player-none', 'self', 1, 0.0, 1.0, 0.5), ('none', 'none', 1, 0.0, 1.0, 0.5),
         ('stale', 'dead', 1, 0.0, 1.0, 0.5), ('direct', 'other', 2, 0.0, 2.0, -0.4)]
for case, (own, tgt, mode, lo, hi, val) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, p, a2, a3, e1, e2, vt1, vt2, rec, holder = [base + k * 0x10000 for k in range(10)]
    world = base + 0x800000
    h1, h2 = 0x100 + 0x211 * case, 0x180 + 0x213 * case
    s = bytearray(0x190)
    struct.pack_into('<Q', s, 0x10, p)
    struct.pack_into('<I', s, 0x78, h2 if tgt != 'a3' else 0xFFFFFFFF)
    pp = bytearray(0x1C0)
    struct.pack_into('<ff', pp, 0xC0, lo, hi)
    pp[0xCA] = mode
    pp[0x1B2] = 1
    q = bytearray(0x3C0)
    struct.pack_into('<iI', q, 0x3B0, 0 if own == 'none' else 1,
                     0xFFFFFFFF if own.startswith('player') else h1)
    chunks = [(self_, bytes(s)), (p, bytes(pp)), (a2, bytes(q)), (a3, struct.pack('<I', h2))]
    if own.startswith('player'):
        r = bytearray(0x28)
        struct.pack_into('<iI', r, 0x20, 1, h1 if own == 'player' else 0xFFFFFFFF)
        chunks += [(world + 0x6F0298, struct.pack('<Q', holder)), (holder, struct.pack('<QQ', 0, rec)),
                   (rec, bytes(r))]
    ent1 = bytearray(0x180)
    struct.pack_into('<QQQI', ent1, 0, vt1, 0, 0, h1 + 1 if own == 'stale' else h1)
    ent1[0x1C] = 0x2
    struct.pack_into('<i', ent1, 0x100, 3 + case % 3)
    struct.pack_into('<I', ent1, 0x170, 3 if case % 2 else 1)
    ent2 = bytearray(0x40)
    struct.pack_into('<QQQI', ent2, 0, vt2, 0, 0, h2)
    ent2[0x1C] = 0x4 if tgt == 'dead' else 0x2
    chunks += [(e1, bytes(ent1)), (e2, bytes(ent2)),
               (vt1, struct.pack('<4Q', TYPEID, TYPEID, TYPEID, TYPEID)),
               (vt2, struct.pack('<18Q', *([KIND] * 4 + [POS] * 14))),
               (world + 0x570160 + (h1 & 0x1FFFF) * 16, struct.pack('<QQ', e1, 0)),
               (world + 0x570160 + (h2 & 0x1FFFF) * 16, struct.pack('<QQ', 0 if tgt == 'none' else e2, 0))]
    ret = [(TYPEID, 0, 0, 0x1234 if own == 'other' else 0xF0240D23),
           (KIND, 0, 0, 0x5678 if tgt == 'other' else 0x7AA90231),
           (POS, 0, 32, fbits(1.0 + case)), (POS, 0, 33, fbits(2.0)), (POS, 0, 34, fbits(-3.0 + case)),
           (NEAREST, 0, 32, fbits(4.0)), (NEAREST, 0, 33, fbits(0.5)), (NEAREST, 0, 34, fbits(case % 3 - 1.0)),
           (EVAL, 0, 32, fbits(val))]
    STATES.append(({0: self_, 1: world, 2: a2, 3: a3}, chunks, {'ret': ret}))
