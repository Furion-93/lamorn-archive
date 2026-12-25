# Entry states for Init1243E64 (0x7101243E64), hand-made: one step of a pointer / look controller: what the input
# bindings answer (stubs Fn_71000592D0, Fn_71001103A4: pressed or not, Fn_71000F0E7C, GetInput: values), a focus
# component (its table missing, empty, without the id; an entity found, gone, dead, of another type or busy), an
# output device or none, the two sample rings at any position (16 and 3 entries, filling and full), limits hit or
# not and response curves that clamp, repeat or run on:
#   tools/synthsnap.py 0x7101243E64 tools/synth/Ctor1243E64.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor1243E64.cpp
import random
import struct

A = 0x7700000000
TABLE = 0x570160
T_FOCUS, T_OTHER = 0x7101219514, 0x710122CFE4
PRESSED, VALUE, HELD, INPUT, HASH, CURVE, EVAL = (0x71000592D0, 0x71000F0E7C, 0x71001103A4, 0x7100D36740, 0x7100043BB0,
                                                  0x71000F1190, 0x7100018C20)
DEV_SIZE, DEV_A, DEV_B, DEV_C, DEV_D = 0x71005D1974, 0x71001A7028, 0x71001A7028, 0x71001A7028, 0x71001A7028
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(512):
    rng = random.Random(0x1243E64 + case)
    base = A + case * 0x1000000
    self_, arg, flag, holder, comp, ent, dev, misc = [base + k * 0x1000 for k in range(8)]
    world = base + 0x100000
    hub = world + 0x6F0268
    flip = lambda p: rng.random() < p
    f = lambda a=2.0: rng.choice([0.0, rng.uniform(-a, a), rng.uniform(-a, a), rng.uniform(-a, a)])
    chunks, ret, stack = [], [], []
    calm = flip(0.6)        # no reset of the sample rings
    # the focus component: ids, handles and the entity
    handle = rng.randrange(1, 64) * 0x20000 + 0x123
    ids = [rng.getrandbits(32) for _ in range(rng.choice([0, 1, 1, 3]))]
    if ids and flip(0.9):
        ids[rng.randrange(len(ids))] = 0x7BC4824B
    hs = [handle if flip(0.93) else 0xFFFFFFFF] * 3
    chunks.append((hub, q(holder)))
    chunks.append((holder, bytes(0x20) + q(comp if flip(0.85) else 0)))
    chunks.append((comp, bytes(0xB0) + q(misc) + bytes(0x30) + struct.pack('<II', len(ids), 4) + q(misc + 0x100 if ids or flip(0.5) else 0)))
    chunks += [(misc, struct.pack('<3I', *hs)), (misc + 0x100, struct.pack('<%dI' % len(ids), *ids) + bytes(4))]
    how = rng.random()
    chunks.append((world + TABLE + (handle & 0x1FFFF) * 16, q(0 if how < 0.06 else ent, 0)))
    chunks.append((ent, q(misc + 0x200) + bytes(0x10) + struct.pack('<IB', handle + (0x20000 if 0.06 < how < 0.12 else 0),
                                                                   6 if 0.12 < how < 0.18 else 2)))
    chunks.append((ent + 0x664, bytes([rng.randrange(2)])))
    chunks.append((misc + 0x200, q(0, 0, T_OTHER if 0.18 < how < 0.24 else T_FOCUS)))
    # the output device
    chunks += [(hub + 0x21C, struct.pack('<I', rng.randrange(4))), (hub + 0x698, q(dev if flip(0.8) else 0)),
               (dev, q(misc + 0x300)), (misc + 0x300 + 0x70, q(DEV_A, DEV_B, DEV_C, DEV_D, DEV_SIZE))]
    # this object
    s = bytearray(b''.join(fl(rng.uniform(-1.5, 1.5)) for _ in range(0x130 // 4)))
    n16, n3 = rng.choice([0, 3, 15, 16, 16, 16]), rng.choice([0, 1, 2, 3, 3, 3])
    t16, t3 = rng.choice([0, 5, 15]), rng.choice([0, 1, 2])
    struct.pack_into('<I', s, 0, n16)
    struct.pack_into('<QQ', s, 0x88, self_ + 4 + 8 * ((t16 - n16) % 16), self_ + 4 + 8 * t16)
    struct.pack_into('<I', s, 0xA0, n3)
    struct.pack_into('<QQ', s, 0xC0, self_ + 0xA4 + 8 * ((t3 - n3) % 3), self_ + 0xA4 + 8 * t3)
    struct.pack_into('<2f', s, 0x98, f(), f())
    k = rng.choice([1.0, 1.0, 8.0, 0.0])
    struct.pack_into('<4f', s, 0xD0, *(0.0 if flip(0.2) else k * rng.uniform(-1.5, 1.5) for _ in range(4)))
    struct.pack_into('<f', s, 0xE0, f())
    struct.pack_into('<2f', s, 0xE8, f() if flip(0.7) else 0.0, f() if flip(0.7) else 0.0)
    struct.pack_into('<4f', s, 0x100, f(1), f(1), rng.choice([0.0, 0.5, 1.0, 2.0]), rng.choice([0.0, 0.3, 1.0]))
    struct.pack_into('<4f', s, 0x110, rng.choice([0.0, 0.45, 0.6]), rng.choice([0.0, 0.5, 1.0]), rng.choice([0.0, 0.01, 0.5]),
                     rng.choice([0.0, 0.0, 0.5]))
    on = int(flip(0.5))
    s[0x120:0x124] = bytes((on, rng.randrange(2), 0 if calm else rng.randrange(2), 0 if calm else rng.randrange(2)))
    chunks.append((self_, bytes(s)))
    chunks.append((arg, fl(rng.choice([1 / 60, 1 / 30, 0.1])) + fl(*[f() for _ in range(7)])))
    chunks.append((flag, bytes([rng.randrange(2)])))
    # what the bindings answer, by call: pressed 0x50, 0x4C, 0x4D, (0x44,) 0x50, 0x5F, 0x2F, ..
    p50 = int(flip(0.4))
    ans = [p50, rng.randrange(2), rng.randrange(2)] + [int(flip(0.3)) for _ in range(9)]
    if calm:
        ans[0] = 0
        ans[3] = ans[4] = ans[5] = ans[6] = 0
    ret += [(PRESSED, i, 0, v) for i, v in enumerate(ans)]
    ret += [(HELD, i, 0, int(flip(0.2 if calm else 0.5))) for i in range(4)]
    wide, high = rng.choice([(0.5, 0.5), (1.0, 1.0), (1.78, 1.0), (0.0, 0.0), (0.1, 0.1), (1.0, 2.0)])
    vals = [wide, high, rng.choice([0.0, 0.5, 1.0]), rng.choice([0.0, 0.5, 5.0, 60.0]), rng.uniform(0, 1), rng.uniform(0, 2),
            rng.choice([0.0, 0.6])] + [rng.choice([0.0, rng.uniform(0, 1), rng.uniform(-1, 1), 0.05]) for _ in range(17)]
    ret += [(VALUE, i, 32, fb(v)) for i, v in enumerate(vals)]
    ret += [(INPUT, i, 32, fb(v)) for i, v in enumerate([0.0 if calm else rng.choice([0.0, 0.5, -0.7]) for _ in range(2)]
                                                      + [rng.uniform(-2, 2) for _ in range(2)])]
    ret += [(HASH, i, 0, misc + 0x800 + 8 * i) for i in range(40)]
    ret += [(CURVE, i, 0, misc + 0xC00 + 0x40 * i) for i in range(2)]
    for i in range(2):
        a, b = rng.choice([(0.0, 1.0), (-0.5, 0.5), (0.4, 0.4), (0.2, 0.7)])
        chunks.append((misc + 0xC00 + 0x40 * i, bytes(0x20) + fl(a, b) + bytes((0, 0, rng.choice([0, 1, 1, 2, 2, 2])))))
        ret.append((EVAL, i, 32, fb(rng.choice([0.0, rng.uniform(-2, 3), rng.uniform(0, 1), a, b]))))
    stack += [(fn, i, r, 0, 0, 0) for fn in (PRESSED, VALUE, HELD, INPUT, HASH, CURVE, EVAL, DEV_SIZE, DEV_A)
              for i in range(40 if fn == HASH else 24) for r in range(9)]
    STATES.append(({0: self_, 1: world, 2: arg, 3: rng.choice([0, 0, 1, 1, 2]), 4: rng.choice([0, 1, 2]), 5: flag}, chunks,
                   {'ret': ret, 'stack': stack}))
