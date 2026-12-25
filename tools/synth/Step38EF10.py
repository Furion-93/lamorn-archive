# Entry states for Init38EF10 (0x710038EF10), hand-made: one step of a loader's state machine, x0 self with
# +0x40 the state block X; X+0x50 the step (1 load the root asset, 2 collect the entries of a source, 3 build the
# item objects, 4 finish through Fn_7100392270, 5 collect matches; others reset to 0).
#   X: +0x00 / +0x08 an asset reference (+0x38 of the referenced object an atomic pointer), +0x10 u8 loaded,
#      +0x28 / +0x30 / +0x48 a key, +0x1E0 a source (+0 count, +8 0x28-byte entries: key, u16 flags, +0x18 a
#      stream {count, data}), +0x1F0, +0x24C a float, +0x250 / +0x254 / +0x258 and +0x260 / +0x264 / +0x268
#      0x14-byte entries, +0x270 / +0x274 / +0x278 16-byte keys, +0x280, +0x290 / +0x298, +0x2A0 / +0x2A4 / +0x2A8
#      u32 values, +0x2B0 / +0x2B8 a counted reference, +0x2C0..+0x2CC, +0x2D0 the build step (0..3), +0x2D8 /
#      +0x2DC / +0x2E0 u16 flags per item, +0x2E8 / +0x2EC / +0x2F0 0x20-byte pairs of vectors, +0x2F8 the item
#      count, +0x300 / +0x308 a load window, +0x310 / +0x314 / +0x318 0x30-byte requests, +0x320 / +0x324 / +0x328
#      16-byte loads, +0x330 an owner (+0 count, +8 items: +0x20 / +0x28 key, +0x110 count, +0x1B0 values),
#      +0x338 an object list (+0 count, +4 capacity, +8 16-byte references), +0x340 / +0x348 asset references,
#      +0x358, +0x360, +0x368 a table (+0x10 -> {count, +0x4800 0x28-byte entries})
# Every vtable entry is a target of its own outside the image (T(kind, slot)): equiv stubs it and compares all
# argument registers; 'ret' entries give its results.
#   tools/synthsnap.py 0x710038EF10 tools/synth/Step38EF10.py
#   tools/equiv.py 0x710038EF10 --real --no-step-in --max-insns 300000 --native 0x710039172C
# (Fn_710039172C appends to the +0x2E8 vector the build loop counts on: stubbed, step 3 never ends.) REAL-EQUAL,
# 84 % / 63 % covered; 5 generated states run over the budget in the original too and are not counted. Not covered:
# the cold copy of step 1 (X+0x10 rechecked after it was read as 0), the clrex races of the inline slot claims,
# copies of old entries in a few vector growths and frees of buffers that are null. Break tests: the u8 at X+0x2C0,
# the pointer stored at X+0x290 and the u16 flags +0x1C of the new item objects (both copies) come out DIFFERENT.
import random
import struct

A = 0x7700000000
FN_TARGETS = 0x7A00000000


def T(kind, slot):
    return FN_TARGETS + kind * 0x1000 + slot * 8


def vt(kind):
    return struct.pack('<16Q', *[T(kind, i) for i in range(16)])


K_GO, K_ALLOC, K_RC, K_E08, K_REF, K_OBJ, K_CB = range(1, 8)
CUR_THREAD = '_ZN2nn2os16GetCurrentThreadEv'
ALLOC_TAGGED, NEW_ARR, NEW = 0x71000223E4, 0x71000227C0, 0x710001B840
INIT_FB4, INIT_10C, COLLECT, INIT_8D0, INIT_804, INIT_97C = 0x7100391FB4, 0x710039210C, 0x7100392B14, 0x71003918D0, \
    0x7100392804, 0x710039397C
