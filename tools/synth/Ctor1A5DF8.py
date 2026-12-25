# Entry states for Fn_71001A5DF8 (src/ctor/Ctor1A5DF8.cpp): the link walk Fn_7100085A70 (a stub) puts the handle of
# the next linked entity at +0x48 of its iterator (x3) and the position at [x1]; entities of type 0xC04D4753 get
# Fn_7100065CA0 with a strength that the optional object at self+0x50 gives (vtable +0x18), clamped to 0..1.
#   tools/synthsnap.py 0x71001A5DF8 tools/synth/Ctor1A5DF8.py
#   tools/equiv.py 0x71001A5DF8 --real --no-step-in
import random
import struct

A = 0x7700000000
ADV, USE = 0x7100085A70, 0x7100065CA0
T_WANT, T_OTHER = 0xC04D4753, 0x5555
F_WANT, F_OTHER, F_LEVEL = 0x710006D674, 0x71000FC970, 0x710011E2D8     # plain-ret functions as vtable entries
STATES = []
rng = random.Random(0x1A5DF8)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, misc, world, ents = base, base + 0x10000, base + 0x100000, base + 0x800000
    n = case % 5
    data = misc + 0x1000
    end = data + 0x30 * max(n, 1) if case % 7 else data
    count = (end - data) // 0x30
    level = [None, -0.5, 0.0, 0.25, 0.75, 1.0, 1.5, 3.0][case % 8]
    chunks = [(misc + 0x100 + 0x50, struct.pack('<iIQ', count, 0, data)),          # self+0x10: the links
              (misc + 0x200 + 0x38, q(misc + 0x300)),                              # self+0x20: a matrix at +0x38
              (misc + 0x300, struct.pack('<12f', *[rng.uniform(-9, 9) for _ in range(12)])),
              (data, bytes(0x30 * max(count, 1))),
              (misc + 0x400, q(*[F_WANT] * 8)), (misc + 0x500, q(*[F_OTHER] * 8)), (misc + 0x600, q(*[F_LEVEL] * 8)),
              (misc + 0x700, q(misc + 0x600)),
              (self_ + 0x10, struct.pack('<QIIQ', misc + 0x100, rng.getrandbits(31), 0, misc + 0x200)),
              (self_ + 0x50, q(0 if level is None else misc + 0x700))]
    ret = [(F_WANT, i, 0, T_WANT) for i in range(16)] + [(F_OTHER, i, 0, T_OTHER) for i in range(16)]
    ret.append((F_LEVEL, 0, 32, fb(level or 0.0)))
    stack = []
    for i in range(n + 1):
        h = 0x100 + i
        kind = rng.choice(['ok', 'ok', 'ok', 'none', 'empty', 'stale', 'flags', 'type'])
        e = ents + 0x1000 * i
        chunks.append((world + 0x570160 + 16 * h, q(0 if kind == 'empty' else e, 0)))
        eb = bytearray(0x20)
        struct.pack_into('<Q', eb, 0, misc + (0x500 if kind == 'type' else 0x400))
        struct.pack_into('<I', eb, 0x18, h + (0x20000 if kind == 'stale' else 0))
        eb[0x1C] = 0xD8 | (6 if kind == 'flags' else 2)
        chunks.append((e, bytes(eb)))
        stack += [(ADV, i, 1, 0, 8, data if i < n else end), (ADV, i, 3, 0x48, 4, 0xFFFFFFFF if kind == 'none' else h),
                  (ADV, i, 0, 0, 0, 0)]
        stack.append((USE, i, 2, 0, 0, 0))
    # leftover registers of the calls hold frame addresses: nobody writes there
    stack += [(t, i, r, 0, 0, 0) for t in (ADV, USE, F_WANT, F_OTHER, F_LEVEL) for i in range(16) for r in range(9)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}))
