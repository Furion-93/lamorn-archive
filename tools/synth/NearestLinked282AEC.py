# Entry states for fn_7100282AEC (NearestLinked282AEC): a component whose link list holds 0..5 entries; the link
# search (NextLinkedCandidate06221C, a stub) hands out entries in order (some skipped) with the handle of their
# object, which is live or not. Link data mode 0 or 1, a player object (world +0x6F0268 -> +0x20) or none, linked
# parts of type 0x392DCDF1 (a segment, length zero or not) / 0xCD85A847 (asked through the Init2833E4 stub, an
# answer or none) or neither. GetTypeId is a plain-ret function whose results the spec gives. The iterator step
# (Fn_710028325C) runs natively.
#   tools/synthsnap.py 0x7100282AEC tools/synth/NearestLinked282AEC.py
#   tools/equiv.py fn_7100282AEC --real --no-step-in --native 0x710028325C
import random
import struct

A = 0x7700000000
NEXT, ASK = 0x710006221C, 0x71002833E4
# GetTypeId stubs: one plain-ret function per type (the results come from 'ret' entries of that callee)
TYPE_FN = {0x392DCDF1: 0x710006D674, 0xCD85A847: 0x71000FC970, 0x5555: 0x710011E2D8}
SEG, PART = 0x392DCDF1, 0xCD85A847
STATES = []
rng = random.Random(0x282AEC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)


def owner(chunks, base, types, handles):
    """a matrix owner with a random state and its children by type"""
    st = base + 0x100
    m = [rng.uniform(-1, 1) for _ in range(12)] + [rng.uniform(-5, 5) for _ in range(6)]
    chunks.append((st, f(*m)))
    o = bytearray(0x100)
    struct.pack_into('<Q', o, 0x38, st)
    struct.pack_into('<Q', o, 0xB0, base + 0x200)
    struct.pack_into('<i', o, 0xE8, len(types))
    struct.pack_into('<Q', o, 0xF0, base + 0x280)
    chunks.append((base, bytes(o)))
    chunks.append((base + 0x200, struct.pack('<%dI' % (len(handles) or 1), *(handles or [0]))))
    chunks.append((base + 0x280, struct.pack('<%dI' % (len(types) or 1), *(types or [0]))))


for case in range(64):
    base = A + case * 0x1000000
    self_, lo, data, world = base, base + 0x1000, base + 0x2000, base + 0x100000
    ents, refs, misc = base + 0x200000, base + 0x380000, base + 0xA00000
    chunks = [(self_, bytes(0x10) + q(lo))]
    n = rng.choice([0, 1, 1, 2, 3, 5])
    chunks.append((lo + 0x40, bytes(0x10) + struct.pack('<i4xQ', n, data)))
    chunks.append((refs, q(misc) + struct.pack('<i', 5)))
    entries = bytearray(0x30 * max(n, 1))
    for k in range(n):
        ld = misc + 0x100 + 0x10 * k
        chunks.append((ld, bytes(8) + struct.pack('<i', rng.choice([0, 1, 1, 1]))))
        struct.pack_into('<I', entries, 0x30 * k, rng.getrandbits(32))
        struct.pack_into('<QQ', entries, 0x30 * k + 0x18, ld, refs)
        entries[0x30 * k + 0x28] = rng.randrange(2)
    chunks.append((data, bytes(entries)))
    # the objects: handle 0x100 + k, the parts 0x200 + k / 0x300 + k
    ret, stack = [], []
    tseq = []
    for k in range(6):
        for h, kind in ((0x100 + k, 'obj'), (0x200 + k, 'seg'), (0x300 + k, 'part')):
            if rng.random() < 0.2:
                continue
            e = ents + 0x800 * (h - 0x100)
            ob = base + 0x400000 + 0x800 * (h - 0x100)
            eb = bytearray(0x400)
            t = {'obj': 0x5555, 'seg': SEG, 'part': PART}[kind] if rng.random() < 0.85 else 0x5555
            struct.pack_into('<Q', eb, 0, misc + 0x800 + 0x100 * list(TYPE_FN).index(t))
            struct.pack_into('<I', eb, 0x18, h if rng.random() < 0.9 else h + 1)
            eb[0x1C] = 2 if rng.random() < 0.9 else 6
            struct.pack_into('<Q', eb, 0x20, ob)
            struct.pack_into('<f', eb, 0x31C, rng.choice([0.0, 0.0, 1.5, -2.0, 4.0]))
            chunks.append((e, bytes(eb)))
            chunks.append((world + 0x570160 + 16 * h, q(e)))
            types, hs = [], []
            if kind == 'obj':
                r = rng.random()
                if r < 0.4:
                    types, hs = [0x1234, SEG], [0, 0x200 + k]
                elif r < 0.8:
                    types, hs = [PART], [0x300 + k]
                elif r < 0.9:
                    types, hs = [SEG, PART], [0x200 + k, 0x300 + k]
            owner(chunks, ob, types, hs)
    for j, (t, fn) in enumerate(TYPE_FN.items()):
        chunks.append((misc + 0x800 + 0x100 * j, q(*[fn] * 8)))
        for i in range(40):
            ret.append((fn, i, 0, t))
    player = misc + 0x4000
    owner(chunks, player, [], [])
    p = misc + 0x3000
    chunks.append((world + 0x6F0268, q(p)))
    chunks.append((p, bytes(0x20) + q(player if rng.random() < 0.85 else 0)))
    # the link search: entries in order, some skipped, then the end
    pos = 0
    for i in range(8):
        pos += rng.choice([0, 0, 1])
        it = data + 0x30 * min(pos, n)
        stack += [(NEXT, i, 1, 0, 8, it), (NEXT, i, 3, 0x48, 4, 0x100 + rng.randrange(6)), (NEXT, i, 0, 0, 0, 0)]
        pos += 1
    for i in range(6):
        stack += [(ASK, i, 8, 0, 12, rng.getrandbits(32)), (ASK, i, 8, 0, 4, struct.unpack('<I', f(rng.uniform(-3, 3)))[0]),
                  (ASK, i, 8, 0xC, 1, int(rng.random() < 0.5))]
    STATES.append(({0: self_, 1: world, 8: misc + 0x6000}, chunks, {'ret': ret, 'stack': stack}))
