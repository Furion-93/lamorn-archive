# Entry states for Fn_7100310390 (0x7100310390), hand-made: a record is read from a stream. The states follow the order
# of its reads, so every count, length and flag is chosen: from the buffer, through CInputStream::Read, or through
# Read until the stub fills the buffer (it sets the stream's flag), in both byte orders, with and without the second
# stream, with a degenerate and a real box, and a wrong magic number:
#   tools/synthsnap.py 0x7100310390 tools/synth/Ctor310390.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor310390.cpp
import random
import struct

A = 0x7700000000
EMPTY = 0x7101825338
DESTROY = 0x710012DBF0
READ, PAIR, TRANSFORM, BOX, READ32, BUFFERED = (0x71000D4AC0, 0x7100144F8C, 0x710033D608, 0x71003D4670, 0x71001024D4,
                                                0x71000D5760)
NEW, NEWA, ALLOC, RESERVE, RECORD, TELL, SKIP, NOTE = (0x710001B840, 0x71000227C0, 0x71000223E4, 0x7100311B90, 0x7100311D24,
                                                       0x71001A5D18, 0x7100241444, 0x71007880BC)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(320):
    rng = random.Random(0x310390 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    top = [base + 0x10000]
    chunks, ret, stack, mem = [], [], [], []
    calls = {}

    def alloc(data, size=0):
        at = top[0]
        top[0] += (max(len(data), size) + 0x1F) & ~0xF
        chunks.append((at, data))
        return at

    def call(fn):
        calls[fn] = calls.get(fn, 0) + 1
        return calls[fn] - 1

    chunks.append((EMPTY, q(alloc(q(0, DESTROY))) + struct.pack('<i', rng.choice([0, 1, 2, 60, 60]))))
    stream = alloc(bytes(0x40))
    start, data = rng.choice([0, 6]), bytearray()
    native = int(flip(0.5))
    direct = [flip(0.45)]
    first = direct[0]
    fill = rng.choice([0, 0, 0.05, 0.2])      # how often a Read leaves a filled buffer

    def through(values):
        # one call of CInputStream::Read that stores these bytes
        n = call(READ)
        for off in range(0, len(values), 8):
            part = values[off:off + 8]
            stack.append((READ, n, 1, off, len(part), int.from_bytes(part, 'little')))
        if flip(fill):
            direct[0] = True
            mem.append((READ, n, None, stream + 0x29, 1, 1))

    def number(size, v):
        raw = (v & (1 << size * 8) - 1).to_bytes(size, 'little' if native else 'big')
        if direct[0]:
            data.extend(raw)
        else:
            through(raw)

    def pair():
        n = call(PAIR)
        stack.extend([(PAIR, n, 0, 0, 8, rng.getrandbits(64)), (PAIR, n, 0, 8, 8, rng.getrandbits(64))])

    few = lambda: rng.choice([0, 0, 1, 2, 3])
    magic = 0x3A if case % 40 != 39 else 0x39
    number(2, magic)
    second = alloc(q(1, 2, 3)) if flip(0.5) else 0
    if magic == 0x3A:
        owners = [alloc(b'\xcd' * 0x20) for _ in range(2)]
        ret.extend((NEW, call(NEW), 0, at) for at in owners)
        number(2, rng.getrandbits(16))
        if native:
            number(4, rng.getrandbits(32))
        else:
            ret.append((READ32, 0, 0, rng.getrandbits(32)))
        pair()
        pair()
        stack.extend((TRANSFORM, 0, 0, off, 8, rng.getrandbits(64)) for off in range(0, 0x30, 8))
        number(2, rng.getrandbits(16))
        for _ in range(5):
            number(1, rng.choice([0, 1, 7]))
        n1 = few()
        number(4, rng.choice([n1, n1, -1]) if not n1 else n1)
        if n1:
            ret.append((ALLOC, call(ALLOC), 0, alloc(b'\xcd' * (n1 * 0x60))))
        for _ in range(n1):
            pair()
            size = rng.choice([0, 1, 5, 12])
            number(4, size)
            if size:
                ret.append((NEWA, call(NEWA), 0, alloc(b'\xcd' * (0x11 + size))))
                through(bytes(rng.randrange(97, 123) for _ in range(size)))
            pair()
            pair()
            number(1, rng.choice([0, 1, 7]))
            number(1, rng.choice([0, 1, 7]))
            n = few()
            number(4, n)
            if n:
                ret.append((ALLOC, call(ALLOC), 0, alloc(b'\xcd' * (n * 0x14))))
            for _ in range(n):
                pair()
                number(4, rng.getrandbits(32))
        number(4, rng.getrandbits(32))
        low = [rng.uniform(-5, 5) for _ in range(3)]
        box = struct.pack('<6f', *low, *[v + rng.choice([0.0, 2.0, 2.0, 2.0, 2.0, 0.005, -3.0]) for v in low])
        stack.extend((BOX, 0, 0, off, 8, int.from_bytes(box[off:off + 8], 'little')) for off in range(0, 24, 8))
        n2 = few()
        number(4, n2)
        if n2:
            at = alloc(b'\xcd' * (0x28 * 16))
            room = rng.choice([n2, n2, 1])
            for k in range(4):
                mem.extend([(RESERVE, k, None, owners[1] + 0x14, 4, room if k == 0 else 16),
                            (RESERVE, k, None, owners[1] + 0x18, 8, at)])
        for _ in range(n2):
            pair()
            number(2, rng.getrandbits(16))
            size = rng.choice([0, 1, 5, 12])
            number(4, size)
            if size:
                ret.append((NEW, call(NEW), 0, alloc(b'\xcd' * 0x20)))
                ret.append((NEWA, call(NEWA), 0, alloc(b'\xcd' * (0x11 + size))))
            if second:
                ret.append((TELL, call(TELL), 0, rng.getrandbits(32)))
        n3 = few()
        number(2, n3)
        if n3:
            ret.append((ALLOC, call(ALLOC), 0, alloc(b'\xcd' * (n3 * 0x24))))
        for _ in range(n3):
            pair()
            number(4, rng.getrandbits(32))
            flags = rng.getrandbits(32) & ~3 | rng.randrange(4)
            number(4, flags)
            if flags & 1:
                number(4, rng.getrandbits(32))
            if flags & 2:
                number(4, rng.getrandbits(32))
        n4 = few()
        number(4, n4)
        if n4:
            ret.append((NEWA, call(NEWA), 0, alloc(b'\xcd' * (n4 * 0x20))))
        for _ in range(n4):
            pair()
            pair()
        n5 = rng.choice([0, 3, 9])
        number(4, n5)
        if n5:
            ret.append((ALLOC, call(ALLOC), 0, alloc(b'\xcd' * n5)))
            through(bytes(rng.getrandbits(8) for _ in range(n5)))
    buffer = alloc(bytes(start) + bytes(data) + bytes(8))
    chunks.append((stream, q(0, start, 0, 0, buffer) + bytes((0, int(first))) + bytes(6) + q(rng.getrandbits(20), native)))
    have = {e[:3] for e in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in (READ, PAIR, TRANSFORM, BOX, READ32, BUFFERED, NEW, NEWA, ALLOC, RESERVE, RECORD,
                                             TELL, SKIP, NOTE, DESTROY)
              for i in range(max(calls.get(fn, 0), 24)) for r in range(9) if (fn, i, r) not in have]
    STATES.append(({0: stream, 1: second, 8: alloc(b'\xcd' * 0x108)}, chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
