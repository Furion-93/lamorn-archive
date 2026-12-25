# Entry states for CopyCurveSet523AE4 (0x7100523AE4), hand-made: a source set (x0) with plain header fields,
# a curve, two blocks and a name with or without a shared buffer (count 1..3), and the stubbed
# CopyCurvePair323390 filling its result (x8) with curves whose inline pointer is null or elsewhere and whose
# keys are null or a heap pointer. The result (x8 of the function) is fresh memory.
#   tools/synthsnap.py 0x7100523AE4 tools/synth/CopyCurveSet523AE4.py
#   tools/equiv.py 0x7100523AE4 --real --no-step-in
import struct

A = 0x7700000000
PAIR = 0x7100323390
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    src, out, keys, buf, other = [base + k * 0x100000 for k in range(5)]
    d = bytearray(0x1E0)
    struct.pack_into('<IIffQIBxxxI', d, 0, 0x11 + case, 0x22 + case, 1.5 + case, -2.25, 0x3333000 + case, 0x44 + case,
                     0x55 + case, 0x66 + case)
    for i in range(0x190, 0x1A0, 4):
        struct.pack_into('<I', d, i, 0x7000 + i + case)
    for i in range(0x1BC, 0x1E0, 4):
        struct.pack_into('<I', d, i, 0x9000 + i + case)
    has_buf = case % 3 != 0
    struct.pack_into('<QQQ', d, 0x1A0, base + 0x50000 + case, buf if has_buf else 0, 7 + case)
    chunks = [(src, bytes(d))]
    if has_buf:
        chunks.append((buf, struct.pack('<Qi', 0, 1 + case % 3)))
    st = []
    for n in range(3):
        for c in range(2):
            o = 0x30 * c
            k = (case + n + c) % 4
            inline = [0, other + 0x100 * n, 0, other + 0x800][k]
            kp = [0, 0, keys + 0x1000 * n + 0x100 * c, keys + 0x8000][k]
            st += [(PAIR, n, 8, o + 0x00, 8, 0x1000 * case + 0x10 * n + c),
                   (PAIR, n, 8, o + 0x08, 8, inline),
                   (PAIR, n, 8, o + 0x10, 4, 3 + n + c + case),
                   (PAIR, n, 8, o + 0x14, 4, 8 + n),
                   (PAIR, n, 8, o + 0x18, 8, kp),
                   (PAIR, n, 8, o + 0x20, 4, 0x3F800000 + 0x10000 * (n + c)),
                   (PAIR, n, 8, o + 0x24, 4, 0x40400000 + 0x10000 * case),
                   (PAIR, n, 8, o + 0x28, 2, 0x1234 + n * 0x10 + c),
                   (PAIR, n, 8, o + 0x2A, 1, 0x40 + n + c)]
        st.append((PAIR, n, 8, 0x60, 4, 0xABCD00 + 0x10 * case + n))
    STATES.append(({0: src, 8: out}, chunks, {'stack': st}))
