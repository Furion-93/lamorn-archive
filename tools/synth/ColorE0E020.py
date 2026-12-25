# Entry states for GetColorE0E020 (0x7100E0E020), hand-made: GetRgb (vtable +0x80) and GetFloat (+0x78)
# succeed or fail and write channels that are positive, negative, -0, NaN or left alone.
#   tools/synthsnap.py 0x7100E0E020 tools/synth/ColorE0E020.py
#   tools/equiv.py 0x7100E0E020 --real
import math
import struct

A = 0x7700000000
# a big function with two pointer parameters as vcall target: stubbed, its arguments compared
STUB = 0x710005D700


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
CASES = [  # rgb ok, rgb, alpha ok, alpha (None: not written)
    (True, (0.25, 2.0, 3.5), True, 0.5),
    (True, (-1.5, 0.75, -0.0), True, -2.0),
    (True, (math.nan, -math.inf, 7.0), True, None),
    (False, (1.0, 1.0, 1.0), True, 0.5),
    (True, (4.0, 5.0, 6.0), False, 0.25),
    (True, None, True, math.nan),
]
for case, (rok, rgb, aok, alpha) in enumerate(CASES):
    base = A + case * 0x1000000
    self, src_a, src_b, vt, out = (base + k * 0x10000 for k in range(5))
    chunks = [(self, bytes(0x18) + struct.pack('<QQ', src_a, src_b)),
              (src_a, struct.pack('<Q', vt)), (src_b, struct.pack('<Q', vt)),
              (vt, struct.pack('<18Q', *[STUB] * 18)),
              (out, struct.pack('<4I', *[0x47000000 + 0x123 * k for k in range(4)]))]
    st = []
    if rgb is not None:
        st += [(STUB, 0, 1, 4 * k, 4, fb(v)) for k, v in enumerate(rgb)]
    ret = [(STUB, 0, 0, 1 if rok else 0)]
    if rok:
        if alpha is not None:
            st.append((STUB, 1, 1, 0, 4, fb(alpha)))
        ret.append((STUB, 1, 0, 0x100 | (1 if aok else 0)))   # only bit 0 counts
    STATES.append(({0: self, 1: out}, chunks, {'ret': ret, 'stack': st}))
