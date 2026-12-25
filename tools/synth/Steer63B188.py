# States for Fn_710063B188 (0x710063B188): self (+0x20 params with the keys 0x3FFFCCB4 / 0xCDF88CA0 / 0x97EE0FEA /
# 0x295FA0FE / 0x953DCBCF / 0x5148C30E / 0x9007569F, +0x30 settings whose ids at +0x988..+0xACC are looked up in
# the 0xCDF88CA0 entity's keyed records (+0xA8 count, +0xB0 sorted keys, +0xC0 records of 8 bytes, flag +5),
# +0xF48 a direction, +0xF5C a mode, +0x2688..+0x2691 results); the 0x3FFFCCB4 entity (+0x594 / +0x598), the
# 0x97EE0FEA one (+0x598 / +0x5A0), the 0x295FA0FE (+0xD8), 0x953DCBCF (+0xC0) and 0x5148C30E (+0x35C) ones, the
# world's player (+0x6F0298 -> +8 -> +0x188 / +0x190 -> handle -> +0x38 matrix). Fn_71003832C8 (stubbed) returns
# a direction; the projection, FindEntity551E70 and ResetRecord50E9E4 run natively; the static at 0x71019FA150
# is set up already (guard 0x71019FA158).
#   tools/synthsnap.py 0x710063B188 tools/synth/Steer63B188.py
#   tools/equiv.py 0x710063B188 --real --no-step-in --native \
#     0x710063C2A4,0x7100551E70,0x710050E9E4,0x71011FC12C,0x7100FF6AD4,0x7100FF7B68,0x7101237C0C,0x7101234CF8,0x7101208240,0x710123442C,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
DIR = 0x71003832C8
K1, KREC, K97, K29, K95, K51, KFIND = 0x3FFFCCB4, 0xCDF88CA0, 0x97EE0FEA, 0x295FA0FE, 0x953DCBCF, 0x5148C30E, 0x9007569F
ew.TYPE_FNS.update({K1: 0x71011FC12C, KREC: 0x7100FF6AD4, K97: 0x7100FF7B68, K29: 0x7101237C0C,
                    K95: 0x7101234CF8, K51: 0x7101208240, KFIND: 0x710123442C, 1: 0x710122CFE4})
SETTING_OFFS = [0x988, 0xA04, 0xA18, 0xA2C, 0xA40, 0xA54, 0xA7C, 0xA90, 0xAA4, 0xAB8, 0xACC]


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def records(b, rnd, ids):
    """keyed records: count, sorted keys, 8-byte records with the flag at +5"""
    keys = sorted(set(ids))
    kd, rd = b.alloc(), b.alloc()
    b.put(kd, b''.join(struct.pack('<I', k) for k in keys) or bytes(4))
    rb = bytearray(8 * max(len(keys), 1))
    for i in range(len(keys)):
        rb[8 * i + 5] = int(rnd.random() < 0.6)
    b.put(rd, rb)
    blob = bytearray(0x20)
    struct.pack_into('<iI', blob, 0, len(keys), 0)
    struct.pack_into('<Q', blob, 8, kd)
    struct.pack_into('<Q', blob, 0x18, rd if rnd.random() < 0.9 else 0)
    return bytes(blob)


