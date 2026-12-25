# Entry states for AimerBFEF64::Update (0x7100BFEF64), hand-made: follower (type 0x228A335D), owner and
# target (type 0xC0366DC7) in the world's entity table, modes 2/4 (and one other), target forward and
# positions varied so that both the within-angle and the not-within paths and the distance check run.
# The three type-hash calls go through one fake vtable entry; calls 0/1/2 return the hashes.
#   tools/synthsnap.py 0x7100BFEF64 tools/synth/AimerBFEF64.py
#   tools/equiv.py 0x7100BFEF64 --real
import math
import random
import struct

A = 0x7700000000
TYPEID = 0x7100002A38
WITHIN = 0x71006CE0D4  # WithinAngle2D: true in 2 of 3 states   # fake vtable slot 0x10 (a stubbed call; only its returns matter)
STATES = []
rnd = random.Random(11)


def f(*v):
    return struct.pack('<%df' % len(v), *v)


for case in range(12):
    base = A + case * 0x1000000
    self_, world, body, xf, mode, fol, own, tgt, tbody, txf, vt = [base + k * 0x100000 for k in range(11)]
    hf, ho, ht = 0x20000 + 3 + case, 0x40000 + 9 + case, 0x60000 + 17 + case
    s = bytearray(0x3F0)
    struct.pack_into('<Q', s, 0x20, body)
    struct.pack_into('<I', s, 0xA0, hf)
    struct.pack_into('<I', s, 0xB4, ho)
    struct.pack_into('<Q', s, 0x3E8, mode)
    m = [4, 2, 4, 2, 4, 2, 4, 2, 3, 4, 2, 4][case]
    md = struct.pack('<i', m) + f([0.5, 1.0, 2.5, 3.0, 4.0, 6.0][case % 6])

    def xform(pos, fwd):
        x = bytearray(0x48)
        struct.pack_into('<f', x, 0x08, fwd[0])
        struct.pack_into('<f', x, 0x28, fwd[1])
        struct.pack_into('<3f', x, 0x3C, *pos)
        return bytes(x)
    own_pos = [rnd.uniform(-10, 10), rnd.uniform(-2, 2), rnd.uniform(-10, 10)]
    d = [0.6, 1.5, 2.5, 3.5, 5.0, 8.0][case % 6]   # owner-target distance: the > 2 check goes both ways
    b = rnd.uniform(0, 6.283)
    tp = [own_pos[0] + d * math.cos(b), own_pos[1], own_pos[2] + d * math.sin(b)]
    a = rnd.uniform(0, 6.283)
    fwd = [math.cos(a), math.sin(a)]
    def ent(h, extra):
        e = bytearray(0x560)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, h)
        e[0x1C] = 2
        for off, fmt, v in extra:
            struct.pack_into(fmt, e, off, v)
        return bytes(e)
    chunks = [(self_, bytes(s)), (body, struct.pack('<7Q', 0, 0, 0, 0, 0, 0, 0) + struct.pack('<Q', xf)),
              (xf, xform(own_pos, [1, 0])), (mode, md),
              (fol, ent(hf, [])), (own, ent(ho, [(0x38, '<I', ht)])),
              (tgt, ent(ht, [(0x20, '<Q', tbody)])),
              (tbody, bytes(0x38) + struct.pack('<Q', txf)), (txf, xform(tp, fwd)),
              (vt, struct.pack('<3Q', 0, 0, TYPEID))]
    # the guarded static kAngle (0x71018F0BE8, guard 0x71018F0BF0): not yet initialised, as in the compiled
    # code, whose copy equiv places elsewhere (fresh, 0)
    chunks.append((0x71018F0BE8, bytes(16)))
    for h, p in ((hf, fol), (ho, own), (ht, tgt)):
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', p, 0)))
    calls = {'ret': [(TYPEID, 0, 0, 0x228A335D), (TYPEID, 1, 0, 0x12345678), (TYPEID, 2, 0, 0xC0366DC7),
                     (WITHIN, 0, 0, 0 if case % 3 == 2 else 1)]}
    STATES.append(({0: self_, 1: world}, chunks, calls))
