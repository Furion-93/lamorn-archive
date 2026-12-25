# Entry states for ReadLinksD04E54 (0x7100D04E54), hand-made: parameter sets with each of the looked-up
# names present (with a handle or -1) or missing (or an empty set), the two optional getters (stubs) giving -1 or not, the
# source entity's 0..3 records (count / record / accept stubs) with a default or other id.
#   tools/synthsnap.py 0x7100D04E54 tools/synth/LinksD04E54.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100D04E54 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
GE, GC = 0x7100714270, 0x710067E970
CNT, AT, ACC = 0x71005D1C20, 0x71005D1C28, 0x71005D1C40
TYPE = 0x71000FC970
KEYS = [0xBCA078F7, 0xD0368513, 0x228A335D, 0xA60A6693, 0x81519976, 0xD5DCB013, 0xCDB24FAD, 0x21C57D2B]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xD04E54)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(192):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks, ret = [], []
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x170))))
    keys, vals = [], []
    for k in KEYS:
        r = rng.random()
        if r < 0.85:
            keys.append(k)
            vals.append(rng.randrange(1, 1 << 31) if rng.random() < 0.9 else 0xFFFFFFFF)
    keys += [rng.randrange(1 << 32) for _ in range(rng.randrange(3))]
    vals += [rng.randrange(1 << 32) for _ in range(len(keys) - len(vals))]
    if rng.random() < 0.06:
        keys, vals = [], []
    order = list(range(len(keys)))
    rng.shuffle(order)
    keys = [keys[i] for i in order]
    vals = [vals[i] for i in order]
    params = misc
    pb = bytearray(0xF8)
    struct.pack_into('<Q', pb, 0xB0, misc + 0x200)
    struct.pack_into('<iIQ', pb, 0xE8, len(keys), 0, misc + 0x300)
    chunks.append((params, bytes(pb)))
    chunks.append((misc + 0x200, struct.pack('<%dI' % (len(vals) + 1), *vals, 0)))
    chunks.append((misc + 0x300, struct.pack('<%dI' % (len(keys) + 1), *keys, 0)))
    ret.append((GE, 0, 0, rng.choice([0xFFFFFFFF, 5])))
    ret.append((GC, 0, 0, rng.choice([0xFFFFFFFF, 6, 7])))
    if 0xD5DCB013 in keys:
        h = vals[keys.index(0xD5DCB013)]
        e = misc + 0x1000
        chunks.append((e, q(misc + 0x1100) + bytes(0x18)))
        chunks.append((misc + 0x1100, q(TYPE) * 4))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, q(e, 0)))
    n = rng.choice([0, 1, 2, 3, -1])
    ret.append((CNT, 0, 0, n & 0xFFFFFFFF))
    for i in range(4):
        r = misc + 0x2000 + 0x20 * i
        w0 = 0x1344B4AA if rng.random() < 0.3 else rng.randrange(1 << 32)
        chunks.append((r, struct.pack('<5I', w0, *[rng.randrange(1 << 32) for _ in range(4)])))
        ret.append((AT, i, 0, r))
        ret.append((ACC, i, 0, rng.choice([0, 1])))
    regs = {0: self_, 1: world, 2: params}
    if not ONLY or case in ONLY:
        STATES.append((regs, chunks, {'ret': ret}, {}))
