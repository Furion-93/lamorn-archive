# Entry states for GameLoader::Load (0x71002CAFE4), hand-made: the steps of loading a game. Every step is entered, with
# every answer of its callees; texts are shared, too short or missing, references are the last one or not, and spin
# locks are held by someone else until a stub (a call that waits, or the one before the lock) changes them:
#   tools/synthsnap.py 0x71002CAFE4 tools/synth/GameLoader2CAFE4.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE=4 MP4_EQUIV_POINTEE_SAME=4 \
#     MP4_EQUIV_POINTEE_AT=0x710005D700=0xB0,0x7100190130=0x18,0x710005A190=0x18,0x7100EC91F0=0x10,0x710027AE30=0x10,0x710027AE84=0x10,0x7100E7F760=0x10,0x7100E7F6E0=0x10,0x7100E7F7D0=0x10,0x7100A550D4=0x10,0x71009A827C=0x11 \
#     MP4_EQUIV_X8_OLD=0x7100975930,0x71009C69A0,0x7100AEBA10,0x7100E7F600,0x7100E7F670,0x7100E7F6E0,0x7100E7F760,0x7100E7F7D0,0x7100BB4750,0x71009879DC,0x7100979BD8,0x7100DA5F30,0x71008D4C50,0x71009B2BF0,0x7100BADCE0,0x7100A48B00,0x710027C2D0,0x710005D700 \
#     MP4_EQUIV_ARITY=0x7100E6840C=1:0,0x7100047F30=2:0,0x7100058990=1:0,0x710005D700=2:0,0x7100019F00=1:0,0x7100B4B204=2:1,0x7100E7F960=1:0,0x7100E7FAA0=1:0,0x7100E7FB40=0:0,0x710027C2D0=1:0,0x7100190130=2:0,0x710071EE0C=1:0,0x71002CA474=2:0,0x7100AEBA10=3:0,0x710027AE30=2:0,0x710027AE84=1:0,0x71008D4C50=0:0,0x7100EC91F0=2:0,0x71009B2BF0=0:0,0x71011DE168=2:0,0x710023842C=0:0,0x71007C8C2C=2:0,0x7100EA628C=1:0,0x71000D97C0=3:0,0x7100E7FA00=0:0,0x7100E7F8D0=0:0,0x7100E7F840=1:0,0x7100BADCE0=1:0,0x7100A48B00=1:0,0x710005A190=2:0,0x71000A3E40=1:0,0x7100905498=2:0,0x7100BB4750=2:0,0x71009A827C=2:0,0x71000AC830=1:0,0x71009879DC=1:0,0x7100BB47B8=1:0,0x7100E7F600=1:0,0x71009C69A0=4:0,0x7100938A20=3:0,0x7100975930=3:0,0x7100EA59E0=2:0,0x71000E99E0=1:0,0x7100BB4558=1:0,0x7100A550D4=2:0,0x7100979BD8=3:0,0x71008F78A4=2:0,0x7100978F70=1:0,0x7100041148=1:0,0x7100DA5F30=2:0,0x7100E7F760=4:0,0x7100E7F670=1:0,0x7100E7F6E0=5:0,0x7100E7F7D0=3:0,0x71000227C0=1:0,0x710001B840=1:0,0x7100005000=1:0,0x71003731B0=1:0,0x7100596728=2:0,0x710065F8EC=2:1,0x71007146A0=1:0,0x71007AF060=3:0,0x7100839D50=1:0,0x71008B5428=2:0,0x71009296C0=1:0,0x71009982A0=1:0,0x71009F38C0=4:0,0x7100A65A30=2:0,0x71002D7114=2:0 \
#     tools/equiv.py 0x71002CAFE4 --real --no-step-in --max-insns 1500000 --max-calls 600 [--mutate 30]
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls (any function does, MP4_EQUIV_ARITY says which registers count)
(DESTROY, LAST, LOADED, UPDATE, DONE, STORE, READY, SHOWN, VIEW, FINISHED, GIVE, FREE) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060, 0x7100839D50, 0x71008B5428,
    0x71009296C0, 0x71009982A0, 0x71009F38C0, 0x7100A65A30)
