# Entry states for PlaceLinked6E8970 (0x71006E8970, src/world/PlaceLinked6E8970.cpp), hand-made (after
# SyncLinkedPosCDBF18.py): the link iterator Fn_7100065950 is a stub whose n-th call writes the n-th handle
# into the cursor and moves the iterator on; FindObject (run natively) finds the linked object (+0x20 of the
# handle's entity) or not. The config
# picks every rotate mode (0..5, 7) and offset mode (0..3, 5), the wake / init / update / notify flags; objects
# have the 0xA60A6693 key (its entity typed or not), the 0xC3718879 key or neither, a placement equal to the
# result or not, 0..2 listeners. Matrix products and the angle matrix (stubs) get set results through x8,
# sinf / cosf set results:
#   tools/synthsnap.py 0x71006E8970 tools/synth/PlaceLinked6E8970.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71006E8970 --real --no-step-in --native 0x7100F786C8,0x71000895C0
import random
import struct

A = 0x7700000000
RET = 0x710006D674
ADV, FIND, OWNER, MUL, EULER = 0x7100065950, 0x71000895C0, 0x71000F4770, 0x71005712F8, 0x710052F448
MULT, ROT = 0x7100598838, 0x71005A1330
F65, F4EA, F475 = 0x710065B068, 0x71004EA1F0, 0x71004758B0
VFN = 0x7100002A38
TYPEFN = 0x7100F786C8   # GetTypeId 0xA60A6693


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def mtx(rnd):
    return struct.pack('<12f', *(rnd.uniform(-2, 2) for _ in range(12)))


