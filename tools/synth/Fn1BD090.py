# Entry states for Init1BD090 (0x71001BD090), hand-made where generated inputs cannot reach: x1 the entity
# world with entities under the object's three handles (+0x80, +0x84, +0x88: missing, stale, dead or alive; each
# with its own vtable stub, so its type id 0x83CC17AA / 0x451740EB / 0x10A316F9 stays fixed over a run; component
# handles +0x158 / +0x15C into [world + 0x6F02B8]; a sub-object +0x30 with a GUID and a flag byte), the world's
# player record ([world + 0x6F0260]: a slot with its flag byte +0x3ED3, a refcounted owner, three node lists
# {next, data with id +0xC and GUID +0x10, owner}; [world + 0x6F0268] + 0x20 -> +0x38: a position near the object)
# and x0 the object (states +0x9C..+0xA8, counters +0x160..+0x16C, flags +0x15A..+0x15C, mode +0x170, flag bits
# +0x174, fade +0x178, position and radius +0x148..+0x154, a vector holder at +0x30). Stubs: ResourceRegistry::Find
# and IdItemGroups::Find build {object, owner} at x8, Init1BF8C0 returns an id or -1, Fn_71000931D0 two points
# near each other. Every other byte is generated.
#   tools/synthsnap.py 0x71001BD090 tools/synth/Fn1BD090.py
#   tools/equiv.py 0x71001BD090 --real --no-step-in --no-build --max-insns 200000 --max-calls 400
# Result: no difference in 1500 states, 93 % / 94 % covered; --mutate 24: 24 caught.
import random
import struct

