# Entry states for Fn_71003D1C44 (0x71003D1C44), hand-made: an object is emptied and read from a stream. The states
# follow the order of its reads, so every count, index, special float and flag is chosen: from the buffer, through
# CInputStream::Read, or through Read until the stub fills the buffer (it sets the stream's flag), in both byte orders:
#   tools/synthsnap.py 0x71003D1C44 tools/synth/Ctor3D1C44.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor3D1C44.cpp
import random
import struct

A = 0x7700000000
EMPTY, HEAPS = 0x7101825338, 0x710182C348
DESTROY, FREE = 0x710012DBF0, 0x7100D4C614
READ, VEC, KEY, PART, SIX, RECORD, COUNT = (0x71000D4AC0, 0x710011F49C, 0x71003D3F18, 0x71003D4128, 0x71003D4670,
                                            0x71003D4DCC, 0x71005523C4)
NEW, NEWA, PODS, INTS, MORE, SMALL = (0x710001B840, 0x71000227C0, 0x71003D5728, 0x7100647B74, 0x710005F5FC, 0x710069FA00)
OTHERS = (0x71003D48E4, 0x71003D515C, 0x71003D5558, 0x71003D5620, 0x7100002A38)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]
SPECIAL = (0x7F7FFFFF, 0x7F800000, 0xFF800000, 0x7FC00001, 0, 0x80000000, 1, 0x33FFFFFF, 0x3C000000)