ASSET_GET = 0x7100058990
FN_580, FN_72C, FN_794, FN_270 = 0x7100391580, 0x710039172C, 0x7100391794, 0x7100392270
GOBJ = 0x7101874E00
E08 = 0x7101822E08
ALLOC_MAP, ALLOC_DEFAULT = 0x710182C348, 0x710182C368
SLOTS_A = 0x710182C3A0              # 16 thread ids, u16 flags at +0x80
SLOTS_B = 0x710182C440              # 16 thread ids, 0x30-byte scopes at +0x80
TID = 0x5A5A0000_00001234
GALLOC = A + 0xF10000
GO = A + 0xF20000
COMMON = [(ALLOC_MAP, struct.pack('<QQQ', A, 0, A + 0xF30000)), (A + 0xF30000, bytes(0x20000)),
          (ALLOC_DEFAULT, struct.pack('<Q', GALLOC)), (GALLOC, struct.pack('<Q', GALLOC + 0x800)),
          (GALLOC + 0x800, vt(K_ALLOC)), (GOBJ, struct.pack('<Q', GO)), (GO, struct.pack('<Q', GO + 0x800)),
          (GO + 0x800, vt(K_GO))]

STATES = []


def state(case, step, *, x10=0, p38=1, p38v=1, load_ok=0, cnt=3, keys=None, cap270=0, n270=0, n274=0,
          ok580=(1, 0, 1, 1, 0, 1), y10c=0x40, rc2b8=1, same2b0=False, cm_end=True, items=None, cap2a4=0, n2a0=0,
          x2c4=7, r270=0, sub=0, nitems=3, iflags=None, n260=0, cap2dc=0, n2d8=0, idx2e8=0, cap2ec=16, n2f8=None,
          n310=0, n320=0, cap324=8, w300=0, w308=2, ireq=(2, 1, 0), n338=1, cap33c=4, rc338=5, a340='self',
          a348='self', x08=0, x00=True, src=None, cap254=0, n250=0, cap264=0, ok8d0=(1, 0, 1, 0),
          cb80=0, slots=(TID,), flags=0x40, f24c=0x3F400000, xstack=(), xret=()):
    B = A + case * 0x1000000
    S, X = B, B + 0x10000
    chunks, stack = [], []
    ret = [(CUR_THREAD, n, 0, TID) for n in range(64)]
    x = bytearray(0x800)
    P0 = B + 0x20000
    struct.pack_into('<QB', x, 0, P0 if x00 else 0, x08)
    struct.pack_into('<B', x, 0x10, x10)
    struct.pack_into('<QQ', x, 0x28, 0x1111_2222_3333_4444, 0x5555_6666_7777_8888)
    struct.pack_into('<Q', x, 0x48, 0x0A0B_0C0D_0E0F_1011)
    struct.pack_into('<B', x, 0x50, step)
    struct.pack_into('<I', x, 0x24C, f24c)
    chunks.append((P0, struct.pack('<IIQ', 3, 0, 0) + bytes(0x28) + struct.pack('<Q', (B + 0x20100) if p38 else 0)))
    chunks.append((B + 0x20100, struct.pack('<Q', p38v)))
    # step 1: the result of GO's +0x20 (x8: {object, u8 loaded}) and the copied reference (x0 = sp + 0x30)
    stack += [(T(K_GO, 4), n, 8, 0, 8, B + 0x21000 + n * 0x40) for n in range(16)]
    stack += [(T(K_GO, 4), n, 8, 8, 1, (load_ok >> n) & 1) for n in range(16)]
    stack += [(0x7100047F30, 0, 0, 0, 8, B + 0x21800), (0x7100047F30, 0, 0, 8, 1, 1)]
    # step 5: the keys (16 bytes each) of the owner
    keys = list(range(cnt)) if keys is None else keys
    KA = B + 0x58000
    chunks.append((KA, b''.join(struct.pack('<QQ', 0x7000 + k, 0x9000 + k) for k in keys) + bytes(0x40)))
    stack += [(INIT_FB4, 0, 1, 0, 4, len(keys)), (INIT_FB4, 0, 1, 8, 8, KA)]
    V278 = B + 0x50000
    chunks.append((V278, b''.join(struct.pack('<QQ', 0x7000 + k, 0x9000 + k) for k in range(n270)) + bytes(0x100)))
    struct.pack_into('<iiQ', x, 0x270, n270, max(n274, n270), V278)
    ret += [(FN_580, n, 0, ok580[n % len(ok580)]) for n in range(32)]
    ret += [(INIT_10C, 0, 0, 0x10), (INIT_10C, 0, 1, y10c)]
    # the counted reference +0x2B0 / +0x2B8 and the sentinel
    RC, SE = B + 0x52000, B + 0x52100
    chunks += [(RC, struct.pack('<QI', RC + 0x800, rc2b8)), (RC + 0x800, vt(K_RC)), (SE, struct.pack('<QI', SE + 0x800, 9)),
               (SE + 0x800, vt(K_E08)), (E08, struct.pack('<Q', SE))]
    struct.pack_into('<QQ', x, 0x2B0, (B + 0xC0010) if same2b0 else (RC + 0x10), RC)
    ret += [(COLLECT, 0, 0, (V278 + 16 * max(n270, len([1 for k in range(len(keys)) if ok580[k % len(ok580)] & 1]))) if cm_end else V278 + 0x10)]
    # the owner's items
    Q = B + 0x30000
    items = [dict(k=(0x7000 + i, 0x9000 + i), n=2) for i in range(3)] if items is None else items
    ib = bytearray()
    for i, it in enumerate(items):
        I = B + 0x31000 + i * 0x400
        b = bytearray(0x200)
        struct.pack_into('<QQ', b, 0x20, *it['k'])
        struct.pack_into('<i', b, 0x110, it['n'])
        struct.pack_into('<Q', b, 0x1B0, I + 0x200)
        vals = [B + 0x38000 + i * 0x400 + j * 0x20 for j in range(it['n'])]
        chunks += [(I, bytes(b)), (I + 0x200, struct.pack('<%dQ' % len(vals), *vals) + bytes(8))]
        chunks.append((B + 0x38000 + i * 0x400, b''.join(struct.pack('<QQQQ', 0, 0, 0, 0x300 + i * 0x10 + j)
                                                        for j in range(it['n']))))
        ib += struct.pack('<Q', 0 if it.get('null') else I)
    chunks += [(Q, struct.pack('<iiQ', len(items), len(items), Q + 0x100)), (Q + 0x100, bytes(ib) + bytes(8))]
    struct.pack_into('<Q', x, 0x330, Q)
    V2A8 = B + 0x51000
    chunks.append((V2A8, struct.pack('<%dI' % (n2a0 + 4), *[0x400 + j for j in range(n2a0 + 4)])))
    struct.pack_into('<iiQ', x, 0x2A0, n2a0, max(cap2a4, n2a0), V2A8)
    # step 4
    struct.pack_into('<I', x, 0x2C4, x2c4)
    ret += [(FN_270, 0, 0, r270)]
    # step 3: the asset (AssetRef::Get: x0 {+8 data}), its items (0x58 bytes)
    AS, AD, IT = B + 0x60000, B + 0x60100, B + 0x61000
    ret += [(ASSET_GET, 0, 0, AS), (ASSET_GET, 0, 1, 0x77)]
    chunks.append((AS, struct.pack('<QQ', 0, AD)))
    ad = bytearray(0x180)
    struct.pack_into('<iiQ', ad, 0x160, nitems, nitems, IT)
    chunks.append((AD, bytes(ad)))
    it = bytearray(0x58 * max(nitems, 1))
    for i in range(nitems):
        nr = ireq[i % len(ireq)]
        struct.pack_into('<QQ', it, i * 0x58, 0x6000 + i, 0x6800 + i)
        struct.pack_into('<iiQ', it, i * 0x58 + 0x28, nr, nr, B + 0x62000 + i * 0x200)
        chunks.append((B + 0x62000 + i * 0x200, b''.join(struct.pack('<IQQ', 0x50 + j, 0xA000 + i * 16 + j, 0xB000 + j)
                                                         for j in range(nr)) + bytes(0x14)))
    chunks.append((IT, bytes(it)))
    L260 = B + 0x63000
    chunks.append((L260, b''.join(struct.pack('<QQI', 0x6000 + j * 2, 0x6800 + j * 2, 0x2 + j) for j in range(n260)) + bytes(0x40)))
    struct.pack_into('<iiQ', x, 0x260, n260, max(cap264, n260), L260)
    iflags = [(3, 2, 7, 0, 5, 6, 1)[i % 7] for i in range(nitems)] if iflags is None else iflags
    F2E0 = B + 0x64000
    chunks.append((F2E0, struct.pack('<%dH' % (len(iflags) + 4), *(list(iflags) + [0] * 4))))
    struct.pack_into('<IIiiQ', x, 0x2D0, sub, 0, n2d8, max(cap2dc, n2d8), F2E0)
    V2F0 = B + 0x65000
    chunks.append((V2F0, bytes(0x20 * 16)))
    struct.pack_into('<iiQQ', x, 0x2E8, idx2e8, max(cap2ec, idx2e8), V2F0, nitems if n2f8 is None else n2f8)
    struct.pack_into('<QQ', x, 0x300, w300, w308)
    V318, V328 = B + 0x66000, B + 0x67000
    chunks += [(V318, bytes(0x30 * (n310 + 4))), (V328, bytes(0x10 * (n320 + 4)))]
    struct.pack_into('<iiQiiQ', x, 0x310, n310, n310, V318 if n310 else 0, n320, max(cap324, n320), V328)
    # the object list +0x338 (16-byte references {object + 0x10, object}, object +8 a count)
    R, RA = B + 0x40000, B + 0x40100
    refs = []
    for k in range(n338):
        O = B + 0x41000 + k * 0x100
        chunks += [(O, struct.pack('<QI', B + 0x48000 + k * 0x100, rc338)), (B + 0x48000 + k * 0x100, vt(K_REF))]
        refs.append(struct.pack('<QQ', O + 0x10, O))
    chunks += [(R, struct.pack('<iiQ', n338, max(cap33c, n338), RA)), (RA, b''.join(refs) + bytes(0x40))]
    struct.pack_into('<Q', x, 0x338, R)
    ret += [(INIT_97C, 0, 0, 0)]
    # the asset references +0x340 / +0x348: X itself or {+0 object (a count at +0), +8 u8 acquired, +0x10 u8 set}
    for off, a in ((0x340, a340), (0x348, a348)):
        if a == 'self':
            struct.pack_into('<Q', x, off, X)
        else:
            O = B + 0x68000 + (off - 0x340) * 0x20
            ob = B + 0x69000 + (off - 0x340) * 0x20
            chunks += [(O, struct.pack('<QBxxxxxxxB', ob if a.get('obj', 1) else 0, a.get('acq', 0), a.get('set', 0))),
                       (ob, struct.pack('<I', 4))]
            struct.pack_into('<Q', x, off, O)
    # step 2: the table +0x368 and the source +0x1E0
    TB, C, CE = B + 0x70000, B + 0x71000, B + 0x76000
    src = [dict(k=(0x1111_2222_3333_4444, 0x5555_6666_7777_8888), f=0x1, n=2),
           dict(k=(0x1234, 0x5678), f=0x2, n=0), dict(k=(0x1111_2222_3333_4444, 0x999), f=0x7, n=1)] if src is None else src
    chunks += [(TB, struct.pack('<QQQ', 0, 0, C)), (C, struct.pack('<i', 2)), (C + 0x4800, struct.pack('<Q', CE)),
               (CE, struct.pack('<QQQ', 0x1111_2222_3333_4444, 0x5555_6666_7777_8888, 0) + bytes(0x10) +
                struct.pack('<QQQ', 0x1111_2222_3333_4444, 0x1, 0) + bytes(0x10))]
    struct.pack_into('<QQ', x, 0x360, B + 0x72000, TB)
    D, DE = B + 0x77000, B + 0x77100
    db = bytearray()
    for i, e in enumerate(src):
        st = B + 0x78000 + i * 0x100
        db += struct.pack('<QQHxxxxxxQ', e['k'][0], e['k'][1], e['f'], st if e['n'] is not None else 0) + bytes(8)
        if e['n'] is not None:
            chunks.append((st, struct.pack('<iiQ', e['n'], e['n'], st + 0x40)))
    chunks += [(D, struct.pack('<iiQ', len(src), len(src), DE)), (DE, bytes(db) + bytes(0x28))]
    struct.pack_into('<Q', x, 0x1E0, D)
    V258 = B + 0x79000
    chunks.append((V258, bytes(0x14 * (n250 + 2))))
    struct.pack_into('<iiQ', x, 0x250, n250, max(cap254, n250), V258)
    ret += [(INIT_8D0, n, 0, ok8d0[n % len(ok8d0)]) for n in range(16)]
    stack += [(INIT_8D0, n, 0, -8, 1, (cb80 >> n) & 1) for n in range(16)]
    CB = B + 0x7A000
    chunks += [(CB, struct.pack('<Q', CB + 0x800)), (CB + 0x800, vt(K_CB))]
    stack += [(INIT_8D0, n, 0, -0x48, 8, CB) for n in range(16)]
    # allocations
    ret += [(ALLOC_TAGGED, n, 0, B + 0x80000 + n * 0x2000) for n in range(16)]
    ret += [(NEW_ARR, n, 0, B + 0xA0000 + n * 0x1000) for n in range(16)]
    ret += [(NEW, n, 0, B + 0xC0000 + n * 0x400) for n in range(16)]
    ret += [(T(K_ALLOC, 5), n, 0, B + 0xD0000 + n * 0x400) for n in range(32)]
    # thread slots
    ta = list(slots) + [0] * (16 - len(slots))
    chunks.append((SLOTS_A, struct.pack('<16Q', *ta) + struct.pack('<16H', *[flags + i for i in range(16)])))
    sb = bytearray(16 * 0x30)
    for k in range(16):
        struct.pack_into('<Q', sb, k * 0x30 + 0x28, GALLOC if k % 2 == 0 else 0)
    chunks.append((SLOTS_B, struct.pack('<16Q', *ta) + bytes(sb)))
    chunks += [(S, struct.pack('<8Q', *[0] * 8) + struct.pack('<Q', X)), (X, bytes(x))] + COMMON
    stack += list(xstack)
    ret += list(xret)
    STATES.append(({0: S}, chunks, {'ret': ret, 'stack': stack, 'mem': []}))


