# Entry states for Fn_710002BD00 (the contact pass), hand-made: x0 the broadphase with its pair pool (+0x50020:
# base, a free list of 0x30-byte blocks), an old pair tree root or none and its layer mask (+0xAEE50); x1 the
# world with its collider map (+0x6F0178: 1-4 buckets, some empty, chains of 0-3 colliders through +0x40), the
# object slots (+0x570160) of the colliders (some dead, some of another type), their groups (+0x20) and the
# delegate list (+0x6F0260). All virtual calls go to stubs (one per slot) whose results are drawn per call:
# always active (+0xC8), the layers (+0xA0, a pointer), the type hash (+0x18), wants contact (+0xC0); the box
# (+0x70) and the broadphase hits (Query: 0-5 handles, repeats, invalid ones) are written as out parameters.
#   tools/synthsnap.py 0x710002BD00 tools/synth/Fn2BD00.py
#   tools/equiv.py 0x710002BD00 --real --no-step-in --no-build --max-insns 200000
import random
import struct

VT_HASH, VT_BOX, VT_CONTACT, VT_LAYERS, VT_WANTS, VT_ACTIVE = (
    0x7100F0818C, 0x7100F0DBEC, 0x7100F0FB18, 0x7100F1E754, 0x7100F1FC64, 0x7100F65B94)
QUERY = 0x710002C9C0
ACCEPT = 0x710002C600
DELEGATES = 0x710002D0B8
FREE_TREE = 0x7100017A9C
HASH = 0x3F069BE4

STATES = []
rnd = random.Random(0x2BD00)
for k in range(64):
    base = 0x7700000000 + k * 0x10000000
    bp, world = base, base + 0x1000000
    vt, data = base + 0x8000000, base + 0x8100000
    pool = base + 0x8200000
    chunks = []
    slots = [0] * 0x30
    for o, f in ((0x18, VT_HASH), (0x70, VT_BOX), (0x88, VT_CONTACT), (0xA0, VT_LAYERS), (0xC0, VT_WANTS),
                 (0xC8, VT_ACTIVE)):
        slots[o // 8] = f
    chunks.append((vt, struct.pack('<48Q', *slots)))
    # the pair pool: 96 free blocks
    nb = 96
    blocks = [pool + 0x30 * j for j in range(nb)]
    for j, b in enumerate(blocks):
        chunks.append((b, struct.pack('<Q', blocks[j + 1] if j + 1 < nb else 0)))
    old = pool + 0x30 * 200 + 8 if k % 3 == 0 else 0
    chunks.append((bp + 0x50020, struct.pack('<QQIIQQQ', pool, blocks[0], 0, rnd.randrange(50), old, old, old)))
    chunks.append((bp + 0xAEE50, struct.pack('<I', rnd.choice((0, 1, 3, 0xFFFFFFFF)))))
    # layer words the colliders report
    layers = [data + 0x100 + 4 * j for j in range(3)]
    chunks.append((layers[0], struct.pack('<III', 0, 1, 2)))
    # groups
    groups = [data + 0x200 + 0x40 * j for j in range(3)]
    for j, g in enumerate(groups):
        chunks.append((g + 0x18, struct.pack('<I', 7 + j)))
    # colliders
    nc = rnd.randrange(1, 9)
    cols = []
    for j in range(nc):
        c = data + 0x10000 + 0x100 * j
        idx = 1 + j
        cid = (rnd.randrange(1, 4) << 17) | idx
        alive = 2 if rnd.random() < 0.85 else rnd.choice((0, 6))
        grp = rnd.choice(groups + [0, 0])
        cols.append((c, idx, cid, alive, grp))
    nbk = rnd.randrange(1, 5)
    chains = [[] for _ in range(nbk)]
    for c in cols:
        chains[rnd.randrange(nbk)].append(c)
    bucket_arr = data + 0x1000
    barr = b''
    for b, ch in enumerate(chains):
        if not ch and rnd.random() < 0.5:
            barr += struct.pack('<QQ', 0, 0)
            continue
        head = data + 0x2000 + 0x40 * b
        barr += struct.pack('<QQ', head, 0)
        chunks.append((head + 0x10, struct.pack('<Q', ch[0][0] if ch else 0)))
        for j, (c, idx, cid, alive, grp) in enumerate(ch):
            nxt = ch[j + 1][0] if j + 1 < len(ch) else 0
            chunks.append((c, struct.pack('<Q16xIB3xQ24xQ', vt, cid, alive, grp, nxt)))
    chunks.append((bucket_arr, barr))
    cmap = data + 0x3000
    chunks.append((cmap + 0x10, struct.pack('<i4xQ', nbk, bucket_arr)))
    chunks.append((world + 0x6F0178, struct.pack('<Q', cmap)))
    chunks.append((world + 0x6F0260, struct.pack('<Q', data + 0x4000)))
    slot = bytearray(0x10 * 0x20)
    for c, idx, cid, alive, grp in cols:
        struct.pack_into('<Q', slot, 0x10 * idx, c)
    chunks.append((world + 0x570160, bytes(slot)))
    # the results of the stubbed calls, drawn per call
    ids = [c[2] for c in cols]
    ret, stack = [], []
    for n in range(120):
        ret.append((VT_ACTIVE, n, 0, int(rnd.random() < 0.4)))
        ret.append((VT_LAYERS, n, 0, rnd.choice(layers)))
        ret.append((VT_HASH, n, 0, HASH if rnd.random() < 0.85 else 0x1234))
        ret.append((VT_WANTS, n, 0, int(rnd.random() < 0.6)))
        ret.append((ACCEPT, n, 0, int(rnd.random() < 0.7)))
    for n in range(12):
        for o in range(0, 24, 8):
            stack.append((VT_BOX, n, 8, o, 8, rnd.getrandbits(64)))
        nh = rnd.choice((0, 1, 2, 3, 4, 5))
        hs = []
        for _ in range(nh):
            r = rnd.random()
            if r < 0.75 and ids:
                hs.append(rnd.choice(ids))
            elif r < 0.85:
                hs.append(0xFFFFFFFF)
            elif r < 0.92 and ids:
                hs.append(rnd.choice(ids) ^ (1 << 18))     # another generation
            else:
                hs.append(0x1F)                             # an empty slot
        stack.append((QUERY, n, 2, 0, 4, nh))
        for j, h in enumerate(hs):
            stack.append((QUERY, n, 2, 4 + 4 * j, 4, h))
    stack.append((DELEGATES, 0, 2, 0x18, 8, 0))
    STATES.append(({0: bp, 1: world}, chunks, {'ret': ret, 'stack': stack}))
