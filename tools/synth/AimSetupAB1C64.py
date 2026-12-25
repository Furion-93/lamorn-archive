# Entry states for AimSetupAB1C64 (0x7100AB1C64, src/game/AimSetupAB1C64.cpp), hand-made: placement matrices
# with random, level, straight up / down and non-finite forward columns; the player's parameters there or not,
# with the handle under the first key, under the second, missing or -1; the tuned entity live, missing,
# stale, dead or of another type (GetTypeId 0x7100FAE600 runs natively), its position object there or not;
# the target handle live, -1 or stale. The base init, asinf / acosf, the position call and the controls'
# setters (stubs, their float arguments compared) and the target's notify stay stubs:
#   tools/synthsnap.py 0x7100AB1C64 tools/synth/AimSetupAB1C64.py
#   tools/equiv.py 0x7100AB1C64 --real --no-step-in --native 0x7100FAE600
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7B00000000
TYPEFN, OTHERFN = 0x7100FAE600, 0x710122CFE4
POSFN, CTLFN, NOTIFYFN = 0x7100F6CF14, 0x710009BEF8, 0x710071FD44   # (CTLFN: a done function taking (x0, s0), so the float is compared)
STATES = []

for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, cfg, xf, args, player, params, keys, tuned, tpos, ctl, vt, target, body = \
        [base + k * 0x40000 for k in range(13)]
    world = base + 0x800000
    m = [rnd.uniform(-3, 3) for _ in range(12)]
    kind = rnd.randrange(8)
    if kind == 0:
        m[2], m[6], m[10] = 0.0, rnd.choice([1.0, -1.0]) * rnd.uniform(0.5, 2), 0.0    # straight up / down
    elif kind == 1:
        m[6] = 0.0                                                               # level
    elif kind == 2:
        m[rnd.choice([2, 6, 10])] = float('inf')
    elif kind == 3:
        m[2], m[6], m[10] = 1e-20, 0.0, 0.0                                      # too short
    xb = struct.pack('<12f', *m)
    s = bytearray(0x260)
    struct.pack_into('<Q', s, 0x10, cfg)
    struct.pack_into('<4Q', s, 0x28, ctl, ctl + 0x100, ctl + 0x200, ctl + 0x300)
    for o in range(0x68, 0x160, 4):
        struct.pack_into('<I', s, o, rnd.getrandbits(32))
    c = bytearray(0x220)
    struct.pack_into('<f', c, 0x10, rnd.uniform(1, 9))
    struct.pack_into('<ff', c, 0x1EC, rnd.uniform(-60, 0), rnd.uniform(0, 60))
    struct.pack_into('<f', c, 0x214, rnd.uniform(-2, 5))
    c[0x219] = rnd.randrange(256)
    chunks = [(self, bytes(s)), (cfg, bytes(c)), (xf, xb),
              (args, struct.pack('<fI', rnd.uniform(0.1, 3), 0)),
              (vt, struct.pack('<4Q', 0, 0, 0, TYPEFN) + bytes(0x60) + struct.pack('<Q', POSFN)),
              (vt + 0x200, struct.pack('<4Q', 0, 0, 0, OTHERFN)),
              (vt + 0x400, struct.pack('<4Q', 0, 0, 0, NOTIFYFN))]
    for k in range(4):
        chunks.append((ctl + 0x100 * k, struct.pack('<Q', vt + 0x600)))
    chunks.append((vt + 0x600, struct.pack('<13Q', *([0] * 12 + [CTLFN]))))
    # the player: parameters and body (one object)
    has = rnd.random() < 0.8
    chunks.append((world + 0x6F0268, struct.pack('<Q', player)))
    chunks.append((player, bytes(0x20) + struct.pack('<Q', params if has else 0)))
    h = 0x30000 + 0x123 * (case + 1)
    if has:
        where = rnd.randrange(5)  # 0 first key, 1 second key, 2 first -1 + second, 3 missing, 4 first -1 only
        i1, i2 = rnd.randrange(4), rnd.randrange(4)
        k1 = [0x111 + j for j in range(4)]
        k2 = [0x333 + j for j in range(4)]
        if where in (0, 2, 4):
            k1[i1] = 0x21C57D2B
        if where in (1, 2):
            k2[i2] = 0x0FBBDACD
        vals = [0x5000 + j for j in range(4)]
        vals[i1] = h if where == 0 else 0xFFFFFFFF
        vals[i2] = h if where != 0 else vals[i2]
        p = bytearray(0x100)
        struct.pack_into('<Q', p, 0x38, body)
        struct.pack_into('<Q', p, 0xB0, keys + 0x100)
        struct.pack_into('<iiQ', p, 0xC8, 4, 0, keys + 0x80)
        struct.pack_into('<iiQ', p, 0xE8, rnd.choice([0, 4]) if where != 0 else 4, 0, keys)
        chunks += [(params, bytes(p)), (keys, struct.pack('<4I', *k1)), (keys + 0x80, struct.pack('<4I', *k2)),
                   (keys + 0x100, struct.pack('<4I', *vals)),
                   (body, struct.pack('<12f', *(rnd.uniform(-2, 2) for _ in range(12))))]
        mode = 6 if rnd.random() < 0.7 else rnd.randrange(6)  # 2 empty slot, 3 stale, 4 dead, 5 type
        if mode != 2:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', tuned, 0)))
        e = bytearray(0x20)
        struct.pack_into('<QQQI', e, 0, vt + 0x200 if mode == 5 else vt, 0, 0, h + (1 if mode == 3 else 0))
        e[0x1C] = 6 if mode == 4 else 2
        chunks += [(tuned, bytes(e)),
                   (tpos, struct.pack('<%dd' % 0x27, *(rnd.uniform(-100, 100) for _ in range(0x27))))]
    th = 0x40000 + 0x77 * (case + 1)
    tmode = rnd.randrange(4)  # 0 -1, 1 stale, 2/3 live
    struct.pack_into('<I', s, 0, 0)
    chunks.append((args + 0x10, struct.pack('<I', 0xFFFFFFFF if tmode == 0 else th)))
    if tmode:
        chunks.append((world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', target, 0)))
        t = bytearray(0x20)
        struct.pack_into('<QQQI', t, 0, vt + 0x400, 0, 0, th + (1 if tmode == 1 else 0))
        t[0x1C] = 2
        chunks.append((target, bytes(t)))
    ret = [(POSFN, 0, 0, tpos if rnd.random() < 0.85 else 0)]
    for name in ('asinf', 'acosf'):
        ret += [(name, n, 32, fbits(rnd.uniform(-3.5, 3.5))) for n in range(3)]
    STATES.append(({0: self, 1: world, 2: xf, 3: args, 4: args + 0x10}, chunks, {'ret': ret}))
