# Entry states for SetColorD8F578 (0x7100D8F578), hand-made: property ids 0..127 (bit set in the set's mask
# or not), 0..3 providers in the first group and 0..3 in the last one (slots 19 down) whose masks have the
# bit or not and that find a color or not (their Find is a function that only returns, with a given
# result per provider), the property kind 0..17 for the default colors; the sink is a stub object.
#   tools/synthsnap.py 0x7100D8F578 tools/synth/ColorD8F578.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x7100D8F578 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xD8F)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, props, key, out, misc = [base + k * 0x100000 for k in range(5)]
    chunks, ret = [], []
    pool = list(POOL)
    rng.shuffle(pool)
    sink = misc
    # Set reads the color (a function that loads 12 bytes from x2), so its argument is compared
    chunks += [(sink, q(misc + 0x80)), (misc + 0x80, q(*(pool[:6] + [0x71012ABC28, pool[7]]))), (self_, q(sink))]
    sinkfn = pool[6]
    ids = rng.choice([rng.randrange(128), rng.randrange(64)])
    word, bit = ids >> 6, 1 << (ids & 63)
    pb = bytearray(0x200)
    m = [rng.randrange(1 << 64), rng.randrange(1 << 64)]
    if rng.random() < 0.7:
        m[word] |= bit
    else:
        m[word] &= ~bit
    struct.pack_into('<QQ', pb, 8, *m)
    nf, nl = rng.choice([0, 1, 2, 3]), rng.choice([0, 1, 2, 3])
    struct.pack_into('<HH', pb, 0x1C, nf, nl)
    slots = list(range(nf)) + [19 - k for k in range(nl)]
    for k, s in enumerate(slots):
        mk = [rng.randrange(1 << 64), rng.randrange(1 << 64)]
        if rng.random() < 0.6:
            mk[word] |= bit
        else:
            mk[word] &= ~bit
        struct.pack_into('<QQ', pb, 0x20 + 0x10 * s, *mk)
        prov = misc + 0x1000 + 0x100 * k
        fn = pool[8 + k]
        col = misc + 0x2000 + 0x40 * k
        chunks.append((col, f(*[rng.uniform(0, 1) for _ in range(4)])))
        hit = rng.random() < 0.5
        ret.extend((fn, n, 0, col if hit else 0) for n in range(4))
        vt = prov + 0x80
        chunks += [(prov, q(vt)), (vt, q(*([pool[0]] * 6), fn))]
        struct.pack_into('<Q', pb, 0x160 + 8 * s, prov)
    chunks.append((props, bytes(pb)))
    chunks.append((key, struct.pack('<Ii', 0, ids)))
    chunks.append((out, q(misc + 0x4000)))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: rng.randrange(1 << 32), 2: rng.choice(list(range(18))) | (rng.randrange(4) << 16),
                        3: props, 4: key, 5: out}, chunks,
                       {'ret': ret, 'stack': [(0x71012ABC28, n, r, 0, 0, 0) for n in range(2) for r in (1, 2)]}))