# big functions as the vcall targets, so the calls stay stubs: one per handle (+0x80, +0x88, +0x84), so each
# entity keeps its type id over the run
TYPEIDS = (0x7100F6CF14, 0x7100132244, 0x71001571A0)
WANT = (0x83CC17AA, 0x10A316F9, 0x451740EB)
TABLE = 0x570160
STATES = []
rnd = random.Random(0x1BD090)
for case in range(1500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets = [], []
    world = base + 0x400000
    key = (rnd.getrandbits(64), rnd.getrandbits(64))
    handles = []
    comps = []
    for k in range(3):
        kind = rnd.choice((0, 1, 2, 3, 4, 4, 4, 4, 4))     # 0: -1, 1: missing, 2: stale, 3: dead, 4: alive
        h = 0x200 + 0x111 * k + case
        if kind == 0:
            handles.append(0xFFFFFFFF)
            continue
        handles.append(h)
        if kind == 1:
            chunks.append((world + TABLE + (h & 0x1FFFF) * 16, bytes(16)))
            continue
        vt = alloc(0x40)
        chunks.append((vt, struct.pack('<8Q', *([TYPEIDS[k]] * 8))))
        e = alloc(0x2300)
        eb = bytearray(0x2300)
        struct.pack_into('<QQQI', eb, 0, vt, 0, 0, h if kind != 2 else h + 1)
        eb[0x1C] = (2 if kind == 4 else 4) | (0xD8 if r(0.5) else 0)
        comp = []
        for off in (0x158, 0x15C):     # component handles into [world + 0x6F02B8]
            ch = 0xFFFFFFFF if r(0.2) else 0x300 + 0x40 * k + off // 4 + case
            struct.pack_into('<I', eb, off, ch)
            comp.append(ch)
        eb[0x17B], eb[0x17C] = int(r(0.5)), int(r(0.5))
        for ch in comp:
            if ch == 0xFFFFFFFF or r(0.15):
                continue
            c = alloc(0x20)
            chunks.append((c, struct.pack('<IIQIIQ', ch if r(0.9) else ch + 1, 0, 0, rnd.choice((0, 1, 2)), 0,
                                          rnd.getrandbits(64))))
            comps.append((ch, c))
        struct.pack_into('<I', eb, 0x2214, rnd.choice((0, 0, 1)))
        sub = alloc(0x50)     # +0x30 -> flag byte +0x44; +0x118 a pointer for Fn_71001BF27C
        g0 = key if r(0.6) else (rnd.getrandbits(64), key[1])     # +8: a GUID as in the record's lists
        chunks.append((sub, bytes(8) + struct.pack('<QQ', *g0) + bytes(0x2C) + bytes([int(r(0.6))]) + bytes(0xB)))
        struct.pack_into('<QQ', eb, 0x30, sub, 0)
        struct.pack_into('<Q', eb, 0x118, alloc(0x100) if r(0.7) else 0)
        chunks.append((e, bytes(eb)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    for n in range(4):     # Init1BF8C0: an id (-1: none) looked up in the record's node lists (+0xC)
        rets.append((0x71001BF8C0, n, 0, rnd.choice((0xFFFFFFFF, 5, 7, 9, 11))))
    for k in range(3):
        t = WANT[k] if r(0.75) else rnd.choice(WANT + (0x1234,))
        for n in range(8):
            rets.append((TYPEIDS[k], n, 0, t))
    # player record
    slot = alloc(0x4000)
    sbytes = bytearray(0x4000)
    sbytes[0x3ED3] = int(r(0.5))
    chunks.append((slot, bytes(sbytes)))
    owner = alloc(0x10)
    ovt = alloc(0x40)
    chunks.append((ovt, struct.pack('<8Q', *([0x7100025B08] * 8))))
    chunks.append((owner, struct.pack('<Qi', ovt, rnd.choice((1, 100)))))
    rec = alloc(0xB00)
    rb = bytearray(0xB00)
    struct.pack_into('<QQ', rb, 0, slot if r(0.9) else 0, owner)
    for lo in (0x30, 0x568, 0xAA0):    # lists of nodes {next +8, data +0x10 -> id +0xC, GUID +0x10, owner +0x18}
        end = alloc(0x20)
        n = rnd.randrange(3)
        nodes = [alloc(0x20) for _ in range(n)]
        for i, nd in enumerate(nodes):
            d = alloc(0x3F00)
            g = key if r(0.3) else (rnd.getrandbits(64), key[1])
            chunks.append((d, bytes(0xC) + struct.pack('<IQQ', rnd.choice((5, 7, 9)), *g)))
            nown = alloc(0x10)
            chunks.append((nown, struct.pack('<Qi', ovt, rnd.choice((1, 3)))))
            chunks.append((nd, struct.pack('<QQQQ', 0, nodes[i + 1] if i + 1 < n else end, d, nown)))
        struct.pack_into('<QQ', rb, lo, nodes[0] if n else end, end)
    chunks.append((rec, bytes(rb)))
    o38, o38b, o80 = alloc(0x10), alloc(0x140), alloc(0x10)
    mode = rnd.choice((0, 1, 2))
    chunks.append((o38b, bytes(0x130) + struct.pack('<I', mode)))
    chunks.append((o38, struct.pack('<QQ', 0, o38b)))
    chunks.append((o80, struct.pack('<ff', 0, rnd.uniform(0, 0.4) if r(0.7) else rnd.uniform(0, 10))))
    chunks.append((world + 0x6F0298, struct.pack('<Q', o38)))
    chunks.append((world + 0x6F02E0, struct.pack('<Q', o80)))
    pos_o = alloc(0x50)
    opos = [rnd.uniform(-20, 20) for _ in range(3)]     # the object's position (+0x148), the player near it
    spread = rnd.choice((3, 8, 40))
    chunks.append((pos_o, bytes(0x3C) + struct.pack('<3f', *[c + rnd.uniform(-spread, spread) for c in opos])))
    holder = alloc(0x40)
    chunks.append((holder, bytes(0x38) + struct.pack('<Q', pos_o)))
    p2 = alloc(0x30)
    chunks.append((p2, bytes(0x20) + struct.pack('<Q', holder if r(0.8) else 0)))
    chunks.append((world + 0x6F0260, struct.pack('<QQ', rec, p2)))
    if r(0.95):
        ctab = alloc(0x10 + 0x800 * 8)
        tb = bytearray(0x10 + 0x800 * 8)
        for ch, c in comps:
            struct.pack_into('<Q', tb, 0x10 + (ch & 0x7FF) * 8, c)
        chunks.append((ctab, bytes(tb)))
        chunks.append((world + 0x6F02B8, struct.pack('<Q', ctab)))
    # the object
    obj = alloc(0x200)
    ob = bytearray(rnd.getrandbits(8) for _ in range(0x200))
    struct.pack_into('<III', ob, 0x80, handles[0], handles[2], handles[1])
    struct.pack_into('<I', ob, 0xA8, rnd.choice((0, 1, 2, 2, 3)))
    vec = alloc(0x30)
    chunks.append((vec, bytes(0x18) + struct.pack('<3f', *[rnd.uniform(-5, 5) for _ in range(3)])))
    struct.pack_into('<Q', ob, 0x30, vec)
    if r(0.5):
        struct.pack_into('<QQ', ob, 0x8C, *key)
    xf = alloc(0x40)
    chunks.append((xf, b''.join(struct.pack('<f', rnd.uniform(-3, 3)) for _ in range(16))))
    xh = alloc(0x40)
    chunks.append((xh, bytes(0x38) + struct.pack('<Q', xf)))
    struct.pack_into('<Q', ob, 0x20, xh)
    struct.pack_into('<Q', ob, 0xE0, alloc(0x100) if r(0.7) else 0)
    struct.pack_into('<4f', ob, 0x148, *opos, rnd.uniform(0, 30))
    ob[0x15A], ob[0x15B] = int(r(0.5)), int(r(0.5))
    struct.pack_into('<4i', ob, 0x160, *[rnd.choice((0, 0, 1, 2, -1)) for _ in range(4)])
    # state fields: 0x9C..0xA4 states 0..2, 0x15C flag, 0x170 a mode, 0x174 flag bits, 0x178 a fade
    struct.pack_into('<3I', ob, 0x9C, *[rnd.choice((0, 1, 2)) for _ in range(3)])
    ob[0x15C] = int(r(0.5))
    struct.pack_into('<IIf', ob, 0x170, mode if r(0.5) else rnd.choice((0, 1, 2)),
                     (rnd.getrandbits(8) | (6 if r(0.6) else 0)) if r(0.8) else 0,
                     rnd.uniform(-0.5, 1.5))
    chunks.append((obj, bytes(ob)))
    stack = []
    for n in range(4):     # Fn_71000931D0's two output points
        p = [rnd.uniform(-20, 20) for _ in range(3)]
        sp_ = rnd.choice((2, 5, 40))
        q = [c + rnd.uniform(-sp_, sp_) for c in p]
        for rg, pt in ((2, p), (3, q)):
            stack += [(0x71000931D0, n, rg, 4 * i, 4, struct.unpack('<I', struct.pack('<f', pt[i]))[0])
                      for i in range(3)]
    for n in range(3):     # ResourceRegistry::Find's result {object, refcounted owner} at x8
        if r(0.2):
            continue
        ro = alloc(0x4000)
        rb2 = bytearray(0x4000)
        struct.pack_into('<I', rb2, 0x3DB4, rnd.choice((0, 2, 2, 1, 4)))
        rb2[0x3ED2] = int(r(0.6))
        chunks.append((ro, bytes(rb2)))
        rown = alloc(0x10)
        chunks.append((rown, struct.pack('<Qi', ovt, rnd.choice((1, 2, 100)))))
        stack += [(0x7100232EC0, n, 8, 0, 8, ro), (0x7100232EC0, n, 8, 8, 8, rown)]
    for n in range(3):     # IdItemGroups::Find's result, the same shape
        ro = alloc(0x4000)
        chunks.append((ro, bytes(0x4000)))
        rown = alloc(0x10)
        chunks.append((rown, struct.pack('<Qi', ovt, rnd.choice((1, 2, 100)))))
        stack += [(0x71002E1498, n, 8, 0, 8, ro), (0x71002E1498, n, 8, 8, 8, rown)]
    STATES.append(({0: obj, 1: world}, chunks, {'ret': rets, 'stack': stack}))
