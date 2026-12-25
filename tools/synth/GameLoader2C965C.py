# Entry states for GameLoader::HandleEvent (0x71002C965C), hand-made: every event it knows and some it does not, the
# game loaded or not, each world and handler there or missing, a level that is a movie or not, a save file with or
# without the slot, an event kept or not. References are the last one or not; spin locks are held by someone else until
# a stub (a call that waits) lets them go:
#   tools/synthsnap.py 0x71002C965C tools/synth/GameLoader2C965C.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE=4 MP4_EQUIV_POINTEE_SAME=4
#   MP4_EQUIV_POINTEE_AT=0x7100190130=0x18,0x71002CA390=0x10,0x71002CA650=0x10,0x71002CA6D0=0x10
#   tools/equiv.py 0x71002C965C --real --no-step-in --max-insns 60000
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls
DESTROY, LAST, GETSLOT = 0x7100005000, 0x71003731B0, 0x7100596728
(ADD, SKIP, FLOW, MOVIE, INSERT, LOAD, KEEP, TELL, STORE, BOOST, SETFLAG, PUSH, FIND, TYPEID, NEW, COPY5) = (
    0x71002CA390, 0x71002CA4E0, 0x71002CA5F0, 0x71002CA650, 0x71002CA6D0, 0x71002CAFE4, 0x71002CED40, 0x71002CA30C,
    0x71002CA574, 0x71002CA540, 0x71002CA300, 0x7100190130, 0x71000D97C0, 0x71002CA474, 0x710001B840, 0x71002CAAB8)
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])

for case in range(240):
    rng = random.Random(0x2C965C + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x300000]
    chunks, ret, stack, mem = [], [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    def table(**slots):
        t = [0] * (max(int(k[1:], 16) for k in slots) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return alloc(q(*t))

    counted = lambda *n: alloc(q(table(x8=DESTROY)) + w(rng.choice(n or (0, 1, 1, 2, 3)), 7))
    handle = lambda p: q(rng.getrandbits(40) | 1 if flip(p) else 0, counted())

    def put(fn, n, *values):
        stack.extend((fn, n, 8, 8 * k, 8, v) for k, v in enumerate(values))

    chunks.append((0x7101825338, q(table(x8=DESTROY)) + w(rng.choice([0, -1, -2, -5, 60, 60]), 0)))
    controls, worlds, objects = [], [], []
    for k in range(5):
        spins = rng.choice([0, 4, 40, 6, 100])
        # {vtable, spins, locked, weak, strong}
        c = alloc(q(table(x8=DESTROY, x10=LAST)) + w(spins, flip(0.5), rng.choice([0, 1, 2]), rng.choice([0, 1, 2])))
        controls.append(c)
        worlds.append(q(c, make(0x40) if flip(0.7) else 0))
    level = q(*rng.choice([(0, 0), (rng.getrandbits(64), 0), (0, rng.getrandbits(64)), (5, 6), (7, 8)]))
    messages = q(alloc(noise(0x40)), 0, 0) + w(8, rng.randrange(5))
    session = make(0x500, x290=messages)
    state = base + 0x200000
    chunks.append((state + 0x7F580, level + w(rng.getrandbits(32)) + noise(0x3C) + q(session)))
    kept = flip(0.5)
    save = alloc(q(table(x8=DESTROY, x10=GETSLOT))) if flip(0.6) else 0
    pairs = [handle(0.7) for _ in range(3)]
    me = make(0x158, x20=b''.join(worlds), x70=q(make(0x10, x8=q(state)), counted(1, 2)), x80=handle(0.5),
              x94=w(0x11 if flip(0.92) else rng.randrange(0x13)), x98=q(save), xA0=noise(16), xB0=w(rng.getrandbits(8)),
              xC8=pairs[0], xD8=pairs[1], xE8=pairs[2], x138=w(1, rng.getrandbits(8)) + q(rng.getrandbits(40), counted()),
              x150=bytes([kept]))
    n = rng.randrange(4)
    keys = alloc(noise(16 * max(n, 1)))
    types = alloc(noise(0x100 * max(n, 1)))
    chunks.append((0x7101874DF8, q(make(0x58, x38=w(n), x40=q(keys), x50=q(types if flip(0.8) else 0)))))
    chunks.append((0x7101882648, q(make(0x110))))
    chunks.append((0x71018761C0, bytes([rng.getrandbits(1)])))

    kind = 0x13 if case % 8 else rng.choice([8, 0x10, 7, 0, 0x14])
    event = alloc(w(1, kind) + q(make(0x10, x8=struct.pack('<f', rng.choice([0.0, 0.016, 1.0]))), counted()))

    ret += [(GETSLOT, 0, 0, state if flip(0.6) else 0), (FIND, 0, 0, keys + 16 * rng.randrange(n + 1)),
            (TYPEID, 0, 0, 5 if flip(0.5) else rng.randrange(9)), (NEW, 0, 0, alloc(noise(0xA0))),
            (NEW, 1, 0, alloc(noise(0x10)))]
    put(SKIP, 0, rng.getrandbits(40), counted())
    put(FLOW, 0, rng.getrandbits(40), counted())
    put(MOVIE, 0, rng.getrandbits(40), counted())
    for i in range(8):
        put(ADD, i, 0x100000000, rng.getrandbits(40), counted(1, 1, 2))
    for i in range(12):
        # whoever waits gets every lock
        for fn in (YIELD, SLEEP):
            mem += [(fn, i, None, c + 0xC, 4, 0) for c in controls]
    # the movie's world is locked again before it is let go
    if flip(0.4):
        mem.append((MOVIE, 0, None, controls[4] + 0xC, 4, 1))
    if flip(0.4):
        mem += [(LAST, i, None, controls[4] + 0xC, 4, 1) for i in range(2)]
    # every stub is known to leave the frame alone but for its result; without these entries all differences count as weak
    have = {e[:3] for e in stack}
    stubs = (DESTROY, LAST, GETSLOT, ADD, SKIP, FLOW, MOVIE, INSERT, LOAD, KEEP, TELL, STORE, BOOST, SETFLAG, PUSH, FIND,
             TYPEID, NEW, COPY5, YIELD, SLEEP)
    stack += [(fn, i, r, 0, 0, 0) for fn in stubs for i in range(24) for r in (0, 1, 2, 3, 8) if (fn, i, r) not in have]
    STATES.append(({0: me, 1: event, 2: alloc(q(1)), 3: alloc(q(1))}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