# --- the steps without work
for i, st in enumerate((0, 6, 7, 0xFF)):
    state(i, st)
# --- step 1
state(4, 1)
state(5, 1, load_ok=1)
state(6, 1, x10=1)
state(7, 1, x10=1, p38v=0)
state(8, 1, x10=1, p38=0)
# --- step 4
state(9, 4)
state(10, 4, r270=1)
# --- step 5
state(11, 5)
state(12, 5, n270=2, n274=4)
state(13, 5, cap270=8, n274=8)
state(14, 5, cm_end=False)
state(15, 5, rc2b8=7)
state(16, 5, same2b0=True)
state(17, 5, y10c=0)
state(18, 5, ok580=(1,), cnt=6, n274=2)
state(19, 5, n2a0=2, cap2a4=16)
state(20, 5, items=[dict(k=(0x7000, 0x9000), n=0), dict(k=(0x7001, 0x1), n=2), dict(k=(0x7002, 0x9002), n=3, null=True)])
# --- step 2
state(21, 2)
state(22, 2, cap254=8, cap264=8)
state(23, 2, ok8d0=(0,), cb80=0xFF)
state(24, 2, src=[])
state(25, 2, n250=3, cap254=3, n260=2, cap264=2)
# --- step 3
for sb in range(4):
    state(26 + sb, 3, sub=sb)