for case in range(320):
    rng = random.Random(0x3D1C44 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []
    calls = {}

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        if data:
            chunks.append((at, bytes(data)))
        return at

    def call(fn):
        calls[fn] = calls.get(fn, 0) + 1
        return calls[fn] - 1

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((HEAPS, q(base, 0, alloc(q(*[heap if flip(0.8) else 0] * 4)), 0, heap if flip(0.7) else 0)))
    chunks.append((EMPTY, q(alloc(q(0, DESTROY)), 60)))
    me, stream = base + 0x200000, alloc(bytes(0x40))
    start, data = rng.choice([0, 6]), bytearray()
    native = int(flip(0.5))
    direct = [flip(0.45)]
    first = direct[0]
    fill = rng.choice([0, 0, 0.05, 0.2])      # how often a Read leaves a filled buffer

    def out(fn, n, reg, values):
        for off in range(0, len(values), 8):
            part = values[off:off + 8]
            size = len(part) if len(part) in (4, 8) else 4
            stack.append((fn, n, reg, off, size, int.from_bytes(part[:size], 'little')))

    def number(v):
        raw = (v & 0xFFFFFFFF).to_bytes(4, 'little' if native else 'big')
        if direct[0]:
            data.extend(raw)
            return
        n = call(READ)
        out(READ, n, 1, raw)
        if flip(fill):
            direct[0] = True
            mem.append((READ, n, None, stream + 0x29, 1, 1))

    def array(n, size):
        if n:
            at = alloc(b'', n * size)
            ret.append((NEWA, call(NEWA), 0, at))
            return at
        return 0

    few = lambda: rng.choice([0, 1, 2, 3])
    vec = lambda: w(*[fbits(rng.uniform(-9, 9)) for _ in range(3)])
    n1, n2 = few(), few()
    users, times = [], []
    number(n1)
    array(n1, 0x28)
    for _ in range(n1):
        out(VEC, call(VEC), 0, vec())
        out(VEC, call(VEC), 0, vec())
        users.append(rng.randrange(n2) if n2 and flip(0.8) else 0x80000000 | rng.getrandbits(31))
        number(users[-1])
    number(n2)
    array(n2, 0x18)
    for _ in range(n2):
        times.append(rng.choice(SPECIAL) if flip(0.5) else fbits(rng.uniform(-2, 30)))
        number(times[-1])
    n3 = few()
    number(n3)
    array(n3, 0x14)
    for _ in range(n3):
        out(KEY, call(KEY), 0, noise(0x14))
    n4 = few()
    number(n4)
    parts = array(n4, 0x158)
    array(n4, 0x58)
    for k in range(n4):
        b = bytearray(noise(0x158))
        small = rng.choice([0, 1, 3, 12, 13, 13, 17])
        ref = alloc(q(alloc(q(0, DESTROY))) + w(rng.choice([0, 1, 4])), 0x20)
        struct.pack_into('<QQ', b, 0x20, 0 if flip(0.3) else alloc(q(1)), ref)
        struct.pack_into('<i', b, 0x58, rng.choice([-10000, -10001, -9999, 5]))
        struct.pack_into('<I', b, 0x90, small)
        struct.pack_into('<QQ', b, 0x138, alloc(q(1)) if flip(0.6) else 0, alloc(noise(12 * max(small, 1))))
        struct.pack_into('<Q', b, 0x150, alloc(q(1)) if flip(0.6) else 0)
        out(PART, call(PART), 0, bytes(b))
        if small >= 13:
            n, me4 = call(SMALL), parts + k * 0x158
            room = rng.choice([small, small, small + 3, 4, 0])
            mem.extend([(SMALL, n, None, me4 + 0x134, 4, room), (SMALL, n, None, me4 + 0x138, 8,
                                                                alloc(noise(12 * max(room, 1))))])
            if room < small:
                array(64, 12)
    for size in (0x18, 0x18, 0x18, 0x40):
        ret.append((NEW, call(NEW), 0, alloc(noise(size)) if flip(0.95) else 0))
    n5 = few()
    number(n5)
    array(n5, 8)
    for _ in range(n5):
        number(rng.randrange(8))
    n6 = few()
    number(n6)
    array(n6, 0x58)
    for _ in range(n6):
        kind = rng.choice([0, 0, 1, 2, 3, 4, 6, -1])
        number(kind)
        out(SIX, call(SIX), 0, noise(0x18))
        out(VEC, call(VEC), 0, vec())
        for _ in range(max(0, min(kind, 4))):
            number(rng.randrange(8))
        number(rng.choice([0, 1, 5]))
        number(rng.randrange(-2, 8))
    number(rng.getrandbits(32))
    # the entries that are used and have a time (a special one becomes 1000 s)
    array(sum(times[k] & 0x7F800000 == 0x7F800000 or 0x34000000 < times[k] < 0x80000000 for k in set(users)
              if k < 0x80000000), 4)
    n7 = rng.choice([0, -1, 1, 2, 3, 5, 9, 12])
    number(n7)
    if n7 > 0:
        def reserve(fn, off, n, size):
            # the stub gives the array its room; with too little of it, the next call gives enough
            at = alloc(b'', size * 80)
            room = rng.choice([n, n, n + 2, 0, 1]) if n else 0
            mem.extend([(fn, call(fn), None, me + off + 4, 4, room), (fn, calls[fn] - 1, None, me + off + 8, 8, at)])
            if room < n:
                mem.append((fn, call(fn), None, me + off + 4, 4, 80))

        reserve(PODS, 0x23648, n7, 0x38)
        for _ in range(n7):
            out(RECORD, call(RECORD), 0, noise(0x1C) + w(rng.choice([0, 1, 5]), rng.getrandbits(8), 7, rng.getrandbits(8), 9)
                + noise(8))
        for off, fn in ((0x23658, INTS), (0x23668, MORE)):
            n = few()
            ret.append((COUNT, call(COUNT), 0, n))
            reserve(fn, off, n, 4)
            for _ in range(n):
                number(rng.getrandbits(32))
        bits = n7 * (n7 - 1) // 2
        n = max(1, (bits + 31) >> 5) if bits else 0
        reserve(INTS, 0x23678, n, 4)
        for _ in range(n):
            number(rng.getrandbits(32))
        ret.append((NEW, call(NEW), 0, alloc(noise(0x28))))
    buffer = alloc(bytes(start) + bytes(data) + bytes(8))
    chunks.append((stream, q(0, start, 0, 0, buffer) + bytes((0, int(first))) + bytes(6) + q(rng.getrandbits(20), native)))
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (READ, VEC, KEY, PART, SIX, RECORD, COUNT, NEW, NEWA, PODS, INTS, MORE, SMALL,
                                             DESTROY, FREE) + OTHERS
              for i in range(max(calls.get(fn, 0), 16)) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: me, 1: stream}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
