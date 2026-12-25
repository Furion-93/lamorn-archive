# Entry states for PlaceSlots13581A0 (0x71013581A0), hand-made: a ring of 2..6 slots (some ids listed, some
# not, -1; the head somewhere, full or not) over placed objects (alive with the 0xD8726471 type or not, their
# owners active (flags 0xD8) or not, slot index equal to the kind or not); 0..6 spawn entries whose ids are in
# the ring or not, whose masks match the object's mask or not and whose kinds are in the kind list or the
# excluded one; the view's box and centre; the ground hit (RayGroundHit, x8) valid or not, inside the box or
# not (acosf a stub: angles near 0, pi/2, pi and beyond); the placement matrix (Init1B8368, x8); the flags
# 0..7. Messages and transform listeners copy their argument through Fn_7100A207C8 (run natively); the null
# resource's count stays positive:
#   tools/synthsnap.py 0x71013581A0 tools/synth/PlaceSlots13581A0.py
#   tools/equiv.py 0x71013581A0 --real --no-step-in --native 0x7100A207C8,0x7100FB65F0,0x7100F52440,0x710006D674 \
#       --max-insns 100000 --max-calls 300
import math
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits

A = 0x7700000000
COPY = 0x7100A207C8
RET = 0x710006D674   # virtual members: a bare ret (the copy would overwrite the object's vtable pointer)
NULLRES = 0x7101825338
T_PLACED, T_OTHER = 0x7100FB65F0, 0x7100F52440
PLACE, HIT, ACT = 0x71001B8368, 0x71001B8168, 0x71008F3CF4
STATES = []
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None