state(30, 3, sub=0, cap2dc=8, n260=3, cap264=3)
state(31, 3, sub=1, idx2e8=1, n310=0, w308=8)
state(32, 3, sub=2, iflags=[2, 2, 2], n338=3, cap33c=3)
state(33, 3, sub=0, a340={}, a348={})
state(34, 3, sub=0, a340={'set': 1}, a348={'set': 1})

rnd = random.Random(38)
for i in range(35, 95):
    state(i, rnd.choice((1, 2, 3, 3, 3, 4, 5, 5)), sub=rnd.randrange(4), x10=rnd.randrange(2), load_ok=rnd.randrange(4),
          n270=rnd.choice((0, 0, 1, 3)), n274=rnd.randrange(6), cm_end=rnd.random() < 0.7, rc2b8=rnd.choice((1, 4)),
          nitems=rnd.randrange(1, 6), idx2e8=rnd.randrange(3), n310=rnd.choice((0, 0, 2)), n320=rnd.choice((0, 1)),
          w300=rnd.randrange(2), w308=rnd.randrange(4), cap2dc=rnd.choice((0, 8)), n260=rnd.randrange(3),
          n338=rnd.randrange(3), cap33c=rnd.randrange(1, 5), rc338=rnd.choice((1, 5)), ok8d0=(rnd.randrange(2),),
          cb80=rnd.randrange(16), cap254=rnd.choice((0, 8)), cap264=rnd.choice((0, 8)), cnt=rnd.randrange(5),
          n2a0=rnd.randrange(3), cap2a4=rnd.choice((0, 16)), ireq=(rnd.randrange(3), rnd.randrange(3)))

