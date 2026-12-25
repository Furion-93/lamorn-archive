# Entry states for CompC17868::Init (0x7100C17868), hand-made: generated inputs never get past the required
# parameters. The parameter set has the three required handles (or one missing / -1: deferred), the three
# optional ones and the two callback targets (alive and typed, missing or of another type; GetTypeId is a
# stand-in function whose stubbed result RETS give). The entity behind +0x120 has a model with a node list,
# the config enables the name lookups / node clearing / asset collection in turns; the stubbed asset
# resolution (x8) and record listing (x1, records in place) feed the sorted key filter. The callback list
# (+0x48) has room or is empty without capacity (grows through new[]):
#   tools/synthsnap.py 0x7100C17868 tools/synth/InitC17868.py
#   tools/equiv.py 0x7100C17868 --real --no-step-in --max-insns 60000 --max-calls 400
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

BASE = 0x7700000000
RESOLVE = 0x7100275030
LIST = 0x7100274644
LOOKUP = 0x710064DB7C
NEWA = 0x71000227C0
TYPE_FN = {0x7DB10F4C: 0x710122CFE4, 0xA3FE9467: 0x710122F1EC, 0x1111: 0x7100FF6AD4}


def state(case, rnd):
    (self_, owner, info, keys, vals, cfg, world, ents, vts, data, ckeys, cflags) = [
        BASE + k * 0x1000000 for k in range(12)]
    chunks, rets, stack = [], [], []
    hA, hB, hC = 0x10011 + case, 0x10031 + case, 0x10051 + case
    req = [(0xBCA078F7, hA), (0x21C57D2B, hB), (0x8F6C4769, hC)]
    if case % 8 == 7:
        k = rnd.randrange(3)
        req[k] = (req[k][0], 0xFFFFFFFF) if rnd.random() < 0.5 else None
    pairs = [p for p in req if p]
    pairs += [(0xA60A6693, 0x20001), (0x0AE5B877, 0x20002), (0x2095A979, 0x20003)]
    for k, t in enumerate((0x7DB10F4C, 0xA3FE9467)):
        r = rnd.random()
        if r < 0.15:
            continue
        h = 0x10100 + case * 4 + k
        pairs.append((t, h))
        e, vt = ents + 0x100000 + k * 0x1000, vts + k * 0x100
        chunks.append((e, struct.pack('<QQQI', vt, 0, 0, h) + bytes([2 if r < 0.9 else 6])))
        chunks.append((vt + 0x10, struct.pack('<Q', TYPE_FN[t if r < 0.8 else 0x1111])))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    for t, fn in TYPE_FN.items():
        rets += [(fn, n, 0, t) for n in range(8)]
    rnd.shuffle(pairs)
    ib = bytearray(0x100)
    struct.pack_into('<Q', ib, 0xB0, vals)
    struct.pack_into('<iiQ', ib, 0xE8, len(pairs), len(pairs), keys)
    chunks.append((info, bytes(ib)))
    chunks.append((keys, b''.join(struct.pack('<I', k) for k, v in pairs) + bytes(4)))
    chunks.append((vals, b''.join(struct.pack('<I', v) for k, v in pairs) + bytes(4)))
    # the entities behind A (model with nodes) and C (no checks)
    for h, e in ((hA, ents), (hC, ents + 0x10000)):
        vt = vts + 0x800
        eb = bytearray(0x268)
        struct.pack_into('<Q', eb, 0, vt)
        struct.pack_into('<Q', eb, 0x260, data + 0x100)
        chunks.append((e, bytes(eb)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    chunks.append((vts + 0x810, struct.pack('<Q', TYPE_FN[0x1111])))
    model = data + 0x1000
    chunks.append((data + 0x100 + 0xF8, struct.pack('<Q', model)))
    nodes = [model + 0x40 + 0x40 * k for k in range(1 + case % 3)]
    chunks.append((model + 0x1A, struct.pack('<H', 0x40 if case % 5 else 0)))
    for k, n in enumerate(nodes):
        nxt = nodes[k + 1] if k + 1 < len(nodes) else 0
        chunks.append((n, bytes([0x3F]) + bytes(0x37) + struct.pack('<Q', nxt)))
    # the config
    kl = sorted(rnd.sample(range(0x100, 0x200), 6))
    c = bytearray(0x180)
    struct.pack_into('<Q', c, 0x20, data + 0x2000)
    struct.pack_into('<Q', c, 0x30, 1 if case % 3 else 0)
    struct.pack_into('<Q', c, 0x38, data + 0x2100)
    struct.pack_into('<Q', c, 0x48, 1 if case % 4 else 0)
    struct.pack_into('<i', c, 0x50, len(kl))
    struct.pack_into('<Q', c, 0xF0, ckeys)
    struct.pack_into('<Q', c, 0x138, cflags if case % 6 else 0)
    c[0x176] = case & 1
    c[0x177] = (case >> 1) & 1
    c[0x17A] = 1 if case % 3 != 1 else 0
    chunks.append((cfg, bytes(c)))
    chunks.append((ckeys, b''.join(struct.pack('<I', k) for k in kl)))
    chunks.append((cflags, bytes(rnd.choice([0, 1]) for _ in kl)))
    rets += [(LOOKUP, n, 0, 0x30 + n) for n in range(4)]
    # the asset list and its records
    has = case % 5 != 2
    stack += [(RESOLVE, 0, 8, 0x10, 8, data + 0x3000), (RESOLVE, 0, 8, 0x18, 1, 1 if has else 0)]
    recs = [rnd.choice(kl + [0x50, 0x250]) for _ in range(rnd.randrange(0, 5))]
    stack.append((LIST, 0, 1, 0, 4, len(recs)))
    for k, key in enumerate(recs):
        stack.append((LIST, 0, 1, 0xC + 0x14 * k, 4, key))
    # the self
    grow = case % 4 == 0
    s = bytearray(0x1A0)
    struct.pack_into('<QQQ', s, 0x10, owner, 0, info)
    struct.pack_into('<Q', s, 0x30, cfg)
    if grow:
        struct.pack_into('<iiQ', s, 0x48, 0, 0, 0)
    else:
        n = rnd.randrange(0, 3)
        struct.pack_into('<iiQ', s, 0x48, n, n + 2, data + 0x4000)
    s[0x191] = 1 if case % 3 == 0 else 0
    s[0x195] = 1 if case % 2 == 0 else 0
    chunks.append((self_, bytes(s)))
    chunks.append((owner + 0x50, struct.pack('<iiQ', 0, 0, 0)))
    rets += [(NEWA, n, 0, data + 0x5000) for n in range(2)]
    return {0: self_, 1: world}, chunks, {'ret': rets, 'stack': stack}


rnd = random.Random(6)
STATES = [state(case, rnd) for case in range(24)]