STATES = []
for case in range(96):
    rnd = random.Random(case)
    W = A + case * 0x10000000
    base = W + 0x1000000
    comp, owner, data, cfg, body, given, vt = (base + k * 0x1000 for k in range(7))
    chunks = [(vt, struct.pack('<Q', VFN) * 8), (given, mtx(rnd))]
    c = bytearray(0x30)
    struct.pack_into('<3f', c, 8, *(rnd.uniform(-1, 1) for _ in range(3)))
    struct.pack_into('<3f', c, 0x14, *(rnd.uniform(-180, 180) for _ in range(3)))
    c[0x20] = [0, 1, 2, 3, 5][case % 5]
    struct.pack_into('<i', c, 0x24, [0, 1, 2, 3, 4, 5, 7][case % 7])
    for i in range(4):
        c[0x28 + i] = rnd.randrange(2)
    chunks.append((cfg, bytes(c)))
    cb = bytearray(0x68)
    struct.pack_into('<Q', cb, 0x10, owner)
    struct.pack_into('<Q', cb, 0x20, body)
    struct.pack_into('<Q', cb, 0x30, cfg)
    cb[0x38:0x68] = mtx(rnd)
    chunks += [(comp, bytes(cb)), (body, bytes(0x144) + struct.pack('<f', 1.0) + bytes(0xC) + struct.pack('<f', 2.0)
                                   + bytes(0xC) + struct.pack('<f', -3.0))]
    n = rnd.randrange(1, 4)
    calls = {'mem': [], 'ret': [], 'stack': []}
    for k in range(n):
        obj, xf, lst, keys, vals, ent = (base + 0x10000 * (k + 1) + j * 0x1000 for j in range(6))
        ob = bytearray(0x180)
        ob[0x1C] = rnd.choice([0xD8, 0xDA, 0x10])
        struct.pack_into('<Q', ob, 0x38, xf)
        ob[0x138:0x168] = mtx(rnd)
        struct.pack_into('<3f', ob, 0x144, 0.5, -0.5, 0.25)
        which = rnd.choice(['attach', 'attach', 'part', 'none', 'none'])
        klist = {'attach': [0xA60A6693], 'part': [0xC3718879], 'none': []}[which] + [0x1234]
        struct.pack_into('<Q', ob, 0xB0, vals)
        struct.pack_into('<i4xQ', ob, 0xE8, len(klist), keys)
        nl = rnd.randrange(3)
        struct.pack_into('<Q', ob, 0x178, lst if nl else 0)
        chunks += [(obj, bytes(ob)), (xf, mtx(rnd) + bytes(0x18)),
                   (keys, b''.join(struct.pack('<I', x) for x in klist)),
                   (vals, b''.join(struct.pack('<I', 0x20000 + 0x100 * k + case if x == 0xA60A6693 else 7) for x in klist))]
        if which == 'attach' and rnd.random() < 0.8:
            h = 0x20000 + 0x100 * k + case
            eb = bytearray(0x28)
            struct.pack_into('<QQQI', eb, 0, ent + 0x800, 0, 0, h)
            eb[0x1C] = 2
            chunks += [(ent, bytes(eb)), (ent + 0x800, struct.pack('<3Q', RET, RET, TYPEFN if rnd.random() < 0.8 else RET)),
                       (W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
        for j in range(nl):
            nb = bytearray(0x30)
            struct.pack_into('<Q', nb, 0x10, lst + 0x100 * (j + 1) if j + 1 < nl else 0)
            struct.pack_into('<QQq', nb, 0x18, lst + 0x800, VFN, 0)
            chunks.append((lst + 0x100 * j, bytes(nb)))
        if rnd.random() < 0.85:      # FindObject (run natively): the handle's live entity, its +0x20 object
            ent2 = base + 0x10000 * (k + 1) + 0x8000
            eb = bytearray(0x28)
            struct.pack_into('<QQQI', eb, 0, 0, 0, 0, 0x500 + k)
            eb[0x1C] = 2
            struct.pack_into('<Q', eb, 0x20, obj)
            chunks += [(ent2, bytes(eb)), (W + 0x570160 + ((0x500 + k) & 0x1FFFF) * 16, struct.pack('<QQ', ent2, 0))]
        calls['stack'].append((ADV, k, 3, 0x48, 4, 0x500 + k))
        calls['stack'].append((ADV, k, 1, 0, 8, data + (k + 1) * 0x30 if k + 1 < n else data + n * 0x30))
    for k in range(8):
        calls['ret'] += [(OWNER, k, 0, rnd.choice([0, base + 0x900000])), (F65, k, 0, rnd.choice([0, base + 0x910000])),
                         (F4EA, k, 0, rnd.choice([0, base + 0x920000])), (F475, k, 0, rnd.choice([0, base + 0x930000]))]
        for fn in (MULT, ROT):
            calls['ret'] += [(fn, k, 32 + i, fbits(rnd.uniform(-1, 1))) for i in range(3)]
        for fn in (MUL, EULER):
            calls['stack'] += [(fn, k, 8, 4 * i, 4, fbits(rnd.uniform(-1, 1))) for i in range(12)]
    import math
    # stubs that get pointers to buffers the code reads afterwards: they leave them as they are
    PLACE, ATTACH, POST, SEND, SETPART, INIT, UPD = (0x7100092874, 0x7100216650, 0x7100566998, 0x710086BCB4,
                                                     0x71003B45F4, 0x71006E94C8, 0x71006E9908)
    for k in range(12):
        for fn, regs in ((PLACE, (0, 1)), (ATTACH, (0, 1, 2)), (POST, (0, 2)), (SEND, (0, 1, 2)), (SETPART, (0, 1, 2)),
                         (INIT, (0, 1)), (UPD, (0, 1)), (MUL, (0, 1, 8)), (EULER, (0, 1, 8)), (MULT, (0, 1)),
                         (ROT, (0, 1)), (ADV, (0, 1, 2, 3)), (OWNER, (0, 1)), (F65, (0, 1)), (F4EA, (0, 1)),
                         (F475, (0, 1))):
            for reg in regs:
                calls['stack'].append((fn, k, reg, 0, 0, 0))
                calls['mem'].append((fn, k, reg, 0, 0, 0))
    for k in range(24):
        ang = rnd.uniform(-3, 3)
        calls['ret'] += [('sinf', k, 32, fbits(math.sin(ang))), ('cosf', k, 32, fbits(math.cos(ang)))]
    ow = bytearray(0x60)
    struct.pack_into('<i', ow, 0x50, n)
    struct.pack_into('<Q', ow, 0x58, data)
    chunks += [(owner, bytes(ow)), (data, bytes(0x30 * n))]
    # leftover registers of the calls hold frame addresses too: nobody writes there
    calls['stack'] += [(fn, k, reg, 0, 0, 0) for fn in (PLACE, ATTACH, POST, SEND, SETPART, INIT, UPD, MUL, EULER, MULT, ROT, ADV,
                                                        OWNER, F65, F4EA, F475, VFN, RET, 'sinf', 'cosf', 0x710138EDC0, 0x71000895C0)
                       for k in range(24) for reg in range(9)]
    STATES.append(({0: comp, 1: W, 2: given}, chunks, calls))
