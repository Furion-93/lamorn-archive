# Entry states for Init15BBE0 (0x710015BBE0), hand-made: a text layout pass over a list of entries {object, refcount}:
# letters (type 0 / 6, word wrap looks ahead), breaks (1 / 5), icons (2 / 7, the asset found at once, through its
# owner or not at all), values (3, 4, 8 - 11) and hidden or unknown ones; with and without box limits, gradients,
# kerning pairs, a fixed advance, room left in the line list (inline or on the heap) and an empty or real text box:
#   tools/synthsnap.py 0x710015BBE0 tools/synth/Ctor15BBE0.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor15BBE0.cpp
import random
import struct

A = 0x7700000000
TYPE = [0x71000FFAA0, 0x71002EFC10, 0x7100D8DEB4, 0x7100015BC8, 0x7100D41D0C, 0x71009B18D0, 0x71008B69C0, 0x7100DD02EC,
        0x7100DD047C, 0x7100D34D50, 0x7100DD8094, 0x7100E2A644]     # small functions that return 0 .. 11
DESTROY, ASSET = 0x710012DBF0, 0x71001A7028
GROW, GROW2, FIND, FIND2, TAG, ADVANCE = (0x7100B60420, 0x7100B60598, 0x7100B482C4, 0x710015D060, 0x710015D1D8,
                                          0x710015CDAC)