(GETDATA, REFCOPY, REFGET, START, REFDROP, WAIT, SOURCE, NOTICE, FIND, EVENT, EVENT2, EVENT3, BUSY, NAMED, INFO, SETINFO,
 ASSET, POLL, FLAGS, TYPEID, VIEWOF, SCREEN, TEXT, GUID, MAKE1, MAKE2, MAKE3, MAKE4, INIT, DRAW, NEW, NEWA, FORGET,
 SAVED) = (
    0x7100E6840C, 0x7100047F30, 0x7100058990, 0x710005D700, 0x7100019F00, 0x71007C8C2C, 0x71009B2BF0, 0x71008D4C50,
    0x71000D97C0, 0x710027C2D0, 0x7100BADCE0, 0x7100A48B00, 0x7100EA628C, 0x7100905498, 0x7100BB4750, 0x71009A827C,
    0x71009879DC, 0x7100E7FAA0, 0x7100E7FB40, 0x71002CA474, 0x7100E7F600, 0x7100938A20, 0x7100DA5F30, 0x7100EA59E0,
    0x7100E7F760, 0x7100E7F670, 0x7100E7F6E0, 0x7100E7F7D0, 0x71011DE168, 0x7100B4B204, 0x710001B840, 0x71000227C0,
    0x71000E99E0, 0x7100979BD8)
