# Entry states for RailMove771484 (0x7100771484, src/world/RailMove771484.cpp), hand-made: mode 0, 1 or 2
# (and 3), the owner (0xBCA078F7) with its updater and flags, the moved entity (0xA60A6693) and the
# 0xD0368513 system with its item list present or not, a track list (index inside or not, the fallback slot)
# whose track methods are stubs with set results (StartsAt, FirstStep, IsRunning, Speed, Length), 0..2
# conditions (member function pointers to a stub), the timer, the config scale / check flag and the alt update
# flag. The GetTypeId functions run natively:
#   tools/synthsnap.py 0x7100771484 tools/synth/RailMove771484.py
#   tools/equiv.py 0x7100771484 --real --no-step-in --native 0x7100EED92C,0x7100F786C8,0x7100FF14E8
import random
import struct

A = 0x7900000000
RET = 0x710006D674
TYPEFN = {0xBCA078F7: 0x7100EED92C, 0xA60A6693: 0x7100F786C8, 0xD0368513: 0x7100FF14E8}
# stubs for the track methods and the condition (any done functions; only their results are set)
STARTS, FIRST, RUNNING, SPEED, LENGTH, COND = (0x71008765D4, 0x7100029C50, 0x7100A64FC0, 0x71008766E4,
                                              0x710087634C, 0x710087611C)
ATSTART, RAIL, QUERY, NORMALIZED = 0x7100771C64, 0x7100771D14, 0x710019FB2C, 0x7100490DAC
STATES = []


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


for case in range(96):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, world, params, place, cfg, tracks, conds, ents, misc = [base + k * 0x100000 for k in range(9)]
    mode = [0, 1, 1, 2, 0, 1, 3][case % 7]
    h = {t: 0x10000 + 0x200 * i + case for i, t in enumerate(TYPEFN)}
    s = bytearray(0x800)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<III', s, 0x88, h[0xBCA078F7], 0, h[0xA60A6693])
    struct.pack_into('<I', s, 0xA0, h[0xD0368513])
    ncond = rnd.randrange(3)
    struct.pack_into('<iiQ', s, 0x570, ncond, ncond, conds)
    for i in range(0x5D8, 0x624, 4):
        struct.pack_into('<f', s, i, rnd.uniform(-2, 2))
    struct.pack_into('<I', s, 0x624, 0x55 + case)
    struct.pack_into('<3ff', s, 0x654, rnd.uniform(-1, 1), rnd.uniform(-1, 1), rnd.uniform(-1, 1),
                     rnd.choice([0.0, 0.5, 2.0, -1.0]))
    struct.pack_into('<I', s, 0x6FC, 7)
    s[0x700] = 1 if rnd.random() < 0.3 else 0
    s[0x718] = 0x33
    ntr = rnd.randrange(3)
    struct.pack_into('<QQiiQi', s, 0x760, 0, tracks + 0x800 if rnd.random() < 0.7 else 0, ntr, ntr, tracks,
                     rnd.choice([0, 1, -1, 5]))
    struct.pack_into('<I', s, 0x7FC, rnd.randrange(4))
    pl = bytearray(struct.pack('<12f', *(rnd.uniform(-3, 3) for _ in range(12))) +
                   struct.pack('<6f', *(rnd.uniform(-3, 3) for _ in range(6))))
    c = bytearray(0x220)
    struct.pack_into('<f', c, 0x1F8, 1.0 if rnd.random() < 0.7 else 0.5)
    c[0x21E] = 1 if rnd.random() < 0.5 else 0
    # tracks: slots {0, track}, every track with the stub vtable
    tvt = tracks + 0x1000
    tb = bytearray(0x10 * max(ntr, 1))
    for i in range(ntr):
        struct.pack_into('<QQ', tb, 0x10 * i, 0, tracks + 0x800 + 0x40 * i)
    chunks = [(self, bytes(s)), (params, bytes(0x38) + struct.pack('<Q', place)), (place, bytes(pl)), (cfg, bytes(c)),
              (tracks, bytes(tb)), (tvt, struct.pack('<9Q', RET, RET, RET, STARTS, RET, FIRST, RUNNING, SPEED, LENGTH))]
    for i in range(3):
        chunks.append((tracks + 0x800 + 0x40 * i, struct.pack('<Q', tvt)))
    chunks.append((conds, b''.join(struct.pack('<QQQQ', misc + 0x100 * i, COND, 0, 0) for i in range(ncond))))
    chunks.append((world + 0x6F0268, struct.pack('<Q', misc + 0x8000)))
    chunks.append((misc + 0x8000, bytes(0xA4) + struct.pack('<f', 3.25)))
    for i, (t, fn) in enumerate(TYPEFN.items()):
        if t != 0xBCA078F7 and rnd.random() < 0.25:
            continue
        ent = ents + i * 0x10000
        vt = ent + 0x8000
        e = bytearray(0x350)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h[t])
        e[0x1C] = 2
        if t == 0xBCA078F7:
            struct.pack_into('<Q', e, 0x2E8, ent + 0x4000)
            e[0x344] = rnd.randrange(256)
            chunks.append((ent + 0x4000, struct.pack('<Q', ent + 0x5000)))
        if t == 0xD0368513:
            sysb = ent + 0x6000
            struct.pack_into('<Q', e, 0xA8, sysb)
            nit = rnd.randrange(3)
            sid = rnd.choice([0x99, 0x98, 0xFFFFFFFF])
            chunks += [(sysb, struct.pack('<QQI', sysb + 0x100, 0, sid)),
                       (sysb + 0x100, struct.pack('<iiQ', nit, 0, sysb + 0x200)),
                       (sysb + 0x200, b''.join(struct.pack('<Q', base + 0xA00000 + 0x40000 * k) for k in range(nit)))]
            for k in range(nit):
                chunks.append((base + 0xA00000 + 0x40000 * k + 0x23624, struct.pack('<I', 0x98 + k)))
        chunks += [(world + 0x570160 + (h[t] & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e)),
                   (vt, struct.pack('<3Q', RET, RET, fn))]
    rets = [(STARTS, 0, 0, rnd.randrange(2)), (RUNNING, 0, 0, rnd.randrange(2) if rnd.random() < 0.8 else 1),
            (ATSTART, 0, 0, rnd.randrange(2)), (ATSTART, 1, 0, rnd.randrange(2)), (ATSTART, 2, 0, rnd.randrange(2)),
            (RAIL, 0, 0, 0 if rnd.random() < 0.6 else misc + 0x4000), (QUERY, 0, 0, rnd.randrange(2))]
    rets += [(COND, k, 0, 0 if rnd.random() < 0.2 else 1) for k in range(2)]
    v = [rnd.choice([0.0, rnd.uniform(-1, 1)]) for _ in range(3)]
    rets += [(FIRST, 0, 32 + k, fbits(v[k])) for k in range(3)]
    rets += [(SPEED, k, 32, fbits(rnd.uniform(0.1, 3))) for k in range(2)]
    rets += [(LENGTH, 0, 32, fbits(rnd.uniform(0.5, 4)))]
    rets += [(NORMALIZED, 0, 32 + k, fbits(rnd.uniform(-1, 1))) for k in range(3)]
    chunks.append((misc + 0x4000 + 0xCF8, struct.pack('<i', rnd.choice([2, 1]))))
    STATES.append(({0: self, 1: world, 2: mode, 3: misc + 0x7000}, chunks, {'ret': rets},
                   {0: fbits(rnd.choice([0.016, 0.5, 2.0]))}))