STATES = []
for case in range(500):
    rnd = random.Random(6318 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett = b.alloc(), b.alloc()
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def ent(key, extra=None, p=0.9):
        h = handle() if rnd.random() < 0.95 else 0xFFFFFFFF
        e = None
        if h != 0xFFFFFFFF and rnd.random() < p:
            e = b.entity(h, {0x10: key if rnd.random() < 0.92 else 1})
            if extra:
                for off, data in extra:
                    b.put(e + off, data)
        return h, e

    # the settings' ids and the keyed records holding some of them
    ids = [rnd.randrange(1, 1 << 32) for _ in SETTING_OFFS]
    sb = bytearray(0xAD0)
    for off, i in zip(SETTING_OFFS, ids):
        struct.pack_into('<I', sb, off, i)
    b.put(sett, sb)
    held = [i for i in ids if rnd.random() < 0.5] + [rnd.randrange(1 << 32) for _ in range(rnd.randrange(3))]
    pairs = []
    h1, e1 = ent(K1, [(0x594, struct.pack('<ii', rnd.choice([-1, 0, 1, 3, 6]), rnd.choice([-1, 0, 2, 4, 7])))])
    pairs.append((K1, h1))
    hr, er = ent(KREC, [(0xA8, records(b, rnd, held)), (0x598, struct.pack('<f', rnd.uniform(-1, 1))),
                        (0x5A0, struct.pack('<f', rnd.uniform(-1, 1)))])
    pairs.append((KREC, hr))
    h9, e9 = ent(K97, [(0x598, struct.pack('<f', rnd.choice([0.0, rnd.uniform(-1, 1), rnd.uniform(-3, 3)]))),
                       (0x5A0, struct.pack('<f', rnd.choice([0.0, rnd.uniform(-1, 1), rnd.uniform(-3, 3)])))])
    pairs.append((K97, h9))
    h29, _ = ent(K29, [(0xD8, bytes([int(rnd.random() < 0.4)]))])
    pairs.append((K29, h29))
    v95 = rnd.choice([0, 0, 1, 2, 5, -1])
    h95, _ = ent(K95, [(0xC0, struct.pack('<ii', v95, 0 if v95 >= 1 else 3))])
    pairs.append((K95, h95))
    h51, _ = ent(K51, [(0x35C, struct.pack('<ff', rnd.choice([0.0, 0.5, -0.5, 2.0, 50.0, -60.0]), 77.0))])
    pairs.append((K51, h51))
    hf, ef = ent(KFIND, [(0xA8, records(b, rnd, held))])
    pairs.append((KFIND, hf))
    pairs = [p for p in pairs if rnd.random() < 0.93] if rnd.random() < 0.95 else []
    rnd.shuffle(pairs)
    params = b.params(pairs)
    # the player
    q, r = b.alloc(), b.alloc()
    b.put(world + 0x6F0298, struct.pack('<Q', q))
    b.put(q + 8, struct.pack('<Q', r))
    ph = handle()
    pe = b.entity(ph, {0x10: 1})
    mt = b.alloc()
    b.put(pe + 0x38, struct.pack('<Q', mt))
    b.put(mt, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
    hold = b.alloc()
    b.put(hold + 0x18, struct.pack('<I', ph))
    rb_ = bytearray(0x198)
    # the fallback (+0x08) is another entity than the one the holders name
    ph2 = handle()
    pe2 = b.entity(ph2, {0x10: 1})
    mt2 = b.alloc()
    b.put(pe2 + 0x38, struct.pack('<Q', mt2))
    b.put(mt2, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
    struct.pack_into('<I', rb_, 0x8, ph2)
    struct.pack_into('<QQ', rb_, 0x188, hold if rnd.random() < 0.3 else 0, hold if rnd.random() < 0.5 else 0)
    b.put(r, rb_)
    # the static
    # the static angle (pi wraps a value below -pi), its guard sometimes still open (the stub acquires it or not)
    b.put(0x71019FA150, struct.pack('<f', rnd.choice([0.1, 0.5, 2.0, 10.0, -4.0, -5.5, -3.0, 1.0, 2.5, 3.0, -2.0])))
    guard = int(rnd.random() < 0.8)
    b.put(0x71019FA158, bytes([guard]))
    s = bytearray(0x2698)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, sett)
    d = [0.0, 0.0] if rnd.random() < 0.1 else [rnd.uniform(-2, 2), rnd.uniform(-2, 2)]
    if rnd.random() < 0.05:
        d[0] = float('inf')
    struct.pack_into('<ff', s, 0xF48, *d)
    struct.pack_into('<i', s, 0xF5C, rnd.choice([0, 1, 2, 2, 3]))
    struct.pack_into('<II', s, 0x2688, rnd.randrange(1 << 32), rnd.randrange(1 << 32))
    s[0x2690] = int(rnd.random() < 0.5)
    s[0x2691] = int(rnd.random() < 0.5)
    b.put(self_, s)
    dv = [rnd.choice([0.0, rnd.uniform(-2, 2), rnd.uniform(-6, 6)]), rnd.choice([rnd.uniform(-2, 2), rnd.uniform(-6, 6)])]
    if rnd.random() < 0.3:
        dv = [x + rnd.uniform(-0.05, 0.05) for x in d]
    elif case % 5 == 2 and d != [0.0, 0.0]:
        # nearly opposite and longer: the angle test against a static between pi/2 and pi
        k = rnd.uniform(1.2, 3)
        dv = [-x * k + rnd.uniform(-0.1, 0.1) for x in d]
        b.put(0x71019FA150, struct.pack('<f', rnd.choice([2.0, 2.5, 3.0])))
    ret = [(DIR, 0, 32, fb(dv[0])), (DIR, 0, 33, fb(dv[1])), (0x710138D9D0, 0, 0, rnd.choice([0, 1, 1]))]
    STATES.append(({0: self_, 1: world}, b.chunks, {'ret': ret}))
