# States for Fn_710021E8F0 (0x710021E8F0, an entity's targeting update: walks its target slots and picks one):
# self (+0x20 a parameter set: 0xE860F513 -> an entity of that type (+0x97C a flag), 0x1D25A83B -> an entity of
# that type (+0xD0 a state); +0x210 / +0x214 masks, +0x218 / +0x7B8 the slots (0x2C bytes: +0x00 a mask, +0x18
# an id, +0x1C a range, +0x25 / +0x27 flags)); a2 an id, s0 the time step. Init220FB4 (a stub) hands back a frame
# through x8 (+0x30 valid). Also: +0x10 the component's links (Fn_7100085A70, a stub: iterator and handle through
# 'stack' entries), +0x38 a delegate list (ten arguments; out flag / handle through its stack arguments), +0x164 /
# +0x178 / +0x124 handles, the parameter keys (each naming an entity of that type), the body components that
# Fn_7100220BCC hands back (+0x18 a handle, +0x20 the owner, +0x30, +0x98 an object of type 0x5AFDEE66), the handle
# lists of Fn_710026DFF8. The type functions run natively; every other callee is a stub; everything not given
# is generated.
# REAL-EQUAL at 76 % / 61 %. 8 of 8 break tests on reached lines caught; 6 more (the +0x124 stores at lines ~2027 /
# ~3471, the +0x10 flag bytes at ~2274 / ~2537 / ~3718 / ~3981) lie on paths the inputs do not reach (a
# __builtin_trap there stays REAL-EQUAL): copies of the draft for the uncovered original blocks around 0x6A8 /
# 0xAC8.
#   tools/synthsnap.py 0x710021E8F0 tools/synth/Targets21E8F0.py
#   MP4_EQUIV_ARITY=$(python tools/synth/Targets21E8F0.py arity) tools/equiv.py 0x710021E8F0 --real --no-step-in \
#     --native $(python tools/synth/Targets21E8F0.py) --max-insns 100000 --max-calls 600
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
T_E, T_D, T_L = 0xE860F513, 0x1D25A83B, 0x7D3512D7
ADV = 0x7100085A70
KEYED = {0xE860F513: 0x7100F419FC, 0x1D25A83B: 0x7101204DC4, 0x0AB8E103: 0x7100FA19E8, 0x3254E042: 0x7100F47118,
         0x5AFDEE66: 0x7101304398, 0x7240E1B9: 0x7100F52440, 0xB75398E2: 0x710123B5F4, 0xCDF88CA0: 0x7100FF6AD4,
         0xE335B5B3: 0x710124C080}     # parameter keys, each naming an entity of that type
ew.TYPE_FNS.update(KEYED)
ew.TYPE_FNS.update({1: 0x710122CFE4, 0x7D3512D7: 0x7100F477F8, 0xCEAFD99C: 0x7100FEFCD4})
NATIVE = sorted(set(KEYED.values()) | {0x710122CFE4, 0x7100F477F8, 0x7100FEFCD4})
FRAME = 0x7100220FB4
# argument registers of the callees named by asm labels (from their decompiled signatures)
ARITY = {0x7100220BCC: '3:0', 0x710022130C: '2:0', 0x71002215F8: '2:1', 0x7100221938: '2:0', 0x7100221AC0: '3:0',
         0x710022245C: '4:0', 0x7100222B2C: '5:2', 0x7100223410: '5:8', 0x710022387C: '7:2', 0x7100223ED0: '8:0',
         0x710026DFF8: '2:0', 0x710026E1E0: '2:0', 0x7100015B50: '3:0'}
