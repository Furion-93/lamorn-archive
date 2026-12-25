# Entry states for Fill49AAA8 (0x710049AAA8), hand-made: an entry with or without its asset (locked or not; the
# source's Create, a stub, writes the new asset), a model tag or another, payload loaded or not, bounds computed
# already or not (random transforms and model bounds); a slot that is filled or empty, a target or none, the
# asset source found by FindAssetSource (a stub) alive or dead; MakeCharacterNode (a stub) returns an instance that
# is the slot's current one or another. The handle helpers, the description builder and the asset reset run
# natively; AssetRef::Get and ::Lock are stubs.
#   tools/synthsnap.py 0x710049AAA8 tools/synth/Fill49AAA8.py
#   tools/equiv.py 0x710049AAA8 --real --no-step-in --native 0x7100879DD0,0x710049B170,0x710001A5B0,0x710014D814,0x71001092E0,0x7100D51834,0x7100BA82BC
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
CREATE = 0x710006E810
FIND, GET, LOCK, MAKE, NEW = 0x710001A3BC, 0x7100058990, 0x71000AC7F0, 0x710049B478, 0x710001B840
GNULLCTL, GNOOWN = 0x710182C840, 0x7101822E08
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4988)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(60):
    base = A + case * 0x1000000
    self_, ctx, lst, ents, tr, misc, bufs = [base + k * 0x100000 for k in range(7)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    ctlvt, noown = A + 0x30300000, A + 0x30400000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8),
              (ctlvt, q(ONE) * 4), (GNULLCTL, q(ctlvt) + struct.pack('<iiii', 0, 0, 1000, 1000)),
              (GNOOWN, q(noown)), (noown, q(noown + 0x80) + struct.pack('<i', 1000)), (noown + 0x80, q(ONE) * 4)]
    nslots = 4
    slot = rng.randrange(nslots)
    index = rng.randrange(3)
    # self: flags, slot table at +0x40, target block at +0x20
    s = bytearray(0x40 + 0x10 * nslots)
    s[0] = rng.randrange(4)
    struct.pack_into('<HxxHxxII', s, 4, 0x40, 0x20, rng.randrange(1 << 32), rng.randrange(1 << 32))
    tgt = misc + 0x100 if rng.random() < 0.85 else 0
    struct.pack_into('<Q8xQ8xi', s, 0x20, tgt, rng.choice([0, 1, 1, 1]), rng.randrange(5))
    owners = []
    for k in range(nslots):
        own = misc + 0x1000 + 0x100 * k
        chunks += [(own, q(own + 0x80) + struct.pack('<i', rng.choice([1, 5]))), (own + 0x80, q(ONE) * 4)]
        owners.append(own)
        filled = rng.random() < 0.25
        struct.pack_into('<QQ', s, 0x40 + 0x10 * k, misc + 0x2000 + k if filled else 0, own)
    chunks.append((self_, bytes(s)))
    chunks.append((ctx, bytes(8) + q(lst) + bytes(0xE) + bytes([rng.randrange(4)]) + bytes(8)))
    # transforms: current matrix index 1 at offset 0x20
    off = 0x20
    tb = bytearray(0x20 + 0x30 * 3)
    struct.pack_into('<H', tb, 0, 1)
    struct.pack_into('<h', tb, 0xE, off)
    for m in range(3):
        tb[0x20 + 0x30 * m:0x50 + 0x30 * m] = f(*[rng.uniform(-2, 2) for _ in range(12)])
    chunks.append((tr, bytes(tb)))
    l = bytearray(0x98)
    struct.pack_into('<Q', l, 0x20, tr)
    struct.pack_into('<Q', l, 0x58, ents)
    l[0x88:0x98] = bytes(rng.randrange(256) for _ in range(16))
    chunks.append((lst, bytes(l)))
    # entries
    def asset_obj(k, loaded):
        ao = misc + 0x4000 + 0x200 * k
        pl = ao + 0x100
        chunks.append((ao, struct.pack('<ii', 5, 1) + bytes(0x30) + q(pl if loaded else 0) + struct.pack('<i', 0)))
        chunks.append((pl, q(misc + 0x5000 if rng.random() < 0.85 else 0) + bytes(8)))
        return ao
    e = bytearray(0x70 * 3)
    has = []
    for k in range(3):
        b = bytearray(rng.randrange(256) for _ in range(0x70))
        struct.pack_into('<H', b, 0x1E, 1 if rng.random() < 0.2 else 0)
        struct.pack_into('<I', b, 0x30, 0x534D444C if rng.random() < 0.7 else 0x4D455348)
        struct.pack_into('<Q', b, 0x48, 0 if rng.random() < 0.7 else ents + 0x70 * k + 0x50)
        h = rng.random() < 0.6
        has.append(h)
        ar = misc + 0x3000 + 0x40 * k
        if h:
            chunks.append((ar, q(asset_obj(k, rng.random() < 0.8)) + bytes(8)))
        struct.pack_into('<Q', b, 0x68, ar if h else 0)
        e[0x70 * k:0x70 * (k + 1)] = b
    chunks.append((ents, bytes(e)))
    model = misc + 0x6000
    lo = [rng.uniform(-3, 0) for _ in range(3)]
    chunks.append((model, bytes(0x78) + f(*lo) + f(*[c + rng.uniform(0.1, 4) for c in lo])))
    data = misc + 0x6200
    chunks.append((data, q(0, model)))
    stack, ret, mem = [], [(GET, n, 0, data) for n in range(3)], []
    # asset sources: a control block (alive for the first lookup, which the create path needs) and the source
    srcs = []
    for n in range(2):
        ctl = misc + 0x8000 + 0x100 * n
        srco = misc + 0x9000
        chunks.append((ctl, q(ctlvt) + struct.pack('<iiii', 0, 0, 5, 3 if n == 0 else rng.choice([0, 3, 3]))))
        stack += [(FIND, n, 8, 0, 8, ctl), (FIND, n, 8, 8, 8, srco), (FIND, n, 8, 0, 0, 0)]
    chunks += [(misc + 0x9000, q(misc + 0x9080)), (misc + 0x9080, q(RET, RET, RET, RET, CREATE))]
    created = bufs
    ret.append((NEW, 0, 0, created))
    mem += [(CREATE, 0, None, created, 8, asset_obj(5, rng.random() < 0.7)), (CREATE, 0, None, created + 8, 1, 0)]
    stack += [(CREATE, 0, 1, 0, 0, 0), (CREATE, 0, 8, 0, 0, 0)]
    # the made instance: the slot's current one or a new one
    cur = struct.unpack_from('<Q', s, 0x40 + 0x10 * slot)[0]
    mown = misc + 0xA000
    chunks += [(mown, q(mown + 0x80) + struct.pack('<i', 2)), (mown + 0x80, q(ONE) * 4)]
    stack += [(MAKE, 0, 8, 0, 8, cur if (cur and rng.random() < 0.3) else misc + 0xB000), (MAKE, 0, 8, 8, 8, mown),
              (MAKE, 0, 8, 0, 0, 0)]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: ctx, 2: index, 3: slot}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
