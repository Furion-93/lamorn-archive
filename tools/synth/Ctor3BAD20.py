# Entry states for 0x71003BAD20 (src/ctor/Ctor3BAD20.cpp): a reader of the CInputStream x1 {position +8, buffer +0x20,
# in memory +0x29, bytes read +0x30, little endian +0x38} into the result x8 {valid, object +8}; x0 holds an asset id at
# +0x14, x2 finds assets (vtable +0x20). The states list what the function reads itself, in order: magic, two bytes, two
# words, the key lists (a count, then a mask of 5 bits each), the records (a count), the named properties (a count, each an
# id looked up in a sorted table, then a type byte) and the flags (a count, then ids). In memory these are the buffer,
# else what CInputStream::Read (a stub) leaves; what the other readers (stubs) leave is given too.
#   tools/synthsnap.py 0x71003BAD20 tools/synth/Ctor3BAD20.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x71000FE854=2:0,0x7100101D14=3:0,0x71001024D4=1:0,0x7100131530=1:0,0x71001392A0=4:0,0x7100144F8C=2:0,0x7100157020=4:0,0x7100186000=3:0,0x7100186820=2:0,0x710036D114=2:0,0x71003BC464=2:0,0x71003BCACC=1:0,0x71003BCE10=2:0,0x71003BCFBC=1:0,0x71003BCFC4=1:0,0x71003BCFCC=2:0,0x71005523C4=1:0,0x71007AB3E0=2:0,0x7100DA6140=2:0
#   tools/equiv.py 0x71003BAD20 --real --no-step-in --max-insns 100000 --max-calls 800
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, HEAPFREE, ASSET = 0x7100002A38, 0x710007A864, 0x7100002A48      # (the first two: functions with known arguments)
READ, NEXT, PEEK, ALLOC, NEW = 0x71000D4AC0, 0x71001024D4, 0x7100AEDB68, 0x71000223E4, 0x710001B840
KEYS, RECORD, ADD, BOUNDS, NAMES = 0x71001E2D58, 0x71003BCAD4, 0x710031F8EC, 0x7100101D14, 0x71003BC7F4
RESIZE, ROOM, VEC, REC, USAGE, GUID, FLAG, ADDFLAG = (0x7100186660, 0x7100186820, 0x710032F15C, 0x71003BCE10, 0x71003BC464,
                                                      0x7100144F8C, 0x71005523C4, 0x710018638C)
DEF5, DEF6, DEF8 = 0x71003BCACC, 0x71003BCFBC, 0x71003BCFC4
MAKE, HASH, BUILD, SETREF, SETDEF, HEAD, HEAD2 = (0x71001392A0, 0x7100131530, 0x71003BC680, 0x7100157020, 0x7100186000, 0x710036D114,
                                                  0x71000FE854)
OTHER = (0x7100019F00, 0x7100047F30, 0x71003BCFCC, 0x7100DA6140, 0x71007AB3E0, 0x71009F18B0, 0x7100D65DE4, 0x71000FEA90, 0x710000EBE8,
         '__cxa_guard_acquire', '__cxa_guard_release')
NAMED, NGUARD, BITS, BGUARD, DEFAULTS, NONE = (0x710182F558, 0x710182F568, 0x710182F570, 0x710182F580, 0x710182FB28, 0x7101825338)
STATES = []
rng = random.Random(0x3BAD20)


def most(p=0.9):
    return rng.random() < p