DELEG = 0x71001D24C4     # (an 8-argument stand-in)
PRED = 0x71000490DC      # (stand-in for a value asked through a vtable)
BODY = 0x7100220BCC
HLIST = 0x710026DFF8


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(600):
    rnd = random.Random(0x21E8F0 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    ret, stack = [], []
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 32) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    def typed(t, p=0.9):
        h = handle()
        r = rnd.random()
        e = None
        if r < p:
            e = b.entity(h, {0x10: t, 0x18: t})
        elif r < p + 0.05:
            e = b.entity(h, {0x10: 1, 0x18: 1})
        if e:
            b.put(e + 0x10, struct.pack('<Q', cp))     # (its component params: the shared link list)
        return h, e

    cp, links = b.alloc(), b.alloc()
    b.put(cp + 0x50, struct.pack('<iiQ', 1, 1, links))
    he, ee = typed(T_E)
    if ee:
        b.put(ee + 0x97C, bytes([int(rnd.random() < 0.3)]))
    hd, ed = typed(T_D)
    if ed:
        b.put(ed + 0xD0, struct.pack('<i', rnd.choice([5, 5, 0, 1, 2])))
    pairs = [(T_E, he), (T_D, hd)]
    ents = {}
    for k in KEYED:
        if k not in (T_E, T_D) and rnd.random() < 0.85:
            h, e = typed(k)
            pairs.append((k, h))
            ents[k] = e
    rnd.shuffle(pairs)
    params = b.params([p for p in pairs if rnd.random() < 0.9])
    self_ = b.alloc()
    s = bytearray(0x2200)
    struct.pack_into('<Q', s, 0x20, params)
    # +0x10 the component's params: +0x50 / +0x58 its links, searched by Fn_7100085A70 (a stub) for an entity of
    # type 0x7D3512D7
    struct.pack_into('<Q', s, 0x10, cp)
    struct.pack_into('<Q', s, 0x30, b.alloc())     # (settings)
    for k in range(8):
        found = rnd.random() < 0.8
        hl, _el = typed(T_L)
        stack += [(ADV, k, 1, 0, 8, links if found else links + 0x30), (ADV, k, 3, 0x48, 4, hl if rnd.random() < 0.9 else 0xFFFFFFFF),
                  (ADV, k, 0, 0, 0, 0)]
    s[0x11C] = int(rnd.random() < 0.7)
    struct.pack_into('<f', s, 0x1B4, rnd.choice([0.0, 0.5, 2.0]))
    hs, _es = typed(0xCEAFD99C)
    struct.pack_into('<i', s, 0x178, hs if rnd.random() < 0.8 else -1)
    hc, _ec = typed(T_L)
    struct.pack_into('<ii', s, 0x120, -1, hc if rnd.random() < 0.5 else -1)
    h164 = handle()     # +0x164 an entity whose +0x20 component Fn_7100220BCC resolves
    if rnd.random() < 0.85:
        e164 = b.entity(h164, {0x10: 1, 0x18: 1})
        b.put(e164 + 0x20, struct.pack('<Q', b.alloc()))
    struct.pack_into('<i', s, 0x164, h164 if rnd.random() < 0.85 else -1)
    # +0x38 a delegate list (+0x10 next, +0x18 object, +0x20 function, +0x28 adjustment): ten arguments
    prev = 0
    for _ in range(rnd.choice([0, 0, 1, 2])):
        d = b.alloc()
        b.put(d + 0x10, struct.pack('<QQQq', prev, b.alloc(), DELEG, 0))
        prev = d
    struct.pack_into('<Q', s, 0x38, prev)
    for k in range(8):      # (out: a flag through the first stack argument, a handle through the second)
        ret.append((DELEG, k, 0, int(rnd.random() < 0.5)))
        stack += [(DELEG, k, 100, 0, 1, int(rnd.random() < 0.5)),
                  (DELEG, k, 101, 0, 4, typed(T_L)[0] if rnd.random() < 0.7 else 0xFFFFFFFF)]
    struct.pack_into('<II', s, 0x210, rnd.randrange(1 << 4), rnd.randrange(1 << 4))
    n = rnd.randrange(0, 5)
    slots = bytearray(0x2C * max(n, 1))
    for i in range(n):
        o = 0x2C * i
        struct.pack_into('<I', slots, o, rnd.randrange(1 << 4))
        ht = handle()       # +0x08 the target's entity (+0x20 its parameter set), +0x10 a value
        if rnd.random() < 0.9:
            et = b.entity(ht, {0x10: 1, 0x18: 1})
            if rnd.random() < 0.8:
                # +0x20 its component: parameters (+0xB0 / +0xE8 / +0xF0), +0x20 the owner (+0x38 a matrix), +0x98
                # an object of type 0x5AFDEE66 (vtable +0x20 a value)
                tp = b.params([(k, typed(k)[0]) for k in KEYED if rnd.random() < 0.6])
                ow, om = b.alloc(), b.alloc()
                b.put(om, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
                b.put(ow + 0x38, struct.pack('<Q', om))
                b.put(tp + 0x20, struct.pack('<Q', ow))
                if rnd.random() < 0.7:
                    o98, v98 = b.alloc(), b.alloc()
                    b.put(o98, struct.pack('<Q', v98))
                    b.put(v98, struct.pack('<QQQQQ', RET, RET, ew.TYPE_FNS[0x5AFDEE66 if rnd.random() < 0.9 else 1], RET, PRED))
                    b.put(tp + 0x98, struct.pack('<Q', o98))
                else:
                    b.put(tp + 0x98, struct.pack('<Q', 0))
                b.put(et + 0x20, struct.pack('<Q', tp))
            else:
                b.put(et + 0x20, struct.pack('<Q', 0))
        struct.pack_into('<IQ', slots, o + 8, ht, rnd.randrange(1 << 32))
        struct.pack_into('<If', slots, o + 0x18, rnd.randrange(1, 6), rnd.choice([0.0, 5.0, 20.0, rnd.uniform(0, 50)]))
        slots[o + 0x24] = rnd.randrange(2)
        slots[o + 0x25] = int(rnd.random() < 0.7)
        slots[o + 0x26] = rnd.randrange(2)
        slots[o + 0x27] = int(rnd.random() < 0.5)
    sp_ = b.alloc()
    b.put(sp_, slots)
    struct.pack_into('<i', s, 0x218, n)
    struct.pack_into('<Q', s, 0x7B8, sp_)
    b.put(self_, s)
    # Fn_7100220BCC (world, component, 0) -> a body component: +0x18 a handle, +0x20 the owner (+0x38 a matrix),
    # +0x30 an object with floats, +0x98 an object of type 0x5AFDEE66 (vtable +0x20 a value), parameters
    for k in range(8):
        bc = b.params([(kk, typed(kk)[0]) for kk in KEYED if rnd.random() < 0.5])
        ow, om, o30 = b.alloc(), b.alloc(), b.alloc()
        b.put(om, struct.pack('<20f', *[rnd.uniform(-1, 1) for _ in range(20)]))
        b.put(ow + 0x38, struct.pack('<Q', om))
        b.put(o30, struct.pack('<8f', *[rnd.uniform(-1, 1) for _ in range(8)]))
        b.put(bc + 0x18, struct.pack('<i', typed(T_L)[0] if rnd.random() < 0.7 else -1))
        b.put(bc + 0x20, struct.pack('<QQQ', ow, 0, o30))
        o98 = 0
        if rnd.random() < 0.7:
            o98, v98 = b.alloc(), b.alloc()
            b.put(o98, struct.pack('<Q', v98))
            b.put(v98, struct.pack('<QQQQQ', RET, RET, ew.TYPE_FNS[0x5AFDEE66 if rnd.random() < 0.9 else 1], RET, PRED))
        b.put(bc + 0x98, struct.pack('<Q', o98))
        ret.append((BODY, k, 0, bc if rnd.random() < 0.85 else 0))
        ret.append((PRED, k, 0, typed(T_L)[0] if rnd.random() < 0.7 else 0xFFFFFFFF))
    # Fn_710026DFF8 (out, value) -> a list of handles (out +0x00 the count, +0xA0 the handles)
    for k in range(4):
        nh = rnd.randrange(0, 4)
        hl = b.alloc()
        b.put(hl, b''.join(struct.pack('<I', typed(rnd.choice(list(KEYED)))[0]) for _ in range(nh)) or bytes(4))
        stack += [(HLIST, k, 0, 0, 4, nh), (HLIST, k, 0, 0xA0, 8, hl)]
    # Init220FB4 -> a frame (12 floats) and a valid flag at +0x30
    for k in range(4):
        for j in range(12):
            stack.append((FRAME, k, 8, 4 * j, 4, fb(rnd.uniform(-1, 1))))
        stack.append((FRAME, k, 8, 0x30, 1, int(rnd.random() < 0.8)))
    # the heap
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    STATES.append(({0: self_, 1: world, 2: rnd.randrange(1, 6)}, b.chunks, {'ret': ret, 'stack': stack},
                   {0: fb(rnd.choice([0.016, 0.1, 0.5]))}))

if __name__ == '__main__':
    if 'arity' in sys.argv:
        print(','.join('0x%X=%s' % kv for kv in ARITY.items()))
    else:
        print(','.join('0x%X' % a for a in NATIVE))
