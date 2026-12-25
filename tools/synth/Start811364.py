# Entry states for Start811364 (0x7100811364), hand-made: no target, a target of another kind, and
# targets of kind 0x3FFFCCB4 with distinct transforms; the aimed transform (sret of 0x7100650C40) and the
# settings floats all differ; NormalizedSafe runs natively so a wrong direction shows up.
#   tools/synthsnap.py 0x7100811364 tools/synth/Start811364.py
#   tools/equiv.py 0x7100811364 --real --native 0x71006507AC,0x7100438AC4
#   (Set: its 9th/10th floats go on the stack, which a stubbed call does not compare)
import struct

A = 0x7700000000
FIND, AIM = 0x71004AE288, 0x7100650C40
KIND = 0x7100F6CF14      # big functions as vcall targets: too big for AUTO, so the calls stay stubs
XFORM = 0x7100005340


def f(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
for case in range(5):
    base = A + case * 0x100000
    self_, world, handle, target, vt, frame, settings = (base + k * 0x10000 for k in range(7))
    obj = bytes((0x5B + 7 * i + case) & 0xFF for i in range(0x490))
    s = b''.join(struct.pack('<f', 2.0 + 0.53 * k + 13.0 * case) for k in range(0x240 // 4))
    obj = obj[:0x10] + struct.pack('<Q', settings) + obj[0x18:]
    vtab = bytearray(0xB0)
    struct.pack_into('<Q', vtab, 0x10, KIND)
    struct.pack_into('<Q', vtab, 0xA8, XFORM)
    fr = b''.join(struct.pack('<f', -7.0 + 1.75 * k + 3.0 * case) for k in range(12))
    chunks = [(self_, obj), (settings, s), (handle, struct.pack('<I', 0x4321 + 0x111 * case)),
              (target, struct.pack('<Q', vt) + bytes(0x20)), (vt, bytes(vtab)), (frame, fr), (world, bytes(0x40))]
    ret = [(FIND, 0, 0, 0 if case == 0 else target)]
    if case:
        ret.append((KIND, 0, 0, 0x1234 if case == 1 else 0x3FFFCCB4))
    if case >= 2:
        ret.append((XFORM, 0, 0, frame))
    stack = []
    for k, off in enumerate((8, 12, 24, 28, 40, 44)):
        stack.append((AIM, 0, 8, off, 4, f(10.5 + 2.25 * k + 5.0 * case)))
    STATES.append(({0: self_, 1: world, 2: handle}, chunks, {'ret': ret, 'stack': stack}))
