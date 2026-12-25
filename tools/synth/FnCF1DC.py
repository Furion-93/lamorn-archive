# Entry states for Fn_71001CF1DC (one aim controller step), hand-made: x0 the controller (kind +0x1C, active counts
# +0x134 / +0x138, the weak view +0x60 of a world with a large reference count, last matrices +0x90 / +0xC0, the
# controller object +0x70, parts +0x108 / +0x118, node ids +0x13C / +0x140), its definition (+0x30: excluded keys,
# distance / angle / limit, curve and wrap mode) and set (+0x20: hashes of the arm and input entities), x1 the
# context (skeleton, bits). The world's object table holds the target (type 0x528C1159), the arm (0x21C57D2B) and
# the input (0x5148C30E), each answering its type through a stub of its own. LockWeakView / ~SharedHandle run
# natively; the node matrices are written by their stub (sret), the evaluations and values answer per call.
#   tools/synthsnap.py 0x71001CF1DC tools/synth/FnCF1DC.py
#   tools/equiv.py 0x71001CF1DC --real --no-step-in --no-build --native 0x710001A5B0,0x71001CFD70
import random
import struct

T_TARGET, T_ARM, T_INPUT = 0x7100F0818C, 0x7100F0DBEC, 0x7100F0FB18
C_VALUE, I_VALUE, GENERIC = 0x710012075C, 0x7100129708, 0x7100F65B94
FIND = 0x7100065570
DEFKEY = 0x71001CFE90
FALLBACK = 0x71001CFE9C
NODE = 0x71000A7714
EVAL = 0x71001D0AA0
CURVE = 0x7100018C20
PARTA, PARTB = 0x71001CFF70, 0x71001D0024


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def f(v):
    return struct.pack('<f', v)


