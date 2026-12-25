# Entry states for the gen_ctor draft of 0x71003AAAD0 (src/ctor/Ctor3AAAD0.cpp), the reader of a bundle's object
# (src/game/ReadBundle3A79BC.cpp): x0 a structured CInputStream (in memory, or read through CInputStream::Read, a stub that gives the next word), x1 / x2
# the source (virtual +0x20 makes an AssetRef), x8 the result. The stream holds what the function reads: the magic, a
# count and per entry a block to skip and five words, or without the magic the old format (a word and a half word each).
# The growth paths of the local arrays cannot run: their capacity is the count the loops run to
# (+0x68C-0x728 +0x744-0x7AC +0x7C0-0x864 +0xB98-0xD8C +0xDB8-0xE00 +0xE0C-0xF74, 27 % of the original).
#   tools/synthsnap.py 0x71003AAAD0 tools/synth/Ctor3AAAD0.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1 MP4_EQUIV_VCALL_ARITY=8:0,0x8=1:0,0x20=2:0,0x30=2:0 \
#     MP4_EQUIV_ARITY=0x7100019F00=1:0 \
#     tools/equiv.py 0x71003AAAD0 --real --no-step-in --max-insns 30000 --max-calls 600
import random
import struct

A = 0x7700000000
NEWA, NEW, HEADER, READREF, READFLOATS, MAKEITEM, READVALUE, READOLD, GUIDS, BITS, MAKEOLD, KIND, BE32, COPYREF = (
    0x71000227C0, 0x710001B840, 0x71000FE854, 0x71003256E0, 0x71003BC7F4, 0x71003BC680, 0x710036DB3C, 0x7100DA4E30,
    0x7100144F8C, 0x7100B83680, 0x7100BA3F30, 0x7100131530, 0x71001024D4, 0x7100047F30)
DROPREF, READ = 0x7100019F00, 0x71000D4AC0
MAGIC = 0x4147454C
STATES = []
rng = random.Random(0x3AAAD0)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
u = lambda *v: struct.pack('<%dI' % len(v), *v)

for case in range(400):
    base = A + case * 0x2000000
    chunks, ret, stack, virt = [], [], [], []
    top, fns = [base + 0x10000], [base + 0x1000000]
    chance = lambda p: rng.random() < p

    def obj(n, fill=None):
        a = top[0]
        top[0] += (n + 0xFF) & ~0xFF
        chunks.append((a, bytes(n) if fill is None else bytes(fill)))
        return a

    def vtable(n=12):
        f = fns[0]
        fns[0] += 0x100
        virt.extend(f + 4 * i for i in range(n))
        return f, obj(8 * n, q(*[f + 4 * i for i in range(n)]))

    thing = lambda n=0x40: obj(n, q(vtable()[1], *[rng.choice([0, rng.randrange(1 << 40)]) for _ in range(2)]) +
                               u(rng.randrange(2)) + bytes(n - 0x1C))
    some = lambda p=0.6: obj(0x40) if chance(p) else 0
    native = chance(0.75)
    mem = chance(0.6)
    e = '<' if native else '>'
    new = case % 2 == 0
    n = rng.choice([0, 1, 1, 2, 3, 4]) if case % 20 else 0
    reads = []

    def w(v, kind='I'):
        b = struct.pack(e + kind, v)
        reads.append((len(b), int.from_bytes(b, 'little')))
        return b

    # (big endian: the first word is read by a callee)
    head = w(MAGIC if new else rng.randrange(1 << 32)) if native else b""
    data = head + w(n)
    if not new:
        data += w(rng.randrange(1 << 32))
    for i in range(n):
        if new:
            skip = rng.choice([0, 4, 5, 12])
            if case % 8 == 0 and i == 0:    # a block longer than what is there: the stream is asked for more
                data += w(3000)
            else:
                data += w(skip) + rng.randbytes(skip)
            data += w(rng.randrange(1 << 32)) + w(rng.randrange(1 << 32)) + w(rng.randrange(5))
        else:
            data += w(rng.randrange(1 << 32)) + w(rng.randrange(1 << 16), 'H')
    svt = vtable()
    size = len(data) + 64
    if new and case % 8 == 0 and n:
        ret.append((svt[0] + 0x10, 0, 0, rng.randrange(2)))
    if not mem:
        stack += [(READ, i, 1, 0, k, v) for i, (k, v) in enumerate(reads)]
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, svt[1], 0, size, size, obj(0x400, data.ljust(0x400, b'\0')))
    s[0x29] = int(mem)
    struct.pack_into('<Qi', s, 0x30, 0, int(native))
    stream = obj(0x40, s)
    source = obj(0x40, q(vtable()[1]) + bytes(0x38))
    owner = obj(0x40, rng.randbytes(16) + bytes(0x30))
    ret += [(BE32, 0, 0, MAGIC if new else rng.randrange(1 << 32))]
    ret += [(BITS, i, 0, rng.randrange(40)) for i in range(20)] + [(KIND, i, 0, rng.randrange(1 << 32)) for i in range(6)]
    ret += [(NEWA, i, 0, obj(0x400, b'\xEE' * 0x400)) for i in range(6)] + [(NEW, 0, 0, obj(0x80, b'\xEE' * 0x80))]
    stack.append((READREF, 0, 0, 0, 8, thing() if chance(0.75) else 0))
    for i in range(n):
        stack.append((READREF, i + 1, 0, 0, 8, thing() if chance(0.6) else 0))
        stack.append((READFLOATS, i, 0, 8, 8, some()))
        k = rng.randrange(3)
        items = b''
        for _ in range(k):
            p = some()
            items += q(0, rng.choice([p, 1]), 0, p, 0, 0)
        stack += [(MAKEITEM, i, 5, 8, 8, some()), (MAKEITEM, i, 5, 0x10, 4, k), (MAKEITEM, i, 5, 0x28, 8, some()),
                  (MAKEITEM, i, 5, 0x18, 8, obj(0x100, items.ljust(0x100, b'\0')) if k or chance(0.5) else 0)]
    for i in range(2 * n):
        stack += [(GUIDS, i, 0, o, 8, rng.randrange(1 << 63)) for o in (0, 8)]
        stack += [(COPYREF, i, 0, 0, 8, rng.randrange(1 << 40)), (COPYREF, i, 0, 8, 1, rng.randrange(2))]
        # the drop of a reference leaves the flag behind it alone
    stack.append((READVALUE, 0, 0, 8, 8, some()))
    # the heap's regions (1 MB each) with their allocators
    alloc = thing()
    regions = obj(0x200, q(*[rng.choice([alloc, alloc, 0])] * 64))
    chunks.append((0x710182C348, q(base, 0, regions)))
    chunks.append((0x710182C368, q(rng.choice([alloc, 0]))))
    written = {(x[0], x[1], x[2]) for x in stack}
    stack += [(fn, i, r, 0, 0, 0) for fn in [NEWA, NEW, HEADER, READREF, READFLOATS, MAKEITEM, READVALUE, GUIDS, BITS,
                                             MAKEOLD, KIND, BE32, COPYREF, DROPREF, READ]
              for i in range(40) for r in range(9) if (fn, i, r) not in written]
    stack += [(fn, i, r, 0, 0, 0) for fn in virt for i in range(16) for r in (0, 1, 2, 8) if (fn, i, r) not in written]
    STATES.append(({0: stream, 1: source, 2: owner, 8: obj(0x40)}, chunks, {'ret': ret, 'stack': stack}))
