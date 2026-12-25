# Entry states for IsBikeIdleCB76C0 (0x7100CB76C0), hand-made: velocity and spin components below and above the
# rest limit (0.1), one at a time, negative values, and a boost above and at zero.
#   tools/synthsnap.py 0x7100CB76C0 tools/synth/IsBikeIdleCB76C0.py
#   tools/equiv.py 0x7100CB76C0 --real --no-step-in   (Fn_71002526BC stays a stub)
import struct

A = 0x7700000000
STATES = []
for case in range(12):
    vals = [0.01, -0.02, 0.03, -0.04, 0.05, 0.06]
    if case < 6:
        vals[case] = 0.5 if case % 2 == 0 else -0.25     # the case-th component is over the limit
    elif case == 6:
        vals[2] = 0.1                                    # exactly the limit: not below it
    boost = [0.0, 0.0, 1.0, -1.0, 0.0, 0.0][case % 6] if case >= 6 else 0.0
    s = bytearray(0x748)
    for k, v in enumerate(vals):
        struct.pack_into('<f', s, 0x370 + 4 * k, v)
    struct.pack_into('<f', s, 0x744, boost)
    base = A + case * 0x100000
    STATES.append(({0: base}, [(base, bytes(s))]))