for case in range(360):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    ret, stack, mem = [], [], []
    heaps(b, rng, HEAPFREE, A, 0x1000)
    obj, stream, finder, out, buf, vtr, vtf, pool, named, bits = [b.alloc() for _ in range(10)]
    small = [pool]

    def make(size=0x100):
        small[0] += size
        return small[0] - size

    put(vtr, q(FREE, FREE))
    put(vtf, q(*[ASSET] * 8))
    put(finder, q(vtf))

    def counted(n):
        a = make()
        put(a, q(vtr) + w(n))
        return a

    memory, little = most(0.8), most(0.85)
    data, calls = bytearray(), {}

    def call(t):
        calls[t] = calls.get(t, -1) + 1
        return calls[t]

    def read(size, v, peek=False, swapped=False):
        """one value the function reads itself; swapped: read by a helper when the stream is big endian"""
        raw = v if little or size == 1 else int.from_bytes((v & 0xFFFFFFFF).to_bytes(4, 'little'), 'big')
        if swapped and not little:
            ret.append((NEXT, call(NEXT), 0, raw))
            return
        if memory:
            if not peek:
                data.extend((raw & (1 << 8 * size) - 1).to_bytes(size, 'little'))
        else:
            stack.append((READ, call(READ), 1, 0, size, raw))

    null, none = counted(rng.choice([0, 1, 1, 5, -2])), NONE
    put(0x7101822E08, q(null))
    put(NONE, q(vtr) + w(rng.choice([0, 1, 5, 5])))
    put(0x7101822F70, q(0x7101777000))
    put(0x7101823188, q(0x7101777000))

    magic = 0x4D524652 if case % 45 != 7 else 0x4D524653
    if little:
        if not memory:
            read(4, magic, True)
    else:
        ret.append((PEEK, 0, 0, int.from_bytes(magic.to_bytes(4, 'little'), 'big')))
    start = rng.choice([0, 0x10])
    data.extend(b'\x07' * start)
    put(obj + 0x14, q(rng.getrandbits(63), rng.getrandbits(63)))
    g = [(rng.getrandbits(63), rng.getrandbits(63)) if most(0.6) else (0, 0) for _ in range(2)]
    for i in range(2):
        n = call(GUID)
        stack += [(GUID, n, 0, 0, 8, g[i][0]), (GUID, n, 0, 8, 8, g[i][1])]
    for size in (1, 1, 4, 4):
        read(size, rng.getrandbits(8 * size))
    if magic == 0x4D524652 and not little and memory:
        pass                                    # (the peek does not move the position)
    stack += [(NAMES, 0, 0, 8, 8, make() if most(0.6) else 0)]

    # the key lists: a count, then for each a mask; every set bit of it one list of a stub
    n = rng.choice([0, 1, 1, 2, 3])
    read(1, n)
    for _ in range(n):
        mask = rng.choice([0, 1, 2, 4, 8, 16, 21, 31, 10])
        read(1, mask)
        for _ in range(bin(mask).count('1')):
            k = call(KEYS)
            stack += [(KEYS, k, 0, 0, 8, rng.getrandbits(40)), (KEYS, k, 0, 8, 8, make() if most(0.7) else 0),
                      (KEYS, k, 0, 0x10, 8, rng.getrandbits(63)), (KEYS, k, 0, 0x18, 8, rng.getrandbits(63)),
                      (KEYS, k, 0, 0x20, 8, rng.getrandbits(63)), (KEYS, k, 0, 0x28, 8, rng.getrandbits(63))]
    for i in range(3):
        ret.append((ALLOC, i, 0, b.alloc()))
    n = rng.choice([0, 1, 2, 3])
    read(1, n)

    # the properties: ids, the sorted table gives each its number
    ids = sorted(rng.sample(range(1, 1 << 31), 12))
    numbers = [rng.choice([rng.randrange(0x54, 0x72), rng.randrange(0x54, 0x72), rng.randrange(0x54), 0x72, 0x90]) for _ in ids]
    count = 12 if case % 30 else 0
    put(named, b''.join(w(v, k) for v, k in zip(numbers, ids)))
    put(NAMED, q(named, count))
    put(NGUARD, bytes([1 if most(0.95) else 0]))
    put(bits, b''.join(w(v, k) for v, k in zip([rng.choice([0, 3, 7, 12, 31]) if most(0.95) else -1 for _ in ids], ids)))
    put(BITS, q(bits, 12 if case % 31 else 0))
    put(BGUARD, bytes([1 if most(0.95) else 0]))
    defaults = make(0x200)
    put(DEFAULTS, q(defaults))

    def default():
        return q(make() if most(0.8) else 0, counted(rng.choice([0, 1, 1, 4])))

    put(defaults + 0x50, default())
    for t in (DEF5, DEF6, DEF8):
        for i in range(8):
            d = make()
            put(d, default())
            ret.append((t, i, 0, d))
    used, heap = 0, None

    def node():
        """a node of 0x28 bytes behind the used ones: RESIZE counts, and may have moved the buffer to the heap"""
        nonlocal_[0] += 0x28
        n = call(RESIZE)
        stack.append((RESIZE, n, 0, 0, 4, nonlocal_[0]))
        if n == 0 and rng.random() < 0.5:
            h = b.alloc()
            stack.extend([(RESIZE, n, 0, 4, 1, 1), (RESIZE, n, 0, 0x414, 4, rng.choice([0x28, 0x60, 0x400])),
                          (RESIZE, n, 0, 0x418, 8, h), (RESIZE, n, 0, 0x420, 8, h)])

    nonlocal_ = [0]
    n = rng.choice([0, 1, 2, 3, 5, 8])
    read(4, n)
    for _ in range(n):
        k = rng.randrange(12)
        known = most(0.8) and count
        read(4, ids[k] if known else rng.getrandbits(31), swapped=True)
        if known and 0x54 <= numbers[k] <= 0x71:
            i = call(BOUNDS)
            stack.extend([(BOUNDS, i, 0, 0, 4, rng.randrange(9)), (BOUNDS, i, 0, 4, 4, rng.randrange(9)),
                          (BOUNDS, i, 0, 8, 8, make())])
            i = call(ADD)
            if rng.random() < 0.7:
                stack.append((ADD, i, 1, 0, 8, 0))
            continue
        t = rng.choice([2, 3, 4, 5, 5, 5, 5, 6, 6, 7, 7, 8, 8, 9, 10, 10, 12, 13, 1, 0xFF])
        read(1, t)
        if t in (3, 4, 12):
            i = call(VEC)
            stack.extend((VEC, i, 0, 4 * j, 4, rng.getrandbits(32)) for j in range(4))
            node()
        elif t == 10:
            i = call(REC)
            stack.extend((REC, i, 0, 4 * j, 4, rng.getrandbits(32)) for j in range(4))
            node()
        elif t in (5, 6, 7, 8):
            i = call(GUID)
            there = rng.random() < 0.4
            stack.extend([(GUID, i, 0, 0, 8, rng.getrandbits(60) if there else 0), (GUID, i, 0, 8, 8, rng.choice([0, 9]) if there else 0)])
            i = call(USAGE)
            stack.extend((USAGE, i, 0, 8 + 4 * j, 4, rng.choice([0, 1, 4, 2])) for j in range(3))
            stack.extend([(USAGE, i, 0, 0x18, 4, rng.choice([-1, -1, 0, 5]) & 0xFFFFFFFF), (USAGE, i, 0, 0, 8, rng.getrandbits(60))])
            if not there:
                i = call(SETDEF)
                if rng.random() < 0.4:          # it leaves a reference in the second part of its argument
                    stack.extend([(SETDEF, i, 2, 0x50, 1, 1), (SETDEF, i, 2, 0x40, 8, counted(rng.choice([1, 2])))])
        elif t == 2:
            i = call(FLAG)
            ret.append((FLAG, i, 0, rng.getrandbits(8)))
    n = rng.choice([0, 1, 2, 3])
    read(4, n)
    for _ in range(n):
        read(4, rng.choice(ids) if most() else rng.getrandbits(31), swapped=True)

    put(stream + 8, q(start))
    put(stream + 0x20, q(buf) + bytes([rng.getrandbits(8), 1 if memory else 0]))
    put(stream + 0x30, q(rng.getrandbits(20)) + w(1 if little else 0))
    if magic != 0x4D524652 or not little or not memory:
        put(buf, bytes(data) + bytes(64))
    else:
        put(buf, bytes(data[:start]) + w(magic) + bytes(64))
    # the magic is only looked at, HEAD and HEAD2 (stubs) go past it
    if memory and little:
        at = make(0x1000)
        put(at, bytes(data[start:]) + bytes(64))
        mem += [(HEAD, 0, None, stream + 0x20, 8, at), (HEAD2, 0, None, stream + 8, 8, 0)]
    for i in range(4):
        ret.append((HASH, i, 0, rng.getrandbits(32)))
    result = make()
    put(result, q(vtr))
    stack += [(MAKE, 0, 8, 0, 8, result if most(0.7) else 0)]
    for i in range(24):
        ret.append((NEW, i, 0, make()))
        ret.append(('__cxa_guard_acquire', i, 0, rng.choice([0, 1])))
    stack += quiet((FREE, HEAPFREE, ASSET, READ, NEXT, PEEK, ALLOC, NEW, KEYS, RECORD, ADD, BOUNDS, NAMES, RESIZE, ROOM, VEC, REC, USAGE,
                    GUID, FLAG, ADDFLAG, DEF5, DEF6, DEF8, MAKE, HASH, BUILD, SETREF, SETDEF, HEAD, HEAD2) + OTHER, 24)
    STATES.append(({0: obj, 1: stream, 2: finder, 8: out}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