STATES = []
rnd = random.Random(0xCF1DC)
for k in range(96):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    world = base + 0x800000            # its object table sits at +0x570160
    self_, defn, ctx, sett = alloc(0x200), alloc(0x600), alloc(0x100), alloc(0x100)

    def vtab(slots):
        v = alloc(0x80)
        q = [GENERIC] * 16
        for o, fn in slots.items():
            q[o // 8] = fn
        chunks.append((v, struct.pack('<16Q', *q)))
        return v

    # world: names, slots, scale pointer
    slots = bytearray(0x10 * 8)

    def entity(idx, tfn, extra=None):
        e = alloc(0x400)
        eb = bytearray(0x360)
        struct.pack_into('<Q', eb, 0, vtab({0x10: tfn}))
        struct.pack_into('<IB', eb, 0x18, (1 << 17) | idx, rnd.choice((2, 2, 2, 6)))
        struct.pack_into('<I', eb, 0x38, rnd.choice((5, 9, 13)))
        struct.pack_into('<I', eb, 0x140, rnd.getrandbits(16))
        if extra:
            extra(eb)
        chunks.append((e, bytes(eb)))
        struct.pack_into('<Q', slots, 0x10 * idx, e)
        return (1 << 17) | idx

    tgt = entity(1, T_TARGET)
    inp_obj = alloc(0x20)
    chunks.append((inp_obj, struct.pack('<Q', vtab({0x50: I_VALUE}))))
    arm = entity(2, T_ARM)
    inp = entity(3, T_INPUT, lambda eb: struct.pack_into('<Q', eb, 0x350, inp_obj))
    chunks.append((world + 0x570160, bytes(slots)))
    sc = alloc(0x10)
    chunks.append((sc, f(rnd.uniform(0.5, 2)) + f(rnd.uniform(0.5, 2))))
    chunks.append((world + 0x6F02E0, struct.pack('<Q', sc)))
    # the world's control block (spin lock free, large counts)
    cvt = vtab({})
    ctrlblk = alloc(0x20)
    chunks.append((ctrlblk, struct.pack('<QiiiI', cvt, 0, 0, 0x1000, 0x1000)))
    # controller
    sb = bytearray(0x200)
    sb[0x1C] = rnd.choice((0xD8, 0xD8, 0xDA, 0x10))
    struct.pack_into('<Q', sb, 0x20, sett)
    struct.pack_into('<Q', sb, 0x30, defn)
    struct.pack_into('<QQ', sb, 0x60, ctrlblk, world if rnd.random() < 0.9 else 0)
    ctrl = 0
    if rnd.random() < 0.6:
        ctrl = alloc(0x20)
        chunks.append((ctrl, struct.pack('<Q', vtab({0x50: C_VALUE}))))
    struct.pack_into('<Q', sb, 0x70, ctrl)
    prev = [rnd.uniform(-1, 1) for _ in range(12)]
    struct.pack_into('<12f', sb, 0x90, *prev)
    struct.pack_into('<12f', sb, 0xC0, *(rnd.uniform(-1, 1) for _ in range(12)))
    struct.pack_into('<QQ', sb, 0x108, rnd.choice((0, alloc(0x10))), 0)
    struct.pack_into('<Q', sb, 0x118, rnd.choice((0, alloc(0x10))))
    struct.pack_into('<iiII', sb, 0x134, rnd.choice((1, 1, 0)), rnd.choice((0, 0, 1)), 4, 7)
    chunks.append((self_, bytes(sb)))
    # set: arm and input hashes
    keys = alloc(0x10)
    vals = alloc(0x10)
    hashes = [0x21C57D2B, 0x5148C30E] if rnd.random() < 0.85 else [0x21C57D2B]
    chunks.append((keys, struct.pack('<%dI' % len(hashes), *hashes)))
    chunks.append((vals, struct.pack('<II', arm if rnd.random() < 0.85 else 0xFFFFFFFF, inp)))
    chunks.append((sett + 0xB0, struct.pack('<Q', vals)))
    chunks.append((sett + 0xE8, struct.pack('<i4xQ', len(hashes), keys)))
    # definition
    db = bytearray(0x600)
    dkeys = alloc(0x20)
    dk = sorted(rnd.sample(range(1, 20), 4))
    chunks.append((dkeys, struct.pack('<4I', *dk)))
    dflags = alloc(0x10)
    chunks.append((dflags, bytes(rnd.choice((0, 0, 1)) for _ in range(4))))
    struct.pack_into('<i', db, 0x240, 4)
    struct.pack_into('<Q', db, 0x2E0, dkeys)
    struct.pack_into('<Q', db, 0x328, dflags if rnd.random() < 0.5 else 0)
    struct.pack_into('<ff', db, 0x368, rnd.uniform(-1, 0.3), rnd.uniform(0.4, 1.5))
    db[0x372] = rnd.choice((0, 1, 2))
    struct.pack_into('<fff', db, 0x57C, rnd.choice((0.0, 30.0, 90.0)), rnd.choice((0.0, 0.5, 5.0)),
                     rnd.choice((0.0, 0.3, 2.0)))
    chunks.append((defn, bytes(db)))
    # context
    cb = bytearray(0x100)
    bits = alloc(0x40)
    chunks.append((bits, b'\xff' * 0x40))
    nb = alloc(0x40)
    chunks.append((nb + 0x30, struct.pack('<i', rnd.choice((0, 5, 40, 70)))))
    struct.pack_into('<QQ', cb, 0x40, alloc(0x10), nb)
    struct.pack_into('<Q', cb, 0x60, bits)
    chunks.append((ctx, bytes(cb)))
    # stub results
    ret, stack = [], []
    for n in range(8):
        ret.append((T_TARGET, n, 0, 0x528C1159))
        ret.append((T_ARM, n, 0, 0x21C57D2B if rnd.random() < 0.9 else 1))
        ret.append((T_INPUT, n, 0, 0x5148C30E))
        ret.append((FIND, n, 0, tgt if rnd.random() < 0.8 else 0xFFFFFFFF))
        ret.append((DEFKEY, n, 0, dkeys + 4 * rnd.randrange(4)))
        ret.append((FALLBACK, n, 0, rnd.choice((0, 1))))
        ret.append((PARTA, n, 0, alloc(0x10)))
        ret.append((PARTB, n, 0, alloc(0x10)))
        ret.append((EVAL, n, 0, fb(rnd.uniform(0, 3)) | (rnd.choice((0, 1, 1)) << 32)))
        ret.append((CURVE, n, 32, fb(rnd.uniform(-0.5, 2))))
        ret.append((C_VALUE, n, 32, fb(rnd.uniform(-1, 2))))
        ret.append((I_VALUE, n, 32, fb(rnd.uniform(-2, 2))))
        ret.append(('acosf', n, 32, fb(rnd.uniform(0, 3))))
        ret.append(('powf', n, 32, fb(rnd.uniform(0, 1))))
        m = [rnd.uniform(-1, 1) for _ in range(12)]
        if rnd.random() < 0.5:          # near the last one
            m = [p + rnd.uniform(-0.05, 0.05) for p in prev]
        for j in range(12):
            stack.append((NODE, n, 8, 4 * j, 4, fb(m[j])))
    STATES.append(({0: self_ if rnd.random() < 0.97 else 0, 1: ctx}, chunks, {'ret': ret, 'stack': stack}))