COPY, DROP, LOCK, GET, COUNT, UNLOCK = (0x7100047F30, 0x7100019F00, 0x71000AC7F0, 0x7100058990, 0x7100D56204, 0x710085CCF0)
WRAP, ICON, ICON2, GLYPH = 0x7100EAB4F0, 0x7100EAB880, 0x7100EABE40, 0x7100B762A0
LANG, PLACE = 0x7101825008, 0x71013CF10C
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(320):
    rng = random.Random(0x15BBE0 + case)
    base = A + case * 0x1000000
    self_, a1, a2, a3, a4, lo, hi, ents, vts, objs, misc, lines = [base + k * 0x4000 for k in range(12)]
    flip = lambda p: rng.random() < p
    f = lambda a=4.0: rng.choice([0.0, rng.uniform(-a, a), rng.uniform(-a, a), rng.uniform(-a, a)])
    chunks, ret, stack, mem = [], [], [], []
    for k in range(12):
        chunks.append((vts + 0x40 * k, q(0, 0, TYPE[k], TYPE[0 if flip(0.06) else 1])))
    chunks.append((vts + 0x400, q(0, DESTROY)))
    chunks.append((vts + 0x440, q(0, 0, 0, 0, 0, ASSET)))
    n = rng.choice([0, 1, 2, 3, 4, 6, 8])
    style = rng.random()
    for k in range(n):
        t = rng.choice([0, 0, 0, 0, 1, 6, 7]) if style < 0.45 else rng.choice([2, 3, 4, 8, 9, 10, 11, 5, 0]) if style < 0.8 \
            else rng.randrange(12)
        o, r = objs + 0x80 * k, objs + 0x2000 + 0x20 * k
        b = bytearray(0x40)
        struct.pack_into('<Q', b, 0, vts + 0x40 * t)
        if t in (0, 6):
            struct.pack_into('<H', b, 8, rng.choice([0x20, 0x20, 0x41, 0x42, 0x43]))
        elif t in (3, 4):
            struct.pack_into('<4f', b, 8, rng.uniform(0.1, 2), f(), f(), f())
        elif t == 7:
            struct.pack_into('<QIfI', b, 8, misc + 0x3000, 0, 0, 0)
            struct.pack_into('<I', b, 0x20, rng.choice([0, 1, 2, 3]))
        else:
            struct.pack_into('<If', b, 8, 0, f())
            b[0x10] = rng.randrange(2)
        chunks += [(o, bytes(b)), (r, struct.pack('<Qi', vts + 0x400, rng.choice([1, 1, 2]) - flip(0.2))), (ents + 16 * k, q(o, r))]
    # the layout parameters
    p = bytearray(b''.join(fl(rng.uniform(-2, 2)) for _ in range(0x50)))
    struct.pack_into('<IIQ', p, 8, n, 8, ents)
    wide = flip(0.75)
    struct.pack_into('<2f', p, 0x20, rng.choice([2.0, 4.0, 8.0]) if wide else rng.choice([0.0, 1.0]), 6.0 if wide else 0.0)
    struct.pack_into('<3f', p, 0x2C, f(1), f(1), f(1))
    struct.pack_into('<Q', p, 0x38, misc + 0x400)
    for off in (0x7C, 0x8C, 0x9C):
        struct.pack_into('<f', p, off, rng.choice([0.0, 0.4, 1.0]))
    struct.pack_into('<f', p, 0xAC, rng.choice([0.0, 0.0, 0.7]))
    flags = rng.getrandbits(32)
    for bit, share in ((0x18, 0.7), (0x19, 0.3), (7, 0.6), (9, 0.3), (10, 0.6), (11, 0.6), (13, 0.6), (14, 0.5)):
        flags = flags & ~(1 << bit) | flip(share) << bit
    struct.pack_into('<I', p, 0x100, flags)
    struct.pack_into('<f', p, 0x118, rng.choice([0.0, 0.0, 1.0]))
    slot = rng.randrange(3)
    chunks += [(a1, bytes(p)), (a1 + 0xFC0, struct.pack('<I', slot)), (misc + 0x400, q(vts + 0x440))]
    # the font: advances, line metrics, kerning pairs {left << 16 | right} sorted
    s = bytearray(fl(*[rng.uniform(0.1, 1.5) for _ in range(0x100)]))
    keys = sorted(rng.sample([x << 16 | y for x in (0x20, 0x41, 0x42, 0x43, 0x5F) for y in (0x20, 0x41, 0x42, 0x43)], rng.choice([0, 1, 6, 14])))
    struct.pack_into('<iiQ', s, 0x350, len(keys), 20, misc + 0x800)
    struct.pack_into('<Q', s, 0x368, misc + 0xA00 if flip(0.85) else 0)
    chunks += [(self_, bytes(s)), (misc + 0x800, struct.pack('<21I', *(keys + [0xFFFFFFFF] * (21 - len(keys))))),
               (misc + 0xA00, fl(*[rng.uniform(-1, 1) for _ in range(21)])),
               (LANG, struct.pack('<i', rng.choice([-1, 0, 2, 9, 10])))]
    # the lines so far: inline (up to 16) or on the heap
    heap = flip(0.35)
    count = rng.choice([0, 1, 1, 2, 5]) if flip(0.85) or heap else 16
    ln = bytearray(0x240)
    struct.pack_into('<IIi', ln, 0, count, heap, 0 if heap else min(count, 15))
    cap = rng.choice([0, 4, 8])
    struct.pack_into('<iiQQ', ln, 0x210, min(count, cap) if flip(0.8) else cap, cap, lines, lines if heap else a4 + 0xC)
    chunks += [(a4, bytes(ln)), (lines, bytes(rng.getrandbits(8) for _ in range(0x20 * 12)))]
    chunks += [(lo, fl(f(), f())), (hi, fl(f(), f()))]
    # what the callees answer
    w = lambda fn, i, reg, off, *v: stack.extend((fn, i, reg, off + 4 * j, 4, x if isinstance(x, int) else fb(x)) for j, x in enumerate(v))
    for i in range(24):
        glyph = [rng.uniform(0, 1.2) for _ in range(9)]
        w(FIND, i, 2, 0, *glyph)
        w(FIND2, i, 3, 0, *[rng.uniform(0, 1.2) for _ in range(9)])
        ret += [(FIND, i, 0, int(flip(0.8))), (FIND2, i, 0, int(flip(0.75))), (TAG, i, 0, misc + 0xC00 + 4 * i),
                (GLYPH, i, 0, int(flip(0.7))), (ADVANCE, i, 32, fb(rng.uniform(0, 2))), (COUNT, i, 0, rng.randrange(9))]
    chunks.append((misc + 0xC00, b''.join(struct.pack('<HBB', rng.choice([0x5F, 0x41]), 0, 0) for _ in range(24))))
    for i in range(8):
        # the cursor {.., +0x8 box min, +0x10 box max, +0x18 scale, +0x1C pen, ..}
        if flip(0.7):
            w(GLYPH, i, 4, 8, -1.0, -2.0, rng.uniform(0, 3), rng.uniform(0, 3))
        if flip(0.5):
            w(WRAP, i, 4, 0x1C, -rng.uniform(0, 3), f())
            w(WRAP, i, 4, 0x3C, rng.uniform(0, 1))
        if flip(0.5):
            w(ICON, i, 6, 0x1C, f())
            w(ICON2, i, 6, 0x1C, f())
        asset = misc + 0x1000 + 0x100 * i
        how = rng.randrange(6)
        stack += [(COPY, i, 0, 0, 8, asset), (COPY, i, 0, 8, 1, int(how > 0))]
        if how == 1:
            stack.append((LOCK, i, 0, 0x10, 8, asset + 0x80))
        chunks += [(asset, bytes(0x38) + q(0 if how == 2 else asset + 0x40)), (asset + 0x40, q(0 if how == 3 else asset + 0x80)),
                   (asset + 0x80, q(0, 0 if how == 4 else asset + 0x80))]
        ret.append((GET, i, 0, asset + 0x80))
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (DESTROY, ASSET, GROW, GROW2, FIND, FIND2, TAG, ADVANCE, COPY, DROP, LOCK, GET,
                                             COUNT, UNLOCK, WRAP, ICON, ICON2, GLYPH)
              for i in range(24) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: self_, 1: a1, 2: a2, 3: a3, 4: a4, 5: lo, 6: hi}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
