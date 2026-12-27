# Entry states for PlayerGun::ChooseProjectile (0x710059C674), hand-made: a GameVariableTable (sorted 0x14-byte keys,
# 0x18-byte values) behind ctx->+0x10->+0x08->+0x7F5F0 that holds some of the five variables of the
# owner's names (+0x30, slots at +0xC0 every 0x28 bytes) with levels around the thresholds 1/10/15/20,
# a missing value array, the empty-name hash in a slot, the charge at +0x27C below or above 2, the held
# kind +0x1F4 of 0..9 and modes 0..9.
#   tools/synthsnap.py 0x710059C674 tools/synth/ShotLevel59C674.py
#   tools/equiv.py 0x710059C674 --real
import random
import struct

A = 0x7700000000
NO_ACTION = 0x1344B4AA
rnd = random.Random(31)
STATES = []
for case in range(200):
    base = A + case * 0x1000000
    owner, names, ctx, inner, holder, mp, keys, vals = [base + k * 0x100000 for k in range(8)]
    hashes = [rnd.getrandbits(32) | 1 for _ in range(5)]
    if case % 9 == 4:
        hashes[case % 5] = NO_ACTION
    present = [case % 13 != 5, case % 17 != 6] + [rnd.random() < 0.9 for _ in range(3)]
    extra = [rnd.getrandbits(32) for _ in range(rnd.randrange(0, 6))]
    entries = sorted(set([h for h, p in zip(hashes, present) if p] + extra))
    levels = {}
    for h in entries:
        levels[h] = rnd.choice([-1.0, 0.0, 0.2, 0.49, 0.5, 1.4, 9.5, 9.4, 14.5, 15.2, 19.49, 19.5, 25.0, -0.6])
    edge = [0.5, 0.49, 9.4, 9.5, 14.4, 14.5, 19.4, 19.5, 1.0, 25.0][(case // 10) % 10]
    for k in (2, 3, 4):
        if present[k] and hashes[k] != NO_ACTION and case % 5:
            levels[hashes[k]] = 1.0
    for k in (0, 1):
        if present[k] and hashes[k] != NO_ACTION:
            levels[hashes[k]] = edge
    o = bytearray(0x280)
    struct.pack_into('<Q', o, 0x30, names)
    struct.pack_into('<i', o, 0x1F4, [7, 8, 3, 4, 5, 6, 0, 9][(case // 3) % 8])
    struct.pack_into('<f', o, 0x27C, 3.0 if case < 100 else [1.0, 2.0, 2.5, 5.0][case % 4])
    n = bytearray(0x188)
    for k, h in enumerate(hashes):
        struct.pack_into('<I', n, 0xC0 + 0x28 * k, h)
    m = bytearray(0x68)
    struct.pack_into('<i', m, 0x48, len(entries))
    struct.pack_into('<Q', m, 0x50, keys)
    struct.pack_into('<Q', m, 0x60, 0 if case % 11 == 3 else vals)
    kb = b''.join(struct.pack('<I16x', h) for h in entries) or bytes(4)
    vb = b''.join(struct.pack('<f20x', levels[h]) for h in entries) or bytes(4)
    chunks = [(owner, bytes(o)), (names, bytes(n)), (ctx, struct.pack('<16xQ', inner)),
              (inner, struct.pack('<8xQ', holder)), (holder + 0x7F5F0, struct.pack('<Q', mp)),
              (mp, bytes(m)), (keys, kb), (vals, vb)]
    STATES.append(({0: owner, 1: ctx, 2: case % 10}, chunks))
