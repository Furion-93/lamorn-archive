# Entry states for AimJointE4CD54 (0x7100E4CD54), hand-made: with and without the table target, the node
# lookups (Fn_7100E56B38, Fn_7100E56B70) and the table entry (Fn_7100B51FD8) stubbed to fixed chunks, the
# comp's world matrix (GetCharacterToWorld, returned in x8) written by 'stack' entries, the body's pose-changed
# flag set or clear, the pose written by Fn_7100E56AD8 into a slot table at body +0x40. Run the math natively so wrong matrices, offsets and operands show in the pose:
#   tools/synthsnap.py 0x7100E4CD54 tools/synth/AimJointE4CD54.py
#   tools/equiv.py 0x7100E4CD54 --real --native 0x71000BFA54,0x710040C238,0x71001EE140,0x71002AC088,0x71005712F8,0x7100E592F8
import math
import struct

A = 0x7700000000
TABLE, WORLD, NODE, OUT = 0x7100B51FD8, 0x7100E59118, 0x7100E56B38, 0x7100E56B70


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def matrix(k):
    a, b = 0.35 + 0.5 * k, -0.2 + 0.3 * k
    ca, sa, cb, sb = math.cos(a), math.sin(a), math.cos(b), math.sin(b)
    sc = 1.0 + 0.2 * k
    return [ca * sc, -sa * cb * sc, sa * sb * sc, 2.0 + k,
            sa * sc, ca * cb * sc, -ca * sb * sc, -1.5 * k,
            0.0, sb * sc, cb * sc, 0.75 + 0.5 * k]


STATES = []
for case in range(6):
    use_target = case % 3 != 2
    changed = case % 2 == 0
    base = A + case * 0x10000000
    joint, comp, entry, mfrom, mpar, out, slots, poses = (base + k * 0x100000 for k in range(8))
    body_off = 0x200 + 0x40 * case
    body = comp + body_off
    info_off = 0x100 if case % 2 else -0x80
    j = bytearray(0xA0)
    j[0x40] = 1 if use_target else 0
    struct.pack_into('<3f', j, 0x44, 3.0 + case, -4.0 + 2 * case, 5.5 - case)
    struct.pack_into('<I', j, 0x88, 0x11110000 + case)
    struct.pack_into('<I', j, 0x8C, 0x22220000 + case)
    struct.pack_into('<I', j, 0x98, 0x400000 | (5 + case) << 6 | 3)   # Fn_7100E56AD8: slot 3, entry 5 + case
    struct.pack_into('<I', j, 0x9C, 0x44440000 + case)
    c = bytearray(0x18)
    struct.pack_into('<H', c, 0x16, body_off)
    b = bytearray(0x50)
    struct.pack_into('<I', b, 4, 0x5500 | (0x80 if changed else 0) | 0x41)
    struct.pack_into('<h', b, 0x28, info_off)
    struct.pack_into('<QQ', b, 0x40, slots, 0x0AAA0000 + case)   # +0x40: the pose slots
    chunks = [(joint, bytes(j)), (comp, bytes(c)), (body, bytes(b)),
              (body + info_off, struct.pack('<QQ', 0x5150, 0x0CCC0000 + case)),
              (entry, struct.pack('<12f', *matrix(case + 3))),
              (mfrom, struct.pack('<12f', *matrix(case + 1))),
              (mpar, struct.pack('<12f', *matrix(case + 5))),
              (out, struct.pack('<16f', *[0.5 + 0.25 * k - case for k in range(16)])),
              (slots, struct.pack('<4Q', 0, 0, 0, poses)), (poses, bytes(0x100))]
    ret = [(NODE, 0, 0, mfrom), (NODE, 1, 0, mpar), (OUT, 0, 0, out)]
    st = []
    if use_target:
        ret.append((TABLE, 0, 0, entry))
        st = [(WORLD, 0, 8, 4 * k, 4, fb(v)) for k, v in enumerate(matrix(case + 7))]
    STATES.append(({0: joint, 1: comp}, chunks, {'ret': ret, 'stack': st}))
