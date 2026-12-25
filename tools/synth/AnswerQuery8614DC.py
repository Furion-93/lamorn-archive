# Entry states for Answer861 (0x71008614DC, src/world/AnswerQuery8614DC.cpp), hand-made: the static handler
# table not built yet (its guard clear: the original fills it; the sort, Init862780, is a stub, the sorted
# flag 0 or 1), queries keyed like one of the table's entries (one of them final), like an entry of the
# object's own sorted list or like nothing; the object linked to the next one (0 to 2 steps: entity of type
# 0x5453C979, GetTypeId 0x7100FE01B8 runs natively, its linked entity's parameters, FindParamLinked862684 a
# stub returning the next object or null) or not; own-list delegates bound, inline, empty or with only a
# function. The handlers are stubs (their arguments compared):
#   tools/synthsnap.py 0x71008614DC tools/synth/AnswerQuery8614DC.py
#   tools/equiv.py 0x71008614DC --real --no-step-in --native 0x7100FE01B8
import random
import struct

A = 0x7C00000000
TYPEFN, OTHERFN = 0x7100FE01B8, 0x710122CFE4
FIND = 0x7100862684
GUARD, SORTED = 0x71018AE9B8, 0x71018AE9C0
HANDLERS = 0x71018AD7B8
# keys of the static table (from the original's init), entry 19 is final
KEYS = [0xF56646E4, 0x52AA67B6, 0x4CD01A63, 0xD4344B80, 0xAA137F61, 0x4A3392F3, 0x2CA4B871, 0x2A4E7983,
        0x0AB8EC99, 0xADE7561E, 0xC52F2A4C, 0xC74AD7CD, 0xE7DEE56B, 0x4C031484, 0x7C19261E, 0xFC6CE68C,
        0x619DD013, 0x84F3ED8C, 0x114E8B57, 0x79EFF103, 0xF0F3386B, 0x5F278FDD]
FNS = [0x7100A1591C, 0x7100F1446C, 0x7100BD5130, 0x7100F14988]
STATES = []

for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    world = base + 0x800000
    objs = [base + k * 0x40000 for k in range(3)]       # the object and up to two next ones (at r + 0x280)
    src, own, ents, vt = [base + 0x100000 + k * 0x40000 for k in range(4)]
    nsteps = rnd.choice([0, 0, 1, 2])
    built = rnd.random() < 0.6     # the table already built and sorted (a sorted copy with stand-in handlers)
    table = bytearray(rnd.getrandbits(8) for _ in range(0x1200))   # (not built yet: garbage the init overwrites)
    if built:
        table = bytearray(0x1200)
        allk = sorted(set(KEYS + [rnd.getrandbits(32) for _ in range(72 - len(KEYS))]), key=lambda v: v - (1 << 32) if v >> 31 else v)[:72]
        for j, kk in enumerate(allk):
            struct.pack_into('<IIQQ', table, 0x40 * j, kk, 0, rnd.choice(FNS) if rnd.random() < 0.9 else 0, 0)
            struct.pack_into('<I', table, 0x40 * j + 0x38, 1 if kk == 0x79EFF103 else 0)
    chunks = [(GUARD, struct.pack('<Q', 1 if built else 0)), (SORTED, struct.pack('<Q', 1 if built else rnd.randrange(2))),
              (HANDLERS, bytes(table)),
              (vt, struct.pack('<3Q', 0, 0, TYPEFN)), (vt + 0x100, struct.pack('<3Q', 0, 0, OTHERFN))]
    ret = []
    for k in range(3):
        o = bytearray(0x88)
        # the own sorted list: 0..4 entries
        n = rnd.randrange(5)
        okeys = sorted(rnd.sample(range(-4, 4), n))
        struct.pack_into('<iiQ', o, 0x78, n, 0, ents + 0x1000 * k)
        e = bytearray(0x40 * max(n, 1))
        for j, kk in enumerate(okeys):
            kind = rnd.randrange(4)  # 0 bound, 1 inline, 2 empty, 3 only a function
            obj = 0 if kind in (2, 3) else base + 0x700000 + 0x100 * j
            fn = 0 if kind == 2 else rnd.choice(FNS)
            adj = rnd.choice([0, 0, 2]) if fn else 0
            struct.pack_into('<iiQQQQQ', e, 0x40 * j, kk, 0, 0, 0, obj, fn, adj)
            struct.pack_into('<QI', e, 0x40 * j + 0x30, 1 if kind == 1 else 0, 0)
        chunks.append((ents + 0x1000 * k, bytes(e)))
        h = 0x50000 + 0x101 * (case + 1) + 0x3000 * k
        linked = k < nsteps or (k == nsteps and rnd.random() < 0.4)
        struct.pack_into('<I', o, 0x68, h if linked or rnd.random() < 0.5 else 0xFFFFFFFF)
        cur = objs[k] if k == 0 else objs[k] + 0x280
        chunks.append((cur, bytes(o)))
        if linked:
            mode = 6 if k < nsteps else rnd.randrange(8)  # 0 empty slot, 1 stale, 2 dead, 3 type, 4 no next, 5 no params, 6/7 to the stub
            le, le2 = base + 0x600000 + 0x1000 * k, base + 0x680000 + 0x1000 * k
            h2 = h + 0x77
            if mode != 0:
                chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', le, 0)))
            a = bytearray(0x60)
            struct.pack_into('<QQQI', a, 0, vt + 0x100 if mode == 3 else vt, 0, 0, h + (1 if mode == 1 else 0))
            a[0x1C] = 6 if mode == 2 else 2
            struct.pack_into('<I', a, 0x5C, 0xFFFFFFFF if mode == 4 else h2)
            chunks += [(le, bytes(a)), (world + 0x570160 + (h2 & 0x1FFFF) * 16, struct.pack('<QQ', le2, 0))]
            b = bytearray(0x28)
            struct.pack_into('<QQQIB', b, 0, vt, 0, 0, h2, 2)
            struct.pack_into('<Q', b, 0x20, 0 if mode == 5 else base + 0x690000)
            chunks.append((le2, bytes(b)))
            nxt = objs[k + 1] if k < nsteps and k + 1 < 3 else (0 if rnd.random() < 0.5 else objs[min(k + 1, 2)])
            ret.append((FIND, len([r for r in ret if r[0] == FIND]), 0, nxt))
    # the query
    pick = rnd.randrange(4)
    if pick == 0:
        key = rnd.choice(KEYS)
    elif pick == 1:
        key = 0x79EFF103                     # the final entry
    elif pick == 2:
        key = rnd.randrange(-4, 4) & 0xFFFFFFFF
    else:
        key = rnd.getrandbits(32)
    cnt = rnd.randrange(9)
    q = struct.pack('<Ii', key, cnt) + b''.join(struct.pack('<II', rnd.getrandbits(32), rnd.randrange(8)) for _ in range(8))
    chunks.append((src, q))
    STATES.append(({0: objs[0], 1: world, 2: src, 8: base + 0x7F0000}, chunks, {'ret': ret}))
