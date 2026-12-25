# Entry states for GameLoader::~GameLoader (0x7100A789E8), hand-made: loaded, or one to four steps before it; each world
# there or missing, busy for some calls, and gone or replaced while it is waited for; every member there or missing, with
# the last reference or not:
#   tools/synthsnap.py 0x7100A789E8 tools/synth/GameLoaderA789E8.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100A789E8 --real --no-step-in --max-insns 60000
import random
import struct

A = 0x7700000000
# stand-ins for the virtual calls
DESTROY, DELETE = 0x7100005000, 0x71003731B0
LOAD, FRAME, SETTLED, ASSET, WORLDS, IOWIN, QUEUE = (
    0x71002CAFE4, 0x7100686CB0, 0x7100279978, 0x7100019F00, 0x7100A78CB4, 0x7100928748, 0x7100A78CF4)
SLEEP = '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])

for case in range(240):
    rng = random.Random(0xA789E8 + case)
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
    table = lambda fn: alloc(q(0x7100005000, fn))
    counted = lambda: alloc(q(table(DESTROY)) + w(rng.choice((0, 1, 1, 2, 3)), 7))
    handle = lambda: q(rng.getrandbits(40) | 1 if flip(0.6) else 0, counted())

    worlds = [alloc(noise(0x40)) if flip(0.6) else 0 for _ in range(5)]
    steps = 0 if case % 4 == 0 else rng.randrange(1, 5)
    fields = {0x20: b''.join(q(alloc(noise(0x20)), x) for x in worlds), 0x70: handle(), 0x80: handle(),
              0x94: w(0x11 if not steps else rng.randrange(0x11)), 0x98: q(alloc(q(table(DELETE))) if flip(0.6) else 0),
              0xC0: q(counted()), 0xC8: handle(), 0xD8: handle(), 0xE8: handle(), 0x110: bytes([flip(0.5)]),
              0x130: bytes([flip(0.5)]), 0x148: q(counted()), 0x150: bytes([flip(0.5)])}
    b = bytearray(noise(0x158))
    for off, v in fields.items():
        b[off:off + len(v)] = v
    me = alloc(b)

    chunks.append((0x7101826D70, w(rng.choice((0, 0, 1, 2)))))
    for i in range(steps):
        mem.append((LOAD, i, None, me + 0x94, 4, 0x11 if i == steps - 1 else rng.randrange(0x11)))
        ret.append((FRAME, i, 32, struct.unpack('<I', struct.pack('<f', rng.choice((1 / 60, 1 / 30, 0.0, 0.5, 2.5, -1.0, 1e9, float('nan')))))[0]))
    call = 0
    for k in range(5):
        if not worlds[k]:
            continue
        busy = rng.choice((0, 0, 1, 2, 3))
        for i in range(busy + 1):
            # only the lowest bit counts
            ret.append((SETTLED, call, 0, (rng.getrandbits(31) << 1) | (i == busy)))
            if i < busy and flip(0.4):
                mem.append((SETTLED, call, None, me + 0x28 + 0x10 * k, 8, rng.choice((0, alloc(noise(0x20))))))
            call += 1
    # every stub leaves the frame alone; without these entries all differences count as weak
    stubs = (DESTROY, DELETE, LOAD, FRAME, SETTLED, ASSET, WORLDS, IOWIN, QUEUE, SLEEP)
    stack += [(fn, i, r, 0, 0, 0) for fn in stubs for i in range(24) for r in (0, 1, 2, 3, 8)]
    STATES.append(({0: me}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}, {}))
