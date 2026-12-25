# Entry states for ShapeBoundsB98E1C (0x7100B98E1C), hand-made: the result, the context, the shape object,
# its description and pose live apart (random inputs let the result overlap the shape object). The description's
# parts (+0x150 radius, +0x158 center (or none), +0x160 corner) have vtables of bare `ret`s, and their outputs
# come from 'stack' entries on x3; flags +0x178 pick the sphere (0x80), the box (0x40) and the pose matrix
# (0x100, Fn_7100091AD8 runs natively). Pose indices +0xA8..+0xB0 point into the value table at obj +0x38.
# The path with neither shape bit reads an uninitialized local box in the original and is left out.
#   tools/synthsnap.py 0x7100B98E1C tools/synth/ShapeBoundsB98E1C.py
#   tools/equiv.py 0x7100B98E1C --real --no-step-in --no-build --native 0x7100091AD8
import random
import struct

RET = 0x710006D674

STATES = []
rnd = random.Random(0xB98E1C)


def f(lo=-50.0, hi=50.0):
    return rnd.uniform(lo, hi)


for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, ctx, obj, desc, pose, vals, vt = (base + j * 0x100000 for j in range(7))
    parts = [base + 0x700000 + j * 0x1000 for j in range(3)]
    flags = rnd.choice((0x80, 0x40)) | rnd.choice((0, 0x100))
    has_center = k % 3 != 0
    chunks = [(self_, bytes(rnd.getrandbits(8) for _ in range(0x40))),
              (ctx + 8, struct.pack('<Q', obj)),
              (vt, struct.pack('<Q', RET) * 8)]
    for p in parts:
        chunks.append((p, struct.pack('<Q', vt)))
    d = bytearray(0x180)
    struct.pack_into('<QQQ', d, 0x150, parts[0], parts[1] if has_center else 0, parts[2])
    struct.pack_into('<H', d, 0x178, flags)
    chunks.append((desc, bytes(d)))
    idx = rnd.sample(range(0, 0x7F0, 4), 3)
    pz = bytearray(0xB8)
    struct.pack_into('<III', pz, 0xA8, idx[0] | rnd.choice((0, 0x800)), idx[1], idx[2])
    chunks.append((pose, bytes(pz)))
    chunks.append((vals, struct.pack('<%df' % 0x800, *(f(-2, 2) for _ in range(0x800)))))
    o = bytearray(0x1A8)
    struct.pack_into('<Q', o, 0x18, pose)
    struct.pack_into('<I', o, 0x2C, rnd.getrandbits(32))
    struct.pack_into('<Q', o, 0x38, vals)
    struct.pack_into('<Q', o, 0x1A0, desc)
    chunks.append((obj, bytes(o)))
    stack = []
    n = 0
    if has_center:
        for j in range(3):
            stack.append((RET, n, 3, 4 * j, 4, struct.unpack('<I', struct.pack('<f', f()))[0]))
        n += 1
    if flags & 0x80:
        stack.append((RET, n, 3, 0, 4, struct.unpack('<I', struct.pack('<f', f(0, 20)))[0]))
    else:
        for j in range(3):
            stack.append((RET, n, 3, 4 * j, 4, struct.unpack('<I', struct.pack('<f', f()))[0]))
    regs = {0: self_, 1: ctx}
    STATES.append((regs, chunks, {'stack': stack}))
