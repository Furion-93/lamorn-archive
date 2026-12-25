# Entry states for InConeB72018 (0x7100B72018), hand-made: cone mode 0 (Fn_7100B723A4, stubbed), 1 or
# another; no target; the viewer node (vtable +0x10 of the third argument, a stub) and the target's
# forward direction (Fn_71001B9490, stubbed, s0-s2) give directions zero, tiny, infinite or ordinary; cone
# angles below and above 180 degrees (and above 360, wrapped) with targets inside and outside.
#   tools/synthsnap.py 0x7100B72018 tools/synth/InConeB72018.py
#   tools/equiv.py 0x7100B72018 --real --no-step-in
import struct

from synthsnap import fbits

A = 0x7700000000
NODE_FN = 0x710034F2A0  # a big function as GetNode (vtable +0x10): a stub
FWD = 0x71001B9490
MODE0 = 0x7100B723A4
INF = float('inf')
STATES = []

# (mode, has target, target pos - viewer pos, forward, angle in degrees)
CASES = [
    (1, 1, (1.0, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 2.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 0.25, 0.1), (0.9, 0.1, 0.0), 45.0),
    (1, 1, (-1.0, 0.5, 0.0), (1.0, 0.0, 0.0), 120.0),
    (1, 1, (-1.0, 0.1, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (1.0, 1.0, 1.0), (1.0, 0.0, 0.0), 200.0),
    (1, 1, (0.0, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 0.0, 0.0), (0.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 0.0, 0.0), (INF, 0.0, 0.0), 30.0),
    (1, 1, (1e-16, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 0, (1.0, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (0, 1, (1.0, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (2, 1, (1.0, 0.0, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (2.0, -1.0, 3.0), (-1.5, 0.5, 2.0), 75.0),
    (1, 1, (2.0, -1.0, 3.0), (-1.5, 0.5, 2.0), -100.0),
    (1, 1, (0.0, 1e-5, 0.0), (0.0, 0.0, 2.0), 60.0),
    (1, 1, (2.0, -1.0, 3.0), (-1.5, 0.5, 2.0), -270.0),
    (1, 1, (1.0, 0.5, -0.5), (1.0, 0.0, 0.0), -500.0),
    (1, 1, (1.0, INF, 0.0), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 0.0, INF), (1.0, 0.0, 0.0), 30.0),
    (1, 1, (1.0, 0.0, 0.0), (1.0, INF, 0.0), 30.0),
    (1, 1, (1.0, 0.0, 0.0), (1.0, 0.0, INF), 30.0),
    (1, 1, (1.0, 0.0, 0.0), (1e-16, 0.0, 0.0), 30.0),
    (1, 1, (0.0, 0.0, 1e-5), (0.0, 1e-5, 0.0), 30.0),
    (1, 1, (-0.3, 1.0, 0.0), (1.0, 0.0, 0.0), 120.0),
    (1, 1, (0.0, 2.0, 0.0), (0.0, 1.0, 0.0), 30.0),
    (1, 1, (0.0, 2.0, 0.0), (0.1, 1.0, 0.0), 30.0),
    (1, 1, (-0.9612616959383189, 0.2756373558169992, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.9743700647852351, 0.2249510543438652, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.981627183447664, 0.19080899537654497, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.9876883405951377, 0.15643446504023098, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.992546151641322, 0.12186934340514755, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.9975640502598242, 0.06975647374412552, 0.0), (1.0, 0.0, 0.0), 170.0),
    (1, 1, (-0.08715574274765824, 0.0, 0.9961946980917455), (1.0, 0.0, 0.0), 100.0),
    (1, 1, (-0.1564344650402308, 0.0, 0.9876883405951378), (1.0, 0.0, 0.0), 100.0),
    (1, 1, (-0.1908089953765448, 0.0, 0.981627183447664), (1.0, 0.0, 0.0), 100.0),
    (1, 1, (-0.25881904510252085, 0.0, 0.9659258262890683), (1.0, 0.0, 0.0), 100.0),
]
for case, (mode, has, d, fwd, ang) in enumerate(CASES):
    base = A + case * 0x1000000
    self, cone, viewer, vt, vnode, vxf, target, tnode, txf, ctx = (
        base, base + 0x100, base + 0x200, base + 0x300, base + 0x400, base + 0x500, base + 0x600, base + 0x700,
        base + 0x800, base + 0x900)
    vp = (3.0 + case, -2.0, 0.5 * case)
    tp = tuple(a + b for a, b in zip(vp, d))
    chunks = [(self, struct.pack('<QQ', 0, cone)), (cone, struct.pack('<Qif', 0, mode, ang)),
              (viewer, struct.pack('<Q', vt)), (vt, struct.pack('<4Q', NODE_FN, NODE_FN, NODE_FN, NODE_FN)),
              (vnode, bytes(0x38) + struct.pack('<Q', vxf)), (vxf, bytes(0x3C) + struct.pack('<3f', *vp)),
              (target, struct.pack('<QQ', 0, tnode)), (tnode, bytes(0x38) + struct.pack('<Q', txf)),
              (txf, bytes(0x3C) + struct.pack('<3f', *tp)), (ctx, bytes(0x10))]
    rets = [(NODE_FN, 0, 0, vnode), (MODE0, 0, 0, case & 1)]
    rets += [(FWD, 0, 32 + i, fbits(fwd[i])) for i in range(3)]
    STATES.append(({0: self, 1: ctx, 2: viewer, 3: target if has else 0}, chunks, {'ret': rets}))
