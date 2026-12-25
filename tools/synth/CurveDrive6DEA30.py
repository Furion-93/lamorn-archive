# Entry states for Self6DEA30::Update (0x71006DEA30), hand-made: a world whose entity table (+0x570160)
# holds the target of the handle at +0x120 or not (handle -1, empty slot, other handle, dead, other type,
# inactive flags); self in state 0, 2 or 3; the target's def (+0x30) with a length (tiny, negative, below
# or above the time) and kind 3 or not; a curve (EvaluateCurveRaw stubbed) in out mode 0, 1 or 2 with
# values inside, below and above its range; blend values for every direction, the direction unchanged or
# new.
#   tools/synthsnap.py 0x71006DEA30 tools/synth/CurveDrive6DEA30.py
#   tools/equiv.py 0x71006DEA30 --real --no-step-in
import struct

EVAL, GETPOS = 0x7100018C20, 0x71006DED8C
VA = 0x7100005340          # vcall target (stays a stub)
A = 0x7700000000
TYPE = 0x92A21416


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


# (fail, state, length, kind, mode, value, lo, hi, blendA, blendB, dir, time, dirtime)
CASES = [
    ('none', 3, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('slot', 3, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('type', 3, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('flags', 2, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('', 2, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('', 0, 5.0, 0, 0, 0.5, 0, 1, 0.9, 0.0, 2, 1.0, 0.0),
    ('', 3, 4.0, 3, 1, -0.75, -0.5, 2.5, -0.3, 0.7, 2, 6.5, 1.0),
    ('', 3, 8.0, 1, 1, 3.25, -0.5, 2.5, -0.9, 0.2, 1, 2.0, 1.5),
    ('', 3, 3.0, 2, 2, 7.75, 1.0, 3.5, 0.2, 0.9, 2, 3.5, 4.0),
    ('', 3, 0.000001, 3, 2, -4.6, 1.0, 3.5, 0.2, 0.1, 0, 0.5, 0.25),
    ('', 3, -2.0, 0, 2, 2.0, 3.0, 3.0, 0.7, 0.0, 0xFF, 1.0, 2.0),
    ('', 3, 2.0, 2, 0, 0.4, 0, 1, 0.1, -0.1, 0xFF, 2.5, 3.0),
]
STATES = []
for case, (fail, state, length, kind, mode, value, lo, hi, ba, bb, dir_, time, dirtime) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, world, ent, vt, edef, cfg = [base + k * 0x100000 for k in range(6)]
    handle = 0xFFFFFFFF if fail == 'none' else 0x00A20000 + 0x1234 + case
    s = bytearray(0x168)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<I', s, 0x120, handle)
    struct.pack_into('<2f', s, 0x134, ba, bb)
    struct.pack_into('<f', s, 0x144, time)
    s[0x14C] = state
    s[0x160] = dir_
    struct.pack_into('<f', s, 0x164, dirtime)
    e = bytearray(0x120)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, handle if fail != 'slot' else handle + 1)
    e[0x1C] = 0xDA if fail != 'flags' else 0xCA
    struct.pack_into('<Q', e, 0x30, edef)
    c = bytearray(0x1A8)
    struct.pack_into('<2f', c, 0x40, lo, hi)
    c[0x4A] = mode
    struct.pack_into('<f', c, 0x194, 1.5 + case)
    struct.pack_into('<f', c, 0x1A4, -2.25 * case)
    slot = world + 0x570160 + (handle & 0x1FFFF) * 16
    chunks = [(self_, bytes(s)), (ent, bytes(e)), (vt, struct.pack('<4Q', VA, VA, VA, VA)),
              (edef, struct.pack('<QfB', 0, length, kind)), (cfg, bytes(c)),
              (slot, struct.pack('<QQ', ent, 0))]
    ret = [(VA, 0, 0, TYPE if fail != 'type' else TYPE ^ 0x10),
           (EVAL, 0, 32, fb(value)), (GETPOS, 0, 32, fb(0.125 * case + 1)), (GETPOS, 0, 33, fb(-3.5 - case))]
    regs = {0: self_, 1: world}
    STATES.append((regs, chunks, {'ret': ret}, {0: fb(0.0625 * (case + 1))}))