for case in range(80):
    if only is not None and case not in only:
        continue
    rnd = random.Random(0x13581A0 + case)
    base = A + case * 0x1000000
    self, inner, tables, view, excl, ring, rh, rids, span, kinds, kl, prm, holder, objs = \
        [base + k * 0x20000 for k in range(14)]
    world = base + 0x800000
    chunks, rets, mems = [], [], []
    chunks.append((NULLRES, struct.pack('<Qi4x', NULLRES + 0x10, 50) + struct.pack('<2Q', COPY, COPY)))
    nobj = [0]

    def buf(n):
        b = objs + nobj[0] * 0x5000
        nobj[0] += 1
        return b

    def placed(h):
        p = buf(0)
        o = p + 0x200
        o2 = p + 0x600
        hs = p + 0x800
        tr = p + 0x4900
        b = bytearray(0x100)
        struct.pack_into('<Q', b, 0, p + 0x100)
        struct.pack_into('<IB3xQ', b, 0x18, h, 2 if rnd.random() < 0.9 else 4, o)
        struct.pack_into('<i', b, 0x90, rnd.choice([-1, 0, 1, 2, 3]))
        chunks.append((p, bytes(b)))
        chunks.append((p + 0x100, struct.pack('<3Q', 0, 0, T_PLACED if rnd.random() < 0.9 else T_OTHER)))
        ob = bytearray(0x180)
        struct.pack_into('<IB3xQ', ob, 0x18, h + 0x100000, rnd.choice([0xDA, 0xDA, 0x02]), o2)
        struct.pack_into('<Q', ob, 0x38, tr)
        struct.pack_into('<12f', ob, 0x138, *[rnd.uniform(-3, 3) for _ in range(12)])
        nl = rnd.choice([0, 1, 2])
        lst = 0
        for k in range(nl):
            node = p + 0x4A00 + k * 0x40
            lobj = p + 0x4C00 + k * 0x40
            if rnd.random() < 0.5:   # a virtual member: vtable entry +0x10, this adjusted by 8
                chunks.append((node, bytes(0x10) + struct.pack('<4Q', lst, lobj - 8, 0x10, 0x11)))
                chunks.append((lobj, struct.pack('<Q', lobj + 0x40) + bytes(0x38) + struct.pack('<3Q', 0, 0, RET)))
            else:
                chunks.append((node, bytes(0x10) + struct.pack('<4Q', lst, lobj, COPY, 0)))
                chunks.append((lobj, bytes(0x40)))
            lst = node
        struct.pack_into('<Q', ob, 0x178, lst)
        chunks.append((o, bytes(ob)))
        chunks.append((o2, bytes(0x18) + struct.pack('<I', h + 0x200000) + bytes(0x74) + struct.pack('<Q', hs)))
        hobj = p + 0x4E00
        if rnd.random() < 0.5:
            chunks.append((hs + 0x3FF0, struct.pack('<3Q', hobj - 8, 0x10, 0x11)))
            chunks.append((hobj, struct.pack('<Q', hobj + 0x80) + bytes(0x58)))
            chunks.append((hobj + 0x80, struct.pack('<3Q', 0, 0, RET)))
        else:
            chunks.append((hs + 0x3FF0, struct.pack('<3Q', hobj, COPY, 0)))
            chunks.append((hobj, bytes(0x60)))
        tb = bytearray(0x50)
        for off in range(0, 0x48, 4):
            struct.pack_into('<f', tb, off, rnd.choice([0.0, 1.0, 2.5, -1.5]))
        chunks.append((tr, bytes(tb)))
        if rnd.random() < 0.9:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', p, 0)))
        return p

    # the view
    v = bytearray(0x1A8)
    rows = [1, 0, 0, rnd.uniform(-2, 2), 0, 1, 0, rnd.uniform(-2, 2), 0, 0, 1, rnd.uniform(3, 6)]
    struct.pack_into('<12f', v, 0xA0, *rows)
    struct.pack_into('<f', v, 0xDC, rnd.uniform(-1, 1))
    struct.pack_into('<f', v, 0xEC, rnd.uniform(-1, 1))
    struct.pack_into('<f', v, 0xFC, rnd.uniform(-1, 1))
    struct.pack_into('<f', v, 0xAC, rnd.uniform(-1, 1))
    struct.pack_into('<f', v, 0xBC, rnd.uniform(-1, 1))
    struct.pack_into('<f', v, 0xCC, rnd.uniform(1, 4))
    bw, bh = rnd.uniform(4, 10), rnd.uniform(3, 8)
    struct.pack_into('<6f', v, 0x100, -bw, -bh, -1.0, bw, bh, 1.0)
    struct.pack_into('<Q', v, 0x1A0, excl)
    chunks.append((view, bytes(v)))
    ex = [0xFFFFFFFF, 0xFFFFFFFF, 0x77]
    ex[rnd.randrange(3)] = 0x55
    chunks.append((excl + 0x20F0, struct.pack('<3I', *ex)))
    chunks.append((tables + 0x7F5D0, struct.pack('<Q', view)))
    chunks.append((inner, struct.pack('<QQ', 0, tables)))
    chunks.append((world, struct.pack('<QQQ', 0, 0, inner)))
    # the kind list (compared with the entries' masks)
    kv = [0x11, 0x22, 0x44, 0x88][:rnd.randint(0, 4)]
    chunks.append((kinds, struct.pack('<i4xQ', len(kv), kl)))
    chunks.append((kl, struct.pack('<%dI' % max(len(kv), 1), *(kv or [0]))))
    # the ring
    cap = rnd.randint(2, 6)
    ids = [rnd.choice([0xFFFFFFFF, 0x300 + k, 0x400 + k]) for k in range(cap)]
    handles = [0x10100 + k for k in range(cap)]
    for h in handles:
        placed(h)
    cnt = rnd.choice([cap, cap, cap - 1])
    chunks.append((ring, struct.pack('<i4xQi4xQi', cap, rh, cnt, rids, rnd.choice([0, cap - 1, cap]))))
    chunks.append((rh, struct.pack('<%dI' % cap, *handles)))
    chunks.append((rids, struct.pack('<%dI' % cap, *ids)))
    # the entries
    ne = rnd.randint(0, 6)
    ents = b''
    for k in range(ne):
        mask = rnd.choice(kv + [0x99]) if kv else 0x99
        eid = rnd.choice([0x300 + k, 0x500 + k] + [i for i in ids if i != 0xFFFFFFFF][:1])
        kind = rnd.choice([0x55, 0x66])
        ents += struct.pack('<I4xII3f16x', mask, eid, kind, *[rnd.uniform(-2, 2) for _ in range(3)])
    chunks.append((span, struct.pack('<QQ', span + 0x100, ne)))
    chunks.append((span + 0x100, ents or bytes(0x2C)))
    # the object
    s = bytearray(0x1D8)
    struct.pack_into('<Q', s, 0x20, holder if case % 3 else 0)
    struct.pack_into('<Q', s, 0x30, prm)
    struct.pack_into('<I', s, 0x1D0, rnd.choice([0, 0x11, 0xFF]))
    chunks.append((self, bytes(s)))
    chunks.append((holder, bytes(0x18) + struct.pack('<I', 0xABC0 + case)))
    chunks.append((prm + 0xE8, struct.pack('<ff', rnd.uniform(0.2, 1), rnd.uniform(1, 3))))
    # the calls, per occurrence
    for k in range(8):
        m = [1, 0, 0, rnd.uniform(-bw * 1.5, bw * 1.5), 0, 1, 0, rnd.uniform(-bh * 1.5, bh * 1.5), 0, 0, 1,
             rnd.uniform(-1.5, 1.5)]
        for j, val in enumerate(m):
            mems.append((PLACE, k, 8, j * 4, 4, fbits(val)))
        hx = rnd.choice([rnd.uniform(-bw * 0.9, bw * 0.9), rnd.uniform(-bw * 2, bw * 2), 0.0])
        hy = rnd.choice([rnd.uniform(-bh * 0.9, bh * 0.9), rnd.uniform(-bh * 2, bh * 2)])
        hz = rnd.choice([0.0, 0.5, -2.0, 3.0])
        mems += [(HIT, k, 8, 0, 4, fbits(hx)), (HIT, k, 8, 4, 4, fbits(hy)), (HIT, k, 8, 8, 4, fbits(hz)),
                 (HIT, k, 8, 12, 1, int(rnd.random() < 0.8))]
        rets.append(('acosf', k, 32, fbits(rnd.choice([0.1, 1.2, 1.5707964, 2.8, 3.1415927, 4.5, -3.5, 7.0, -5.0]))))
    STATES.append(({0: self, 1: world, 2: span, 3: ring, 4: kinds, 5: case % 8}, chunks, {'ret': rets, 'mem': mems}))