QUIET = (0x710023842C, 0x7100190130, 0x7100EC91F0, 0x7100E7FA00, 0x7100E7F8D0, 0x7100E7F840, 0x710005A190, 0x7100BB4558,
         0x7100A550D4, 0x71008F78A4, 0x7100978F70, 0x7100041148, 0x71000AC830, 0x7100BB47B8, 0x7100E7F960, 0x710071EE0C,
         0x7100AEBA10, 0x710027AE30, 0x710027AE84, 0x71009C69A0, 0x7100975930, 0x71000A3E40)
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
LOCKS = ('_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE', '_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE')
STEPS = [0, 1, 2, 2, 3, 4, 4, 4, 5, 5, 5, 6, 6, 6, 7, 8, 9] + [10] * 13 + [11, 11, 12] + [13] * 9 + [14, 15, 15, 16, 16, 16, 16, 17]
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(510):
    rng = random.Random(0x2CAFE4 + case)
    step = STEPS[case % len(STEPS)]
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x300000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))

    def table(**slots):
        t = [0] * (max(int(k[1:], 16) for k in slots) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    byte = lambda p: bytes([int(flip(p))])
    counted = lambda *n: alloc(q(table(x8=DESTROY)) + w(rng.choice(n or (0, 1, 1, 2, 3)), 7))
    heap = alloc(q(table(x30=FREE)))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 64)), 0, heap if flip(0.7) else 0)))
    chunks.append((0x7101825338, q(table(x8=DESTROY)) + w(rng.choice([0, -1, -2, 60]), 0)))
    chunks.append((0x7101822E08, q(0x7101825338)))  # the GOT slot
    guid = lambda p=0.2: q(0, 0) if flip(p) else q(rng.getrandbits(64), rng.getrandbits(64))

    def put(fn, n, reg, *values):
        stack.extend((fn, n, reg, 8 * k, 8, v) for k, v in enumerate(values) if v is not None)

    def control():
        # {vtable, spins, locked, weak, strong}
        spins = rng.choice([0, 4, 4, 5, 6, 100]) if flip(0.4) else rng.choice([0, 4, 40])
        held = int(spins and flip(0.5))
        at = alloc(q(table(x8=DESTROY, x10=LAST)) + w(spins, held, rng.choice([0, 1, 2, 3]), rng.choice([0, 1, 2])))
        controls.append(at)
        return at

    controls = []
    screens = []
    for k in range(5):
        c = control()
        own = c if flip(0.4) else rng.getrandbits(40)
        there = flip(0.8)
        screens.append(q(c, make(0x60, x20=q(own)) if there or (k == 1 and step == 13) else 0))
    language = lambda: rng.choice([0, 0x65, 0x6E65, 0x756E65, 0x6C676E65, 0x6C676E65, 0x6C006E65, 0x6C670065, 0x6C676E00])
    movie = 0.3 if step == 10 else 0.2
    state = base + 0x200000
    chunks.append((state + 0x7F550, noise(0x30) + guid() + w(language()) + noise(0x6C)))
    game = make(0x10, x8=q(state))
    source_vt = table(x8=DESTROY, x10=LOADED, x20=UPDATE, x28=DONE, x30=STORE)
    view = lambda: alloc(q(table(x10=READY, x18=SHOWN, xC0=VIEW)))
    pairs = [(view(), counted()) for _ in range(4)]
    voice = rng.choice([-1, 0x1234, 0x99990005, 0x99990005])
    slot = 0x7101833118 + (voice & 0x7F) * 0x3B8
    chunks.append((slot, noise(8) + w(voice if flip(0.8) else 1) + noise(0x56)
                   + struct.pack('<H', rng.getrandbits(16) & ~(0 if flip(0.2) else 0x10)) + noise(4)))
    data = alloc(q(alloc(q(table(x8=DESTROY))) if flip(0.6) else 0))
    sound = make(0x48, x4=w(rng.choice([1, 1, 1, 2])), x38=q(data if flip(0.85) else 0), x40=w(rng.choice([0, 0, 1, 64, -5])))
    chunks.append((0x710182C7F0, q(alloc(q(table(x18=GIVE))))))
    source = alloc(q(source_vt)) if flip(0.7 if step != 5 else 0.5) else 0
    save = 0
    if step == 5 and not source and flip(0.3):
        save = base + 0x100000
        chunks.append((save, noise(0x40)))
    me = make(0x138, x18=q(0x18), x20=b''.join(screens), x70=q(game), x80=q(*(pairs[0] if flip(0.75) else (0, pairs[0][1]))),
              x90=bytes([rng.getrandbits(8)]), x94=w(step), x98=q(source), xA0=guid(), xB0=w(rng.choice([-1, 3, 3])),
              xB8=q(save), xC8=q(*pairs[1]), xD8=q(*pairs[2]), xE8=q(*(pairs[3] if flip(0.7) else (0, pairs[3][1]))),
              xF8=q(sound), x100=byte(0.8), x110=byte(0.85), x118=w(voice), x120=q(alloc(noise(0x10))), x128=byte(0.5),
              x130=byte(0.25))

    # --- globals
    lang = rng.getrandbits(32)
    chunks.append((0x7101826ED8, w(lang)))
    chunks.append((0x71018822B0, q(alloc(q(1)) if flip(0.7) else 0)))
    chunks.append((0x7101882648, q(make(0x28, x20=q(alloc(q(1)) if flip(0.7) else 0)) if flip(0.8) else 0)))
    n = rng.randrange(4)
    keys = alloc(noise(16 * max(n, 1)))
    values = alloc(b''.join(noise(8) + w(lang if flip(0.4) else rng.getrandbits(32)) + noise(0xF4) for _ in range(max(n, 1))))
    registry = make(0x58, x38=w(n), x40=q(keys), x50=q(values if flip(0.85) else 0))
    lists = []
    for _ in range(rng.choice([0, 1, 2, 3])):
        m = rng.choice([0, 1, 2, 3])
        loads = b''.join(q(alloc(q(table(x40=FINISHED))), 0) for _ in range(m))
        lists.append(w(m, 0) + q(alloc(loads or bytes(16))))
    manager = alloc(noise(0x18) + w(len(lists), 0) + b''.join(lists), 0x90)
    length = rng.choice([0, 3, 8, 20])
    room = rng.choice([length + 1, length + 2, length + 5, length + 5, 64, 3])
    text = alloc(q(room) + w(rng.choice([0, 0, 1, 2]), 0) + noise(max(length + 1, 64)))
    plain = alloc(noise(length + 8))
    name = q(text + 16, text, length) if flip(0.75) else q(plain, 0, length)
    chunks.append((0x7101874D98, name + noise(0x28) + q(alloc(noise(0x80))) + noise(0x10) + q(manager, registry, alloc(q(5)))))

    # --- what the callees answer
    ret += [(GETDATA, 0, 0, alloc(q(1)) if flip(0.85) else 0), (REFGET, 0, 0, make(0x10)), (WAIT, 0, 0, rng.getrandbits(8)),
            (LOADED, 0, 0, 0 if flip(0.4) else state), (BUSY, 0, 0, rng.getrandbits(4) | flip(0.7)),
            (FIND, 0, 0, keys + 16 * rng.randrange(n + 1)), (NAMED, 0, 0, alloc(q(1)) if flip(0.85) else 0),
            (POLL, 0, 0, rng.getrandbits(4) << 1 | flip(0.85)), (FLAGS, 0, 0, rng.getrandbits(8)),
            (TYPEID, 0, 0, 5 if flip(movie) else rng.randrange(9)), (NEW, 0, 0, alloc(noise(0x18)))]
    put(REFCOPY, 0, 0, rng.getrandbits(40), rng.getrandbits(64))
    put(START, 0, 8, rng.getrandbits(40))
    stack.append((START, 0, 1, 0xA8, 8, alloc(q(1)) if flip(0.6) else 0))
    put(NOTICE, 0, 8, rng.getrandbits(40), counted())
    for i in range(12):
        for fn in (0x7100975930, 0x7100AEBA10, 0x71009C69A0):
            put(fn, i, 8, rng.getrandbits(40), rng.getrandbits(40))
    put(SOURCE, 0, 8, source if source and flip(0.4) else alloc(q(source_vt)) if flip(0.8) else 0)
    for fn in (EVENT, EVENT2, EVENT3):
        put(fn, 0, 8, rng.getrandbits(64), 0, counted())
    put(INFO, 0, 8, rng.getrandbits(40), rng.getrandbits(8), int(flip(0.6)))
    if flip(0.8):
        mem.append((SETINFO, 0, None, me + 0x130, 1, 1))
    put(ASSET, 0, 8, alloc(q(1)) if flip(0.6) else 0)
    put(SAVED, 0, 8, rng.getrandbits(40), alloc(q(1)))
    put(VIEWOF, 0, 8, view(), counted())
    for fn, pair in ((MAKE1, pairs[3]), (MAKE2, pairs[0]), (MAKE3, pairs[1]), (MAKE4, pairs[2])):
        put(fn, 0, 8, pair[0] if flip(0.3) else view() if flip(0.8) else 0, counted())
    for i in range(12):
        for fn, p in ((DONE, 0.6), (READY, 0.6), (SHOWN, 0.75), (FINISHED, 0.85), (INIT, 0.85), (DRAW, 0.06)):
            ret.append((fn, i, 0, rng.getrandbits(8) << 1 | flip(p)))
        ret.append((VIEW, i, 0, rng.getrandbits(40)))
        ret.append((NEWA, i, 0, alloc(noise(0x80))))
        for fn in (SCREEN, GUID):
            a, b = struct.unpack('<2Q', guid(0.6 if fn == SCREEN else 0.4))
            ret += [(fn, i, 0, a), (fn, i, 1, b)]
        ctl = alloc(q(16) + w(rng.choice([1, 1, 2]), 0) + noise(16))
        put(TEXT, i, 8, ctl + 16, ctl if flip(0.8) else 0, 5)
        # whoever waits gets every lock; a stub in front of a lock takes it again for someone else
        for fn in (YIELD, SLEEP):
            mem += [(fn, i, None, c + 0xC, 4, 0) for c in controls]
    busy = [c for c in controls if flip(0.5)]
    for fn in (LAST, FORGET, MAKE1, MAKE3, MAKE4):
        for i in range(5):
            if flip(0.4):
                mem += [(fn, i, None, c + 0xC, 4, 1) for c in busy]
    have = {e[:3] for e in stack}
    stubs = STANDINS + QUIET + LOCKS + (YIELD, SLEEP, GETDATA, REFCOPY, REFGET, START, REFDROP, WAIT, SOURCE, NOTICE, FIND,
        EVENT, EVENT2, EVENT3, BUSY, NAMED, INFO, SETINFO, ASSET, POLL, FLAGS, TYPEID, VIEWOF, SCREEN, TEXT, GUID, MAKE1,
        MAKE2, MAKE3, MAKE4, INIT, DRAW, NEW, NEWA, FORGET, SAVED)
    stack += [(fn, i, r, 0, 0, 0) for fn in stubs for i in range(12) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: me, 1: alloc(q(1))}, chunks, {'ret': ret, 'stack': stack, 'mem': mem},
                   {0: fbits(rng.choice([0.0, 0.016, 0.016, -0.0, float('nan')]))}))
