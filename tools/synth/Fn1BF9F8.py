# Entry states for Fn_71001BF9F8, hand-made: x0 the world with its id list (+0x6F0910: count 0-5, capacity count,
# count + 1 or 0, data; the new id x1 is in the list or not) and the listener chain (+0x10 -> +8 -> +0x7F5D0).
#   tools/synthsnap.py 0x71001BF9F8 tools/synth/Fn1BF9F8.py
#   MP4_EQUIV_SRET=0 tools/equiv.py 0x71001BF9F8 --real --no-step-in --no-build
import random
import struct

STATES = []
rnd = random.Random(0x1BF9F8)
for k in range(64):
    base = 0x7700000000 + k * 0x10000000
    world, idp, data, game, scene, lst = (base, base + 0x8000000, base + 0x8100000, base + 0x8200000,
                                          base + 0x8300000, base + 0x8400000)
    n = rnd.choice((0, 1, 2, 3, 5))
    ids = [(rnd.getrandbits(64), rnd.getrandbits(64)) for _ in range(n)]
    new = ids[rnd.randrange(n)] if n and k % 3 == 0 else (rnd.getrandbits(64), rnd.getrandbits(64))
    if n and k % 5 == 1:
        new = (ids[0][0], ids[0][1] ^ 1)   # same low half only
    cap = rnd.choice((n, n + 1, n + 4)) if n else rnd.choice((0, 1, 4))
    chunks = [(world + 0x10, struct.pack('<Q', game)), (game + 8, struct.pack('<Q', scene)),
              (scene + 0x7F5D0, struct.pack('<Q', lst)), (lst + 0x2AC, struct.pack('<i', rnd.randrange(8))),
              (world + 0x6F0910, struct.pack('<iiQ', n, cap, data if cap else 0)),
              (data, b''.join(struct.pack('<QQ', *i) for i in ids) or b'\0'),
              (idp, struct.pack('<QQ', *new))]
    STATES.append(({0: world, 1: idp}, chunks))
