# Entry states for Fn_7100164C90, hand-made: the pass list a8 (stack argument: {items, count}) holds pointers
# to lights (radius from +0x78..0x80, colour at +0x54/+0x64/+0x74); they go into a4's small pair list (count
# +0x28, heap flag +0x2C, 32 inline pairs at +0x34, heap vector at +0x238) — near full, so the switch to the
# heap runs in some states; then the target size (a2 -> +0/+4), the target a7 (refcounted at +0x38, last
# reference or not), the draw states, and the two virtual calls of a1.
#   tools/synthsnap.py 0x7100164C90 tools/synth/Ctor164C90.py
#   tools/equiv.py 0x7100164C90 --real --no-step-in --max-insns 400000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
GLOBAL = 0x71018238F8
SHARED, SHCOUNT = 0x7101825338, 0x7101825340
VFN, VREL = 0x7100005340, 0x710000F510    # big functions as vcall targets (stay stubs)
F651A0, SETSTATES = 0x71001651A0, None
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, a1, a2, a4, a8, items, tgt, ref, vt, glob, a1vt = [base + k * 0x100000 for k in range(11)]
    lights = [base + 0xB00000 + k * 0x1000 for k in range(6)]
    n = [0, 1, 2, 3, 5][case % 5]
    c = [0, 3, 0x1E, 0x1F, 0x20, 0x10][case % 6]
    heap = 1 if case % 7 == 6 else 0
    o4 = bytearray(0x260)
    struct.pack_into('<I', o4, 0x28, c)
    o4[0x2C] = heap
    struct.pack_into('<I', o4, 0x30, min(c, 0x20))
    for k in range(0x20):
        struct.pack_into('<4f', o4, 0x34 + 16 * k, k * 0.5, 1.0, 2.0, 3.0)
    struct.pack_into('<QQQ', o4, 0x238, base + 0xE00000, base + 0xE00000, base + 0xE00000)
    struct.pack_into('<I', o4, 0x250, 0x40 + case)
    chunks = [(self_, bytes(0x838)), (a4, bytes(o4)), (a8, struct.pack('<QQ', items, n)),
              (items, struct.pack('<6Q', *lights))]
    for k, l in enumerate(lights):
        lb = bytearray(0x84)
        struct.pack_into('<f', lb, 0x54, 0.1 * k + case)
        struct.pack_into('<f', lb, 0x64, 0.2 * k)
        struct.pack_into('<f', lb, 0x74, 0.3 * k + 1.0)
        rv = (0.0, 0.0, 0.0) if (case + k) % 5 == 4 else (1.0 + k, 2.0, 0.5 * case)
        struct.pack_into('<3f', lb, 0x78, *rv)
        chunks.append((l, bytes(lb)))
    a7 = case % 3
    t = bytearray(0x10 * 3 + 0x40)
    struct.pack_into('<II', t, 0, 640 + case, 360)
    for k in range(3):
        struct.pack_into('<QQ', t, 16 * k + 0x30, 0 if case == 8 else tgt + k, ref)
    chunks += [(a2, struct.pack('<Q', base + 0xD00000)), (base + 0xD00000, bytes(t)),
               (ref, struct.pack('<QI', vt, 1 if case % 4 == 0 else 6)), (vt, struct.pack('<4Q', VREL, VREL, VREL, VREL)),
               (a1, struct.pack('<Q', a1vt)), (a1vt, struct.pack('<4Q', VFN, VFN, VFN, VFN)),
               (GLOBAL, struct.pack('<Q', glob)), (glob, struct.pack('<Q', base + 0xF00000)),
               (SHCOUNT, struct.pack('<I', 9))]
    w = lambda k: (0x9E3779B1 * (k + 1) * (case + 3)) & 0x7FFFFF00
    regs = {0: self_, 1: a1, 2: a2, 3: w(3), 4: a4, 5: w(5), 6: w(6), 7: a7}
    vregs = {k: fbits(0.5 * k + case * 0.25) for k in range(8)}
    ret = []
    for k in range(2):
        for r in range(4):
            ret.append((F651A0, k, 32 + r, fbits(1.5 * r + k + case * 0.1)))
    # the virtual call of a1 gets ({...}, {0, shared}) on the frame and the function reads the second word back
    stack = [(VFN, k, 2, o, 8, v) for k in range(2) for o, v in ((0, 0), (8, SHARED))]
    stack += [(VFN, k, 1, o, 8, 0) for k in range(2) for o in (0, 8)]
    calls = {'args': [(0, 8, a8)], 'ret': ret, 'stack': stack}
    STATES.append((regs, chunks, calls, vregs))
