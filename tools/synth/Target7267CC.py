# Entry states for Target7267CC (0x71007267CC), hand-made: an actor in the path state (+0x553 set, the state's
# +0x70 returns 1) whose follower's path has points left right at the limit (0, 1 or 2) in modes 0, 1 and 2,
# open and closed, so an off-by-one in the count or the time shows. Key points have no frame item (id -1):
# their local point is the result.
#   tools/synthsnap.py 0x71007267CC tools/synth/Target7267CC.py
#   tools/equiv.py 0x71007267CC --real
import struct

A = 0x7700000000
FN = 0x7100F6CF14      # a big function as the vcall target: too big for AUTO, so the calls stay stubs
H = 0x20005            # follower handle (slot 5)
# (mode, closed, points left)
CASES = [(0, 0, 1), (0, 0, 0), (0, 1, 1), (0, 1, 0), (0, 0, 2), (1, 0, 1), (1, 0, 0), (1, 1, 1), (1, 1, 0),
         (2, 0, 1), (2, 1, 0), (2, 1, 1)]


def f32(v):
    return struct.pack('<f', v)


STATES = []
for case, (mode, closed, left) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, actor, owner, states, state, vt, world, ent, path, frames = [base + k * 0x100000 for k in range(10)]
    pc, fc = 3 + case % 2, 2
    if mode == 0:
        time = pc + (0 if closed else fc) - left
    elif mode == 1:
        time = fc + (pc if closed else 0) - left
    else:
        time = 7
        if closed:
            pc = left
        else:
            fc = left
    s = bytearray(0x560)
    struct.pack_into('<Q', s, 0x20, actor)
    struct.pack_into('<I', s, 0xDC, H)
    struct.pack_into('<Qi', s, 0xF8, states, 0)
    struct.pack_into('<i', s, 0x394, time)
    struct.pack_into('<i', s, 0x39C, mode)
    s[0x3B0:0x3BC] = f32(1100.0 + case) + f32(-2200.0) + f32(3300.0)
    s[0x3BC] = 1
    struct.pack_into('<I', s, 0x4D8, 0xFFFFFFFF)
    s[0x553] = 1
    chunks = [(self_, bytes(s)), (actor, bytes(0x38) + struct.pack('<Q', owner)),
              (owner, bytes(0x3C) + f32(-50.5 - case) + f32(60.25) + f32(-70.125)),
              (states, struct.pack('<QQ', state, 0)), (state, struct.pack('<Q', vt)),
              (vt, struct.pack('<16Q', *([FN] * 16))),
              (world + 0x570160 + (H & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)),
              (ent, struct.pack('<Q', vt) + bytes(0xA0) + struct.pack('<Q', path)),
              (frames, bytes(0x10) + struct.pack('<i', fc))]
    p = bytearray(0xD18)
    struct.pack_into('<Q', p, 0x8, frames)
    struct.pack_into('<i', p, 0x18, pc)
    for i in range(32):
        o = 0x20 + 0x58 * i
        struct.pack_into('<QI', p, o, 0, 0xFFFFFFFF)
        p[o + 0xC:o + 0x18] = f32(10.0 * i + 1.5) + f32(-300.0 - 7 * i) + f32(4096.0 + i)
    p[0xD15] = closed
    chunks.append((path, bytes(p)))
    calls = {'ret': [(FN, 0, 0, 1)]}
    STATES.append(({0: self_, 1: world}, chunks, calls))
