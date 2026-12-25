# Entry states for PoseMatrix40BF6C (0x710040BF6C), hand-made: angles and positions from six float sources
# (Get at vtable +0x50, a stub returning s0); local angles or angles rotated into the parent's frame
# (MultiplyTransposed, a stub returning s0-s2); a pivot of zero (the inline rotation) or with one, two or
# three components above the epsilon (Fn_710040C2D0, MulPoint and WithTranslation as stubs: the matrices
# they return through x8 are described with 'mem' entries).
#   tools/synthsnap.py 0x710040BF6C tools/synth/PoseMatrix40BF6C.py
#   tools/equiv.py 0x710040BF6C --real --no-step-in
import struct

A = 0x7700000000
ROT, MULPT, WITHT, MULT = 0x710040C2D0, 0x710040C238, 0x710040C28C, 0x7100598838
VGET = 0x7100F6CF14    # a big function as the vcall target: too big for AUTO, so the calls stay stubs


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, desc, parent, world, vt, out = [base + k * 0x100000 for k in range(6)]
    srcs = [base + 0x800000 + 0x1000 * k for k in range(6)]
    s = bytearray(0x290)
    struct.pack_into('<Q', s, 0x20, parent)
    struct.pack_into('<Q', s, 0x30, desc)
    for k in range(3):
        struct.pack_into('<Q', s, 0x260 + 8 * k, srcs[k])
        struct.pack_into('<Q', s, 0x278 + 8 * k, srcs[3 + k])
    pivot = [(0, 0, 0), (0.5, 0, 0), (0, -2.0, 0), (0, 0, 3.0), (1.0, 2.0, -1.5), (0.00005, -0.00005, 0.00002),
             (0, 0, 0), (-4.0, 0, 0.25), (0, 0, 0), (0.001, 0, 0), (0, 0.00009, 0.2), (0, 0, 0)][case]
    d = bytearray(0xE0)
    struct.pack_into('<3f', d, 0x88, *pivot)
    d[0xDC] = 1 if case % 3 == 0 else 0
    chunks = [(self_, bytes(s)), (desc, bytes(d)), (parent, struct.pack('<56xQ', world)),
              (world, struct.pack('<12f', *[0.1 * k + case for k in range(12)])),
              (vt, struct.pack('<11Q', *([VGET] * 11)))] + [(a, struct.pack('<Q', vt)) for a in srcs]
    ret = [(VGET, k, 32, fbits(10.0 * case + 7.25 * k - 20.0)) for k in range(6)]
    ret += [(MULT, 0, 32 + k, fbits(30.0 - 11.5 * k + case)) for k in range(3)]
    ret += [(MULPT, 0, 32 + k, fbits(-1.25 * k + 0.5 * case)) for k in range(3)]
    mem = [(ROT, 0, 8, 4 * k, 4, fbits(0.125 * k - case)) for k in range(12)]
    mem += [(WITHT, 0, 8, 4 * k, 4, fbits(3.0 + 0.75 * k + case)) for k in range(12)]
    STATES.append(({0: self_, 8: out}, chunks, {'ret': ret, 'mem': mem}))
