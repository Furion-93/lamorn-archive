# Entry states for Fn_7100691E84 (the twin of Fn_7100671654 for mode 2): self of kind 0xD8..0xDF (or not) with
# its mode (+0x38, 2 or not), value (+0x3C, -1 or not), flags (+0x3E, +0x3F; the shared type resolver
# 0x71000691E0 is stubbed); then two walks over self's links (link iterator stub Fn_7100085A70: cursor,
# end and handle after each call): objects of type 0x56ADBAB3 (vtable +0x18) get a2 through their
# vtable +0x90 (and a value from +0x70 when +0x3F is set), objects of type 0xA6EED34F with an id (+0x38)
# through Fn_71006921F0 (and Fn_7100F35F14); the vtable slots are these two stubs as well.
#   tools/synthsnap.py 0x7100691E84 tools/synth/Fn691E84.py
#   MP4_EQUIV_POINTEE_AT=0x71006921F0=2 tools/equiv.py 0x7100691E84 --real --no-step-in \
#       --native 0x7100F18270,0x7100F360D0,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV, F5F14 = 0x7100085A70, 0x7100F35F14
T56, TA6, OTHER = 0x7100F18270, 0x7100F360D0, 0x710122CFE4
F21F0 = 0x71006921F0         # the vtable +0x70 / +0x90 slots are Fn_7100F35F14 / Fn_71006921F0 (same arguments)
TABLE = 0x570160
STATES = []
for case in range(90):
    rnd = random.Random(95 + case)
    world, self_, links, ldata, obj30, objs = (A, A + 0x10000000, A + 0x11000000, A + 0x12000000,
                                               A + 0x13000000, A + 0x14000000)
    chunks, stack, ret = [], [], []
    used = set()
    nobj = [0]

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def entity(h, slot, typefn, flags, id38=None):
        nobj[0] += 1
        e = objs + nobj[0] * 0x10000
        vt = e + 0x8000
        head = bytearray(0x40)
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, h)
        head[0x1C] = flags
        if id38 is not None:
            struct.pack_into('<I', head, 0x38, id38)
        chunks.append((e, bytes(head)))
        chunks.append((vt + 0x10, struct.pack('<QQ', OTHER, OTHER)))
        chunks.append((vt + slot, struct.pack('<Q', typefn)))
        chunks.append((vt + 0x70, struct.pack('<Q', F5F14)))
        chunks.append((vt + 0x90, struct.pack('<Q', F21F0)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))

    kind = rnd.choice([0xD8, 0xDB]) if case % 6 else 0x18
    mode1 = 2 if case % 5 else 1
    v3c = 0xFFFF if case % 7 == 3 else rnd.randrange(0x8000)
    f3e, f3f = rnd.choice([0, 1]), rnd.choice([0, 1])
    s = bytearray(0x40)
    struct.pack_into('<Q', s, 0x10, links)
    s[0x1C] = kind
    struct.pack_into('<QIHBB', s, 0x30, obj30, mode1, v3c, f3e, f3f)
    k = rnd.randrange(0, 4)
    lk = bytearray(0x60)
    struct.pack_into('<iiQ', lk, 0x50, k, 0, ldata)
    chunks += [(self_, bytes(s)), (links, bytes(lk)), (ldata, bytes(0x30 * max(k, 1)))]
    end = ldata + 0x30 * k
    occ = 0
    for walk in range(2):
        if not k:
            break
        hs = []
        for i in range(k):
            r = rnd.random()
            h = handle()
            if r < 0.15:
                hs.append(0xFFFFFFFF)
                continue
            hs.append(h)
            if r < 0.25:
                continue                    # no slot
            if walk == 0:
                entity(h, 0x18, T56 if r < 0.8 else OTHER, 2 if r < 0.75 else 4)
            else:
                entity(h, 0x10, TA6 if r < 0.8 else OTHER, 2 if r < 0.75 else 4,
                       0xFFFFFFFF if rnd.random() < 0.2 else rnd.randrange(1 << 30))
        for i in range(k + 1):
            stack += [(ADV, occ, 1, 0, 8, ldata + 0x30 * i if i < k else end), (ADV, occ, 1, 8, 8, end),
                      (ADV, occ, 3, 0x48, 4, hs[i] if i < k else rnd.randrange(1 << 32))]
            occ += 1
    ret += [(F5F14, i, 0, rnd.randrange(1 << 16)) for i in range(16)]
    STATES.append(({0: self_, 1: world, 2: rnd.randrange(1 << 64)}, chunks, {'stack': stack, 'ret': ret}))
