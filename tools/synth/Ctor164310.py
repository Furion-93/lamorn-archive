# Entry states for Fn_7100164310, hand-made: a1 + 1 samples along two edges (a2 -> a3 and the ribs a4..a7,
# all Vec3); each sample's normal (NaN / zero area skipped) is pushed into self's pair list (36 inline pairs at
# +0xC, heap vector at +0x240, heap flag +4): sample counts below, at and above the inline size, the heap
# already in use or not; f0 scales the parameter (clamped to 1).
#   tools/synthsnap.py 0x7100164310 tools/synth/Ctor164310.py
#   tools/equiv.py 0x7100164310 --real --no-step-in --max-insns 400000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_ = base
    pts = [base + 0x100000 + k * 0x1000 for k in range(6)]
    n = [0, 1, 3, 0x22, 0x23, 0x30, 5, 2][case % 8]
    s = bytearray(0x260)
    s[4] = 1 if case % 5 == 4 else 0
    struct.pack_into('<I', s, 8, 0x11)
    struct.pack_into('<QQQ', s, 0x240, base + 0x900000, base + 0x900000, base + 0x900000)
    chunks = [(self_, bytes(s)), (base + 0x900000, bytes(0x400))]
    for k, p in enumerate(pts):
        if case == 7 and k in (2, 3):
            v = (1.0, 1.0, 1.0)               # degenerate: zero area
        elif case == 11 and k == 4:
            v = (float('nan'), 0.0, 0.0)
        else:
            v = (k * 1.5 + case * 0.1, (k % 3) * 2.0 - 1.0, k * k * 0.25 - case * 0.05)
        chunks.append((p, struct.pack('<3f', *v)))
    regs = {0: self_, 1: n}
    for k in range(6):
        regs[2 + k] = pts[k]
    vregs = {0: fbits([1.0, 0.5, 2.0, 1.25][case % 4])}
    STATES.append((regs, chunks, {}, vregs))
