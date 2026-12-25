# Entry states for UpdateF65B94 (0x7100F65B94), hand-made: x0 the trigger (timer +0xA4 running or not, active
# +0xBC, watched 0x81519976 entity +0x90 or none, else the 0xC0AF4F1D flags entity +0x9C, params +0x30 with the
# two modes, owner +0x8C or none with the 0xE860F513 records entity +0x98 holding 0-3 records (ids match or
# not), event handles +0xA8 / +0xAC, listener +0x48 or none, kind +0x1C), x1 the world, s0 dt. The record
# fetchers are stubs that may fill the optional record (engaged, 0-3 shared pointers with owners whose count
# drops to zero or not, inline buffer used or not, heap buffers); the other callees are stubs, type ids native.
#   tools/synthsnap.py 0x7100F65B94 tools/synth/FnF65B94.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100F65B94 --real --no-step-in --no-build \
#       --native 0x7100F7CC94,0x7100F27170,0x7100F419FC,0x7100F52440
import random
import struct

T_W, T_F, T_R, T_OTHER = 0x7100F7CC94, 0x7100F27170, 0x7100F419FC, 0x7100F52440
FIRE, FETCH, TAKE, XFORM, POST, FLAG = 0x7100967110, 0x710101A54C, 0x7100BD20FC, 0x71005D0060, 0x710005BED8, 0x7100082D3C
FREE = 0x7100F0818C
DESTROY = 0x710006D678
NOTIFY = 0x71002A9A88


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xF65B94)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [DESTROY] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))
    chunks.append((0x71013BEEAC, struct.pack('<f', 0.1)))
    vts = {}

    def vt(t):
        if t not in vts:
            a = alloc(0x40)
            chunks.append((a, struct.pack('<8Q', *([t] * 8))))
            vts[t] = a
        return vts[t]

    nh = [0x2000 + (case & 0xFF) * 0x10]

    def entity(t, size, fields=(), alive=True):
        h = nh[0]
        nh[0] += 1
        e = alloc(size)
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vt(t))
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        for off, fmt, v in fields:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return h

    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))

    def fill(callee, reg):
        # the callee leaves an engaged record behind (or not)
        if not r(0.7):
            return
        n = rnd.choice([0, 1, 3])
        data = alloc(0x10 * max(n, 1)) if n or r(0.5) else 0
        if data:
            ents = b''
            for _ in range(max(n, 1)):
                o = alloc(0x10)
                chunks.append((o, struct.pack('<Qi', ovt, rnd.choice([1, 2]))))
                ents += struct.pack('<QQ', 0, o)
            chunks.append((data, ents))
        mems.append((callee, 0, reg, 0x1F8, 1, 1))
        mems.extend([(callee, 0, reg, 0x1E0, 4, n), (callee, 0, reg, 0x1E8, 8, data)])
        buf = alloc(0x20)
        mems.extend([(callee, 0, reg, 0x180, 8, buf), (callee, 0, reg, 0x190, 8, buf if r(0.5) else alloc(0x20))])
        mems.extend([(callee, 0, reg, 0xC8, 8, alloc(0x20) if r(0.5) else 0),
                 (callee, 0, reg, 0x110, 8, alloc(0x20) if r(0.5) else 0)])

    tid = 0x777 + case
    s = bytearray(0xC0)
    struct.pack_into('<IB', s, 0x18, tid, rnd.choice([0xD8, 0xDA, 0x18]))
    prm = alloc(0x700)
    chunks.append((prm, bytes(0x6F8) + bytes([rnd.randrange(2), rnd.randrange(2)])))
    struct.pack_into('<Q', s, 0x30, prm)
    lvt = alloc(0x20)
    chunks.append((lvt, struct.pack('<4Q', DESTROY, DESTROY, NOTIFY, DESTROY)))
    lis = alloc(0x10)
    chunks.append((lis, struct.pack('<Q', lvt)))
    struct.pack_into('<Q', s, 0x48, lis if r(0.8) else 0)
    if r(0.5):
        owner = entity(T_OTHER, 0x40)
        fill(FETCH, 2)
    else:
        owner = 0xFFFFFFFF
    nrec = rnd.choice([0, 1, 3])
    recs = alloc(0x1F8 * max(nrec, 1))
    rb = b''
    for i in range(max(nrec, 1)):
        rb += bytes(0x14) + struct.pack('<I', tid if r(0.4) else tid + 1 + i) + bytes(0x1F8 - 0x18)
    chunks.append((recs, rb))
    rh = entity(T_R if r(0.85) else T_OTHER, 0x950, [(0x940, '<i', nrec), (0x948, '<Q', recs)], alive=r(0.9))
    fill(TAKE, 1)
    if r(0.5):
        watched = entity(T_W, 0x1950, [(0x1920, '<f', rnd.choice([0.0, 0.05, -0.05, 0.5])),
                                       (0x194C, '<B', rnd.randrange(2))])
    else:
        watched = 0xFFFFFFFF
    info = alloc(0xB0)
    chunks.append((info, bytes(0xB0)))
    fh = entity(T_F if r(0.85) else T_OTHER, 0x40, [(0x30, '<Q', info)], alive=r(0.9))
    rets += [(FLAG, 0, 0, rnd.choice([0, 1, 3])), (FLAG, 1, 0, rnd.choice([0, 1, 2]))]
    struct.pack_into('<IIII', s, 0x8C, owner, watched, 0, rh if r(0.95) else 0xFFFFFFFF)
    struct.pack_into('<I', s, 0x9C, fh if r(0.9) else 0xFFFFFFFF)
    struct.pack_into('<fII', s, 0xA4, rnd.choice([0.0, 0.01, 1.0, -1.0]), rnd.choice([0xFFFFFFFF, 0x1234]),
                     rnd.choice([0xFFFFFFFF, 0x5678]))
    s[0xBC] = 1 if r(0.7) else 0
    self = alloc(0xC0)
    chunks.append((self, bytes(s)))
    mems += [(XFORM, 0, 8, 0, 4, fb(1.5)), (XFORM, 0, 8, 0x2C, 4, fb(-2.5))]
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}, {0: fb(rnd.choice([0.016, 0.5]))}))