# --- step 3, the asset references (+0x340, +0x348 copied from X)
k = 95
for a3 in ({}, {'obj': 0}, {'acq': 1}, {'set': 1}, {'set': 1, 'acq': 1}, {'set': 1, 'obj': 0}):
    for a4, x08, x00 in (('self', 0, True), ({}, 1, True), ({'set': 1}, 1, True), ({'set': 1, 'acq': 1}, 0, False),
                         ({'set': 1}, 0, True)):
        state(k, 3, sub=0, a340=a3, a348=a4, x08=x08, x00=x00)
        k += 1
# --- step 3 step 2 (the item objects): this thread in slot j of both tables (16: in neither), flags with 0x400
# take the allocator of the thread's scope (none in the odd slots)
OTHER = [0x6B6B0000_00000000 + j for j in range(16)]
for j in range(17):
    for fl in (0x40, 0x440):
        sl = OTHER[:j] + [TID] + OTHER[j + 1:] if j < 16 else OTHER
        state(k, 3, sub=2, iflags=[2, 3, 0], slots=tuple(sl), flags=fl, n338=1, cap33c=1)
        k += 1
# --- full vectors (growth), references dropping to 0
state(k, 3, sub=0, n2d8=2, cap2dc=2); k += 1
state(k, 3, sub=1, n320=2, cap324=2, ireq=(3,), iflags=[5, 5, 5], w308=8); k += 1
state(k, 3, sub=1, idx2e8=4, cap2ec=4, iflags=[2] * 6, nitems=6); k += 1
state(k, 3, sub=2, n338=2, cap33c=2, rc338=1, iflags=[2, 0, 2]); k += 1
state(k, 3, sub=2, n338=0, cap33c=0, iflags=[0, 0, 0]); k += 1
state(k, 2, n250=2, cap254=2, n260=2, cap264=2); k += 1
state(k, 2, n250=0, cap254=0, n260=0, cap264=0, ok8d0=(1,)); k += 1
state(k, 5, rc2b8=1, cm_end=True); k += 1
for i in range(40):
    state(k, 3, sub=rnd.randrange(4), nitems=rnd.randrange(1, 7), iflags=[rnd.choice((0, 1, 2, 3, 4, 5, 6, 7)) for _ in range(7)],
          idx2e8=rnd.randrange(3), n310=rnd.choice((0, 1, 2)), n320=rnd.choice((0, 1, 2)), cap324=rnd.choice((2, 8)),
          w300=rnd.randrange(3), w308=rnd.randrange(5), cap2dc=rnd.choice((0, 2, 8)), n2d8=rnd.randrange(3),
          n260=rnd.randrange(4), cap264=rnd.choice((0, 8)), n338=rnd.randrange(3), cap33c=rnd.randrange(1, 4),
          rc338=rnd.choice((1, 5)), ireq=(rnd.randrange(4), rnd.randrange(4), rnd.randrange(3)),
          a340=rnd.choice(('self', {}, {'set': 1})), a348=rnd.choice(('self', {}, {'set': 1})))
    k += 1
# --- step 3 with X+0x10 set (the copy into +0x348 replaces a set reference), step 5 with more keys than room
for a3, a4, x08 in (('self', {}, 0), ('self', {'set': 1}, 1), ('self', {'set': 1, 'acq': 1}, 1), ({}, {'set': 1, 'obj': 0}, 0),
                    ({'set': 1}, 'self', 1), ({'set': 1}, {'set': 1}, 0)):
    state(k, 3, sub=0, x10=1, a340=a3, a348=a4, x08=x08)
    k += 1
for cnt, n270, n274, ok in ((6, 0, 2, (1,)), (5, 0, 0, (1, 1, 0)), (4, 0, 1, (0,)), (8, 0, 3, (1,))):
    state(k, 5, cnt=cnt, n270=n270, n274=n274, ok580=ok)
    k += 1
    state(k, 5, cnt=cnt, n270=n270, n274=n274, ok580=ok, n2a0=1, cap2a4=1, rc2b8=1, same2b0=True)
    k += 1
