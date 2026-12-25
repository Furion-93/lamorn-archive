# States for property-block readers: u16 count, then per property a u32 id (a hash), a u16 size and the
# value, read from the CInputStream x1 (in memory, +0x29 set, or buffered whole: run CInputStream::Read and
# CopyMemory with --native 0x71000D4AC0,0x7100022260), in native order or not (+0x38). How many bytes each
# property's code really reads comes from running the original in unicorn (_tagstream.build_records), so
# the next id sits where the loop reads it. Every id alone (random bytes, small words), then blocks of 2..6.
# s0 enters with the filler equiv gives unused float returns of stubs (0x40490FDB).
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagstream import build_records, tag_constants  # noqa: E402

BASE = 0x7700000000
FILLER = 0x40490FDB


def payload(rnd, e, words, keys=()):
    def f(_k):
        sz = rnd.choice([1, 2, 4, 8, 12, 16, 24, 32])
        if words:
            body = struct.pack(e + '16I', *[rnd.randrange(4) for _ in range(16)])[:sz]
            body += bytes(sz - len(body))
        else:
            body = bytes(0 if rnd.random() < 0.5 else rnd.randrange(256) for _ in range(sz))
        if keys and sz >= 4 and rnd.random() < 0.6:     # an enum value its lookup table knows
            body = struct.pack(e + 'I', rnd.choice(keys)) + body[4:]
        return struct.pack(e + 'H', sz) + body
    return f


def state(fn, size, head, tags, case, rnd, objs, zero_objs, keys=(), stream_reg=1, vt=None):
    n = len(tags)
    native = case % 7 != 6
    mem = (case + case // n) % 3 != 2
    e = '<' if native else '>'
    words = n <= case < 2 * n or case % 2
    zero = tuple(r for k, r in enumerate(zero_objs) if (case >> k) & 1 and case >= 2 * n) + \
        tuple(r for k, r in enumerate(zero_objs) if case < 2 * n and (case // n + k) % 2)
    ids = [tags[case % n]] if case < 2 * n else [rnd.choice(tags) for _ in range(rnd.randrange(2, 7))]
    buf, _used = build_records(fn, size, head, ids, payload(rnd, e, words, keys), lambda c: struct.pack(e + 'H', c),
                               native, mem, stream_reg=stream_reg, zero=zero)
    ins, data = BASE + 0x10000000, BASE + 0x11000000
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    regs = {r: BASE + r * 0x1000000 for r in objs}
    regs[stream_reg] = ins
    chunks = [(regs[r], bytes(0x1000)) for r in zero]
    chunks += [(ins, bytes(s)), (data, buf + bytes(64))]
    if vt:      # stream vtable entries, e.g. +0x20 SkipUnbuffered: a stub named for its parameters
        v = bytearray(0x40)
        for off, fn_ in vt.items():
            struct.pack_into('<Q', v, off, fn_)
        chunks.append((ins + 0x800, bytes(v)))
    return regs, chunks, {}, {0: FILLER}


def states(fn, size, head, tag_reg, objs=(0, 2), zero_objs=(0, 2), extra=80, seed=5, keys=(), stream_reg=1, vt=None):
    """objs: the registers holding objects (stream_reg, default x1, is the stream); zero_objs: those that are all zero in some
    states (in the unicorn run too); keys: u32 values (lookup-table keys, _tagstream.table_keys) that
    property values start with in some states; vt: {offset: function} entries of the stream's vtable"""
    tags = tag_constants(fn, tag_reg)
    rnd = random.Random(seed)
    return [state(fn, size, head, tags, case, rnd, objs, zero_objs, keys, stream_reg, vt) for case in range(2 * len(tags) + extra)]
