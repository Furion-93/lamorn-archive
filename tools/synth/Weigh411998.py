# Entry states for Fn_7100411998, hand-made: self (x0) names entities by handle in the world's table (x1
# +0x570160): +0x44 one of type 0x9605AED4, whose +0x90 names a track (type 0xF0240D23, curve at +0xC0);
# +0x1C the owner (type 0x228A335D); +0x18 the target (type 0xD5DCB013) with its own handles: +0x204 (or -1),
# +0xC0 an entity whose +0x120 names one with an object at +0x20. A ring of points at +0x50..+0x70. +0x08 points at flags (+0xC9 set or not).
# Only these links are fixed; every other byte is generated as for any input. All type-hash calls go through
# one fake vtable entry (0x7100004C48 reads x0 only), answered in call order.
#   tools/synthsnap.py 0x7100411998 tools/synth/Weigh411998.py
#   tools/equiv.py 0x7100411998 --real --no-step-in --no-build
import random
import struct

TYPEID = 0x7100004C48
TABLE = 0x570160
A_T, TRACK, OWNER, TARGET = 0x9605AED4, 0xF0240D23, 0x228A335D, 0xD5DCB013

STATES = []
rnd = random.Random(0x411998)
for k in range(240):
    base = 0x7700000000 + k * 0x1000000
    self_, world, vt, flags, obj = base, base + 0x100000, base + 0x200000, base + 0x210000, base + 0x220000
    ents = [base + 0x300000 + j * 0x10000 for j in range(6)]
    hs = [0x10000 * (j + 1) + 5 * k + j for j in range(6)]
    chunks = [(vt, struct.pack('<QQQ', 0, 0, TYPEID)), (flags + 0xC8, bytes((0, 0 if k % 9 == 4 else 1)))]
    chunks.append((self_ + 8, struct.pack('<Q', flags)))
    chunks.append((self_ + 0x18, struct.pack('<II', hs[2], hs[3] if k % 23 else 0xFFFFFFFF)))
    chunks.append((self_ + 0x44, struct.pack('<i', hs[0] if k % 17 else -1)))
    for j, e in enumerate(ents):
        head = bytearray(0x20)
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, hs[j])
        head[0x1C] = 2
        chunks.append((e, bytes(head)))
        chunks.append((world + TABLE + (hs[j] & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    chunks.append((ents[0] + 0x90, struct.pack('<I', hs[1])))
    # a ring of 12 byte points: count +0x50, capacity +0x58, buffer +0x60, cursors +0x68 / +0x70
    cap = rnd.choice((2, 4, 6))
    buf = base + 0x230000
    chunks.append((self_ + 0x50, struct.pack('<iIQQQQ', rnd.choice((0, 1, 2, cap)), 0, cap, buf,
                                              buf + 12 * rnd.randrange(cap), buf + 12 * rnd.randrange(cap))))
    chunks.append((buf, b''.join(struct.pack('<f', rnd.uniform(-5, 5)) for _ in range(3 * cap))))
    # the target
    chunks.append((ents[2] + 0xC0, struct.pack('<I', hs[4])))
    chunks.append((ents[2] + 0x108, struct.pack('<i', rnd.choice((0, 0, 0, 1, 2)))))
    chunks.append((ents[2] + 0x204, struct.pack('<i', -1 if k % 3 else hs[5])))
    chunks.append((ents[4] + 0x120, struct.pack('<i', hs[5] if k % 7 else -1)))
    chunks.append((ents[5] + 0x20, struct.pack('<Q', obj if k % 8 else 0)))
    types = [A_T if k % 13 else 0x111, TRACK if k % 11 else 0x222, 0x333, OWNER if k % 10 else 0x444,
             TARGET]   # without a target the original faults (+0x204 of null) + [0x666] * 8
    rets = [(TYPEID, c, 0, v) for c, v in enumerate(types)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': rets}))
