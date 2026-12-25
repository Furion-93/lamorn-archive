# States for Get6B3B4C (0x71006B3B4C, the target picker around Tracker6B43FC): self (settings +0x08 with the
# flags +0x211/+0x212, the tracker's flag object +0x18 -> +0x1BA, the tracker's id lists +0x30/+0x90,
# +0x98/+0xF8, +0x100, state +0x24C, budget +0x254/+0x260, the entry table +0x268/+0x270 of 0x2C-byte
# entries {source, target, pos}, the owner handle +0x278, flags +0x27C/+0x27D, the queue ring +0x280);
# targets of type 0xB2BEEA9F (or another) with a model (+0x20 -> +0x38 -> positions), an owner (+0x64, with
# its ranges +0x484/+0x488/+0x550/+0x55B) and a receiver (+0x74); the caller's id list (count +0, ids +0x60)
# holds some of the targets. All callees but the GetTypeId functions are stubbed; CanTrack (Fn_71006B4194)
# and Add (Init6B540C) return true or false.
#   tools/synthsnap.py 0x71006B3B4C tools/synth/Get6B3B4C.py
#   MP4_EQUIV_POINTEE_AT=0x71006B419C=13,0x71006B4EC0=13,0x71006B5060=4 \
#     tools/equiv.py 0x71006B3B4C --real --no-step-in --native 0x71012610E0,0x710122CFE4
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
TB2, OTHER = 0x71012610E0, 0x710122CFE4
CANTRACK, ADD, NOTIFY = 0x71006B4194, 0x71006B540C, 0x71008871CC
ew.TYPE_FNS.update({0xB2BEEA9F: TB2, 1: OTHER})


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def vec(rnd, lo=-20.0, hi=20.0):
    return [rnd.uniform(lo, hi) for _ in range(3)]


STATES = []
for case in range(160):
    rnd = random.Random(6303 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, sett, flg, ents, ids, idsd, ringd = (b.alloc() for _ in range(7))
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def model(pos):
        m, hd = b.alloc(), b.alloc()
        b.put(m + 0x38, struct.pack('<Q', hd))
        hb = bytearray(0x48)
        for off in (0x8, 0x18, 0x28):
            struct.pack_into('<f', hb, off, rnd.uniform(-5, 5))
        struct.pack_into('<fff', hb, 0x3C, *pos)
        b.put(hd, hb)
        return m

    n = rnd.choice([0, 1, 2, 3, 3, 4])
    eb = bytearray(0x2C * max(n, 1))
    targets = []
    for i in range(n):
        th, sh = handle(), handle()
        if rnd.random() < 0.08:
            th = 0xFFFFFFFF
        if rnd.random() < 0.05:
            sh = 0xFFFFFFFF
        struct.pack_into('<II', eb, 0x2C * i, sh, th)
        struct.pack_into('<fff', eb, 0x2C * i + 8, *vec(rnd))
        spos = vec(rnd)
        if th != 0xFFFFFFFF and rnd.random() < 0.92:
            t = b.entity(th, {0x10: 0xB2BEEA9F if rnd.random() < 0.85 else 1},
                         flags=2 if rnd.random() < 0.95 else 4)
            tpos = [p + rnd.uniform(-6, 6) for p in spos]
            oh, rh = handle(), handle()
            b.put(t + 0x20, struct.pack('<Q', model(tpos)))
            b.put(t + 0x64, struct.pack('<I', oh))
            b.put(t + 0x74, struct.pack('<I', rh))
            o = b.entity(oh, {0x10: 1})
            ob = bytearray(0x60)
            struct.pack_into('<ff', ob, 0x4, rnd.uniform(1, 8), rnd.uniform(1, 8))
            ob[0x50] = rnd.choice([0, 1])
            ob[0x5B] = 1 if rnd.random() < 0.15 else 0
            b.put(o + 0x480, ob)
            b.entity(rh, {0x10: 1})
            targets.append(th)
        if sh != 0xFFFFFFFF and rnd.random() < 0.92:
            s = b.entity(sh, {0x10: 1}, flags=2 if rnd.random() < 0.95 else 0)
            b.put(s + 0x20, struct.pack('<Q', 0 if rnd.random() < 0.08 else model(spos)))
    b.put(ents, eb)
    # the caller's ids
    ni = rnd.randrange(0, 5)
    il = [rnd.choice(targets) if targets and rnd.random() < 0.7 else handle() for _ in range(ni)]
    b.put(ids, struct.pack('<i', ni))
    b.put(ids + 0x60, struct.pack('<Q', idsd))
    b.put(idsd, b''.join(struct.pack('<I', h) for h in il) or bytes(4))
    # the tracker's lists
    s = bytearray(0x2A0)
    for cnt, beg in ((0x30, 0x90), (0x98, 0xF8)):
        k = rnd.choice([0, 0, 1, 2])
        d = b.alloc()
        lst = [rnd.choice(targets) if targets and rnd.random() < 0.4 else handle() for _ in range(k)]
        b.put(d, b''.join(struct.pack('<I', h) for h in lst) or bytes(4))
        struct.pack_into('<i', s, cnt, k)
        struct.pack_into('<Q', s, beg, d)
    struct.pack_into('<i', s, 0x100, rnd.choice([0, 0, 0, 1]))
    oh = handle()
    b.entity(oh, {0x10: 1})
    struct.pack_into('<Q', s, 0x08, sett)
    struct.pack_into('<Q', s, 0x18, flg)
    b.put(sett + 0x210, bytes([0, int(rnd.random() < 0.3), int(rnd.random() < 0.3), 0]))
    b.put(flg + 0x1B8, bytes([0, 0, int(rnd.random() < 0.85), 0]))
    struct.pack_into('<I', s, 0x24C, rnd.choice([3, 3, 4, 4, 4, 2, 5]))
    struct.pack_into('<i', s, 0x254, rnd.choice([0, 1, 3]))
    s[0x260] = int(rnd.random() < 0.5)
    struct.pack_into('<i', s, 0x268, n)
    struct.pack_into('<Q', s, 0x270, ents)
    struct.pack_into('<I', s, 0x278, oh)
    s[0x27C] = int(rnd.random() < 0.6)
    s[0x27D] = int(rnd.random() < 0.5)
    # the queue: entry indices
    cap = rnd.choice([4, 8])
    qn = rnd.randrange(0, 3) if n else 0
    head = rnd.randrange(0, 2 * cap)
    qd = [rnd.randrange(n) if n else 0 for _ in range(cap)]
    b.put(ringd, b''.join(struct.pack('<I', v) for v in qd))
    struct.pack_into('<QQQii', s, 0x280, ringd, head, head + qn, cap, qn)
    b.put(self_, s)
    ret = [(CANTRACK, i, 0, rnd.choice([0, 1, 1])) for i in range(8)]
    ret += [(ADD, i, 0, rnd.choice([0, 1, 1])) for i in range(8)]
    ret += [(NOTIFY, i, 0, b.alloc()) for i in range(6)]
    regs = {0: self_, 1: world, 2: ids}
    STATES.append((regs, b.chunks, {'ret': ret}, {0: fb(rnd.uniform(0.01, 0.1))}))
