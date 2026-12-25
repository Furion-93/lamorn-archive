# States for Init2627AC (0x71002627AC, the contact / state update of a component: walks the contacts of a3 and
# fires its state connections): self (+0x10 params: +0x30 / +0x38 the state connections (0x40 bytes, +0x00 a
# state id), +0x50 / +0x58 the links searched by Fn_7100085A70 (a stub: its iterator and the found handle come
# through 'stack' entries); +0x30 settings (flag bytes around +0x5C0..+0x5E0), +0x5F8, +0x608, +0x614, +0x648
# a state, +0x758 / +0x7F8 a list of ids, +0x840.. a member function, +0x870, flag bytes +0x899 / +0x89A),
# a2 (+0x18 an id), a3 the contacts (+0x00 a count, +0x48 / +0x968 contacts of 0x90 bytes: +0x30 an id, +0x34 an
# entity handle, +0xC4 an id, +0x04 an index into +0xBD0 (12-byte points)); the contacts' entities carry a
# parameter set at +0x20 (+0x18 an id, keys 0xE860F513 / 0x3175DF36 -> handles of entities of those types).
# Also: Fn_71002648D4's contact state in the frame (x3: +0x00 a count, +0x54 a contact), the connections' +0x20
# flag objects (+0x08 a source asked for a target through two calls with results in x8: SR1 / SR2), the
# objects +0x578.. of type 0x3F85FEE0, +0x868 / +0x878 asked through vtable +0x60 / +0x68, +0x880 a counted
# reference. The type functions run natively; every other callee is a stub; everything not given is generated.
# The frame buffer at sp+0x2D0 holds a stale word at +0x10 (the low half of a frame address left by an earlier
# use of the slot) that the stubs get: MP4_EQUIV_POINTEE_AT limits their buffer compare to 16 bytes.
# REAL-EQUAL at 89 % / 80 %; 10 of 11 break tests caught. Neutral: the second SendStateFrom call (line ~6309, a
# copy of the original's single call on a path the inputs do not reach).
#   tools/synthsnap.py 0x71002627AC tools/synth/Contacts2627AC.py
#   MP4_EQUIV_POINTEE_AT=0x7100264A10=0x10,0x7100301C94=0x10,0x710034A094=0x10,0x71002645B0=0x10,\
#   0x71004392C0=0x10,0x7100265EC8=0x10,0x71000E9EE0=0x10,0x7100383CE0=0x10 tools/equiv.py 0x71002627AC --real \
#     --no-step-in --native 0x7100FB857C,0x7100F419FC,0x71010E6C64,0x710122CFE4 --max-insns 100000 --max-calls 600
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
RET = 0x710006D674
T_LINK, T_A, T_B, T_C = 0x3175DF36, 0xE860F513, 0x3F85FEE0, 0x2E27E320
ew.TYPE_FNS.update({T_LINK: 0x7100FB857C, T_A: 0x7100F419FC, T_B: 0x71010E6C64, 1: 0x710122CFE4})
ADV = 0x7100085A70
PRED, SR1, SR2, MEMB = 0x71000490DC, 0x7100090BA4, 0x71000991E8, 0x710047BB30   # stand-ins: bool vcalls, the member function
# the stubbed callees that get frame buffers (they write nothing there)
STUBS = [0x710008307C, 0x71000E9EE0, 0x710017316C, 0x71002645B0, 0x7100264778, 0x71002648D4, 0x7100264A10,
         0x7100264E58, 0x7100265CFC, 0x7100265EC8, 0x710026665C, 0x71002673EC, 0x71002674B0, 0x71002674FC,
         0x7100269C10, 0x7100269FD4, 0x710026D8C4, 0x710026E980, 0x710026ED34, 0x7100270810, 0x7100270B7C,
         0x7100271E54, 0x7100272458, 0x710027270C, 0x7100301C94, 0x710034A094, 0x7100383CE0, 0x71004392C0,
         0x7100447288, 0x710050B0E0]


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(1200):
    rnd = random.Random(0x2627AC + case)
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

    def typed(t, p=0.9, ps=None):
        """a handle of an entity of type t (or of another type, or of none)"""
        h = handle()
        r = rnd.random()
        if r < p:
            b.entity(h, {0x10: t, 0x18: t}, params=ps)
        elif r < p + 0.05:
            b.entity(h, {0x10: 1, 0x18: 1})
        return h

    ids = [rnd.randrange(1, 1000) for _ in range(4)]
    # self
    self_ = b.alloc()
    s = bytearray(0x900)
    params, sett = b.alloc(), b.alloc()
    struct.pack_into('<Q', s, 0x10, params)
    struct.pack_into('<Q', s, 0x30, sett)
    sown, smat = b.alloc(), b.alloc()   # +0x20 the owner: +0x38 its matrix; +0x18 an id
    struct.pack_into('<Q', s, 0x20, sown)
    b.put(sown + 0x38, struct.pack('<Q', smat))
    b.put(smat, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
    sb = bytearray(0x600)
    for k in range(0x5C8, 0x5E0):
        sb[k] = int(rnd.random() < 0.3)
    struct.pack_into('<ii', sb, 0x5B8, rnd.choice([0, 0, 1, 2]), 0)
    struct.pack_into('<i', sb, 0x5C0, rnd.choice(ids))
    b.put(sett, sb)
    # the state connections and the links
    nc = rnd.randrange(0, 5)
    conns = b.alloc()
    cb = bytearray(0x40 * max(nc, 1))
    for i in range(nc):     # +0x00 the state, +0x20 an object with flag bytes +0x18..+0x1D (+0x08 none)
        struct.pack_into('<I', cb, 0x40 * i, rnd.choice([0x9CB2C97C, 0xE3820509, 0x90D122AC, 0x65EBDB18, 0x70919692,
                                                        0x70919692, 0x4C797767, 0x60A2CFE4, 7]))
        fl = b.alloc()
        b.put(fl, bytes(0x18) + bytes(int(rnd.random() < 0.4) for _ in range(8)) + struct.pack('<i', rnd.randrange(0, 4)))
        if rnd.random() < 0.6:      # +0x08 a source asked for a target (vtable +0x28, a result through x8)
            o1, v1 = b.alloc(), b.alloc()
            b.put(o1, struct.pack('<Q', v1))
            b.put(v1 + 0x28, struct.pack('<Q', SR1))
            b.put(fl + 8, struct.pack('<Q', o1))
        struct.pack_into('<Q', cb, 0x40 * i + 0x20, fl)
    b.put(conns, cb)
    links = b.alloc()
    b.put(params + 0x30, struct.pack('<iiQ', nc, nc, conns))
    b.put(params + 0x50, struct.pack('<iiQ', 1, 1, links))
    found = rnd.random() < 0.8
    lps = b.params([(T_A, typed(T_A)), (T_LINK, typed(T_LINK))][:rnd.randrange(0, 3)])
    b.put(lps + 0x18, struct.pack('<I', rnd.choice(ids)))
    stack += [(ADV, 0, 1, 0, 8, links if found else links + 0x30), (ADV, 0, 3, 0x48, 4, typed(T_LINK, ps=lps) if rnd.random() < 0.9 else 0xFFFFFFFF),
              (ADV, 0, 0, 0, 0, 0)]
    for off in (0x5F8, 0x608, 0x870):
        struct.pack_into('<Q', s, off, b.alloc())
    struct.pack_into('<i', s, 0x614, rnd.choice([0, 1]))
    struct.pack_into('<i', s, 0x648, rnd.choice([0, 1, 2, 3, 4]))
    nl = rnd.randrange(0, 3)
    il = b.alloc()
    b.put(il, b''.join(struct.pack('<I', rnd.choice(ids)) for _ in range(nl)) or bytes(4))
    struct.pack_into('<i', s, 0x758, nl)
    struct.pack_into('<Q', s, 0x7F8, il)
    # +0x840 a member function (object, function, adjustment), +0x858
    if rnd.random() < 0.6:
        struct.pack_into('<QQQQ', s, 0x840, b.alloc(), MEMB, 0, 0)
    else:
        struct.pack_into('<QQQQ', s, 0x840, 0, 0, 0, b.alloc() if rnd.random() < 0.5 else 0)
    # +0x868 / +0x878 objects asked through their vtables (+0x60 / +0x68 bools)
    for off in (0x868, 0x878):
        if rnd.random() < 0.6:
            o, ov = b.alloc(), b.alloc()
            b.put(o, struct.pack('<Q', ov))
            b.put(ov, struct.pack('<Q', PRED) * 0x40)
            struct.pack_into('<Q', s, off, o)
    ref, rvt = b.alloc(), b.alloc()     # +0x880 a counted reference (+0x08 the count, vtable +0x08 its release)
    b.put(ref, struct.pack('<Q', rvt))
    b.put(rvt, struct.pack('<Q', RET) * 8)
    b.put(ref + 8, struct.pack('<i', rnd.choice([1, 2, 3])))
    struct.pack_into('<Q', s, 0x880, ref)
    # +0x578.. objects of type 0x3F85FEE0 (every 0x10 bytes)
    for off in range(0x578, 0x5F8, 0x10):
        if rnd.random() < 0.97:
            o, ov = b.alloc(), b.alloc()
            b.put(o, struct.pack('<Q', ov))
            b.put(ov + 0x10, struct.pack('<Q', ew.TYPE_FNS[T_B if rnd.random() < 0.97 else 1]))
            struct.pack_into('<Q', s, off, o)
    s[0x899] = int(rnd.random() < 0.2)
    s[0x89A] = int(rnd.random() < 0.2)
    b.put(self_, s)
    # a2
    a2 = b.alloc()
    b.put(a2 + 0x18, struct.pack('<I', rnd.choice(ids)))
    own, mat = b.alloc(), b.alloc()     # +0x20 the owner: +0x38 its matrix
    b.put(a2 + 0x20, struct.pack('<Q', own))
    b.put(own + 0x38, struct.pack('<Q', mat))
    b.put(mat, struct.pack('<12f', *[rnd.uniform(-1, 1) for _ in range(12)]))
    # a3: the contacts
    a3 = b.alloc()
    n = rnd.randrange(0, 4)
    cs = bytearray(0x90 * max(n, 1) + 0x60)
    chs = []
    for i in range(n):
        o = 0x90 * i
        ps = b.params([(T_A, typed(T_A)), (T_LINK, typed(T_LINK))][:rnd.randrange(0, 3)])
        b.put(ps + 0x18, struct.pack('<I', rnd.choice(ids)))
        if chs and rnd.random() < 0.3:
            h = rnd.choice(chs)         # (another contact with the same entity)
        else:
            h = handle()
            if rnd.random() < 0.9:
                b.entity(h, {0x10: 1}, params=ps)
        chs.append(h)
        struct.pack_into('<hh', cs, o + 4, 0, rnd.randrange(0, 4))
        struct.pack_into('<II', cs, o + 0x30, rnd.choice(ids), h)
        struct.pack_into('<I', cs, o + 0xC4, rnd.choice(ids))
    cp, pts = b.alloc(), b.alloc()
    b.put(cp, cs)
    b.put(pts, b''.join(struct.pack('<3f', *[rnd.uniform(-10, 10) for _ in range(3)]) for _ in range(4)))
    b.put(a3, struct.pack('<I', rnd.choice([0, 1, 1, 2])))
    b.put(a3 + 0x48, struct.pack('<i', n))
    b.put(a3 + 0x968, struct.pack('<Q', cp))
    b.put(a3 + 0xBD0, struct.pack('<Q', pts))
    # the heap
    heap, hvt, pages = b.alloc(), b.alloc(), b.alloc()
    b.put(hvt, struct.pack('<Q', RET) * 8)
    b.put(heap, struct.pack('<Q', hvt))
    b.put(pages, bytes(0x8000))
    b.chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # buffers the stubs leave in the frame objects for the function to free: the contact state (x3 of
    # Fn_71002648D4: +0x38 / +0x960 / +0xBC8) and the query object (x0 of Fn_710034A094: +0xC0 / +0x108)
    for off in (0x38, 0x960, 0xBC8):
        if rnd.random() < 0.4:
            stack.append((0x71002648D4, 0, 3, off, 8, b.alloc()))
    for n in range(4):
        for off in (0xC0, 0x108):
            if rnd.random() < 0.4:
                stack.append((0x710034A094, n, 0, off, 8, b.alloc()))
    # the contact state (x3 of Fn_71002648D4): +0x00 a count, +0x54 a contact
    stack.append((0x71002648D4, 0, 3, 0, 4, rnd.choice([0, 1, 2])))
    hs = [h for h in chs] or [handle()]
    rec = bytearray(rnd.randrange(256) for _ in range(0x98))     # two contact halves of 0x48 bytes
    for o in (0, 0x48):
        struct.pack_into('<hh', rec, o + 4, rnd.randrange(0, 4), 0)
        struct.pack_into('<3f', rec, o + 8, *[rnd.uniform(-10, 10) for _ in range(3)])
        struct.pack_into('<II', rec, o + 0x30, rnd.choice(ids), rnd.choice(hs + [handle()]))
    for k in range(0, 0x98, 4):
        stack.append((0x71002648D4, 0, 3, 0x54 + k, 4, struct.unpack_from('<I', rec, k)[0]))
    for n in range(16):
        ret += [(PRED, n, 0, int(rnd.random() < 0.5)), (MEMB, n, 0, int(rnd.random() < 0.5))]
    # SR1 -> {valid, an object (vtable +0x08 release, +0x18 SR2)}; SR2 -> {an object (vtable +0x18 a bool),
    # a counted holder}
    for k in range(6):
        o2, v2, o3, v3, hd = (b.alloc() for _ in range(5))
        b.put(o2, struct.pack('<Q', v2))
        b.put(v2, struct.pack('<QQQQ', PRED, PRED, PRED, SR2))
        b.put(o3, struct.pack('<Q', v3))
        b.put(v3, struct.pack('<Q', PRED) * 4)
        b.put(hd, struct.pack('<QQ', v3, rnd.choice([1, 2])))
        stack += [(SR1, k, 8, 0, 8, int(rnd.random() < 0.8)), (SR1, k, 8, 8, 8, o2 if rnd.random() < 0.9 else 0),
                  (SR2, k, 8, 0, 8, o3 if rnd.random() < 0.9 else 0), (SR2, k, 8, 8, 8, hd)]
    # the constructor of DamageSource (0x710026665C) fills x0 (+0x80 a buffer that is freed afterwards)
    for k in range(8):
        stack.append((0x710026665C, k, 0, 0x80, 8, b.alloc() if rnd.random() < 0.3 else 0))
    stack += ew.no_frame_writes(STUBS, 12)
    fr = {k: fb(rnd.uniform(-1, 2)) for k in range(8)}
    STATES.append(({0: self_, 1: world, 2: a2, 3: a3}, b.chunks, {'ret': ret, 'stack': stack}, fr))
