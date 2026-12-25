# Entry states for Fn_710061BD48 (returns self's shared pointer +0x38/+0x40, setting it up once): when the
# done flag (+0x4C) is clear, the link iterator stub (Fn_7100085A70) names a linked object; one of type
# 0x9042A665 (vtable +0x18) hands out a shared pointer (vtable +0x68, through x8; a stub with a signature,
# Get47BB30) that replaces self's (the old count is released, its object deleted through vtable +8 when it
# drops to 0); then self's other handle (+0x48) names an object of type 0x7CDFBC83 whose count (+0x60) is
# lowered: at 0 it is marked (+0x64), Fn_710064670C runs and its own handle (+0x48) is cleared (the cast
# 0x710061C228 runs natively, Fn_710061C270 is stubbed); then Fn_710061C0B4 runs for a linked object of type
# 0xECDCE2E3 unless self's owner (+0x30) has its flag +0x6C set.
#   tools/synthsnap.py 0x710061BD48 tools/synth/Fn61BD48.py
#   tools/equiv.py 0x710061BD48 --real --no-step-in --native 0x7100F12298,0x7100F23C90,0x7100F59658,0x710122CFE4,0x710061C228
import random
import struct

A = 0x7700000000
ADV, GETSP = 0x7100085A70, 0x710047BB30
T90, T7C, TEC, OTHER = 0x7100F12298, 0x7100F23C90, 0x7100F59658, 0x710122CFE4
DTOR = 0x7100ACFF38
TABLE = 0x570160
STATES = []
for case in range(100):
    rnd = random.Random(105 + case)
    world, self_, links, ldata, owner, objs = (A, A + 0x10000000, A + 0x11000000, A + 0x12000000, A + 0x13000000,
                                               A + 0x14000000)
    chunks, stack, mem = [], [], []
    used = set()
    nobj = [0]

    def alloc():
        nobj[0] += 1
        return objs + nobj[0] * 0x10000

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def ctrl(count):
        c = alloc()
        vt = c + 0x8000
        chunks.append((c, struct.pack('<QI', vt, count)))
        chunks.append((vt, struct.pack('<QQ', 0, DTOR)))
        return c

    def entity(h, slots, flags=2, body=b''):
        e = alloc()
        vt = e + 0x8000
        head = bytearray(max(0x70, len(body)))
        head[:len(body)] = body
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, h)
        head[0x1C] = flags
        chunks.append((e, bytes(head)))
        for off, fn in slots.items():
            chunks.append((vt + off, struct.pack('<Q', fn)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    done = case % 9 == 4
    old = ctrl(rnd.choice([1, 2, 5]))
    hb = handle()
    s = bytearray(0x50)
    struct.pack_into('<Q', s, 0x10, links)
    struct.pack_into('<Q', s, 0x30, owner)
    struct.pack_into('<QQ', s, 0x38, alloc(), old)
    mode_b = rnd.randrange(6)       # 0 -1, 1 no slot, 2 flags, 3 type, 4 count stays, 5 count reaches 0
    struct.pack_into('<II', s, 0x48, 0xFFFFFFFF if mode_b == 0 else hb, 1 if done else 0)
    chunks.append((self_, bytes(s)))
    chunks.append((owner + 0x6C, bytes([rnd.choice([0, 1])])))
    # the linked object
    k = rnd.randrange(1, 3)
    lk = bytearray(0x60)
    struct.pack_into('<iiQ', lk, 0x50, k, 0, ldata)
    chunks += [(links, bytes(lk)), (ldata, bytes(0x30 * k))]
    end = ldata + 0x30 * k
    hl = handle()
    mode_l = rnd.randrange(5)       # 0 end, 1 -1, 2 no slot, 3 other type, 4 the type
    if mode_l >= 2:
        if mode_l == 2:
            chunks.append((world + TABLE + (hl & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
        else:
            body = bytearray(0x38)
            struct.pack_into('<Q', body, 0x30, alloc())
            entity(hl, {0x10: TEC if rnd.random() < 0.6 else OTHER, 0x18: T90 if mode_l == 4 else OTHER,
                        0x68: GETSP}, 2, bytes(body))
    stack = [(ADV, 0, 1, 0, 8, end if mode_l == 0 else ldata), (ADV, 0, 1, 8, 8, end),
             (ADV, 0, 3, 0x48, 4, 0xFFFFFFFF if mode_l == 1 else hl)]
    if mode_l == 4:
        same = rnd.random() < 0.2
        nc = old if same else ctrl(rnd.choice([1, 3]))
        mem += [(GETSP, 0, 8, 0, 8, A + 0x1F000000 if not same else 0), (GETSP, 0, 8, 8, 8, nc)]
        if same:
            mem[-2] = (GETSP, 0, 8, 0, 8, struct.unpack_from('<Q', s, 0x38)[0])
    # self's other object
    if mode_b >= 1:
        if mode_b == 1:
            chunks.append((world + TABLE + (hb & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
        else:
            body = bytearray(0x68)
            struct.pack_into('<I', body, 0x60, 1 if mode_b == 5 else rnd.randrange(2, 9))
            struct.pack_into('<I', body, 0x48, rnd.choice([0xFFFFFFFF, handle()]))
            entity(hb, {0x10: OTHER if mode_b == 3 else T7C}, 4 if mode_b == 2 else 2, bytes(body))
    STATES.append(({0: self_, 1: world, 8: A + 0x1E000000}, chunks + [(A + 0x1E000000, bytes(0x20))],
                   {'stack': stack, 'mem': mem}))
