# States for readers of a structured CInputStream (counts, arrays, fields; no tag or id loop): the stream
# holds random data, mostly small words (counts 0..5, or 0..2) and some random bytes, in memory (+0x29 set)
# or buffered (run CInputStream::Read and CopyMemory with --native 0x71000D4AC0,0x7100022260), in native
# order or not (+0x38). Objects are zeroed 0x1000-byte chunks, scalars random. s0 enters with the filler
# equiv gives unused float returns of stubs (0x40490FDB).
import random
import struct

BASE = 0x7700000000
FILLER = 0x40490FDB


def state(case, rnd, stream_reg, objs, scalars, magic=()):
    native = case % 7 != 6
    mem = case % 3 != 2
    e = '<' if native else '>'
    if case % 4 == 3:
        buf = bytes(rnd.randrange(256) if rnd.random() < 0.3 else 0 for _ in range(0x400))
    else:
        top = 6 if case % 4 else 3
        buf = struct.pack(e + '256I', *[rnd.randrange(top) if rnd.random() < 0.8 else rnd.randrange(1 << 32)
                                        for _ in range(256)])
    if magic and (case // 4) % 2:      # the first word: a magic (version) the reader checks for
        buf = struct.pack(e + 'I', rnd.choice(magic)) + buf[4:]
    ins, data = BASE + 0x10000000, BASE + 0x11000000
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    regs = {}
    for r in sorted(set(objs) | set(scalars)):
        regs[r] = BASE + r * 0x1000000 if r in objs else rnd.randrange(1 << 32)
    regs[stream_reg] = ins
    chunks = [(regs[r], bytes(0x1000)) for r in objs]
    return regs, chunks + [(ins, bytes(s)), (data, buf + bytes(64))], {}, {0: FILLER}


def states(stream_reg, objs=(0,), scalars=(), n=120, seed=5, magic=()):
    rnd = random.Random(seed)
    return [state(case, rnd, stream_reg, objs, scalars, magic) for case in range(n)]
