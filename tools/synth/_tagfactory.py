# States for recursive tag factories (Fn_71003986D8 and its kin): read one tag from the CInputStream x1, build
# the object it names and read its fields and sub-objects (calls of the factories, stubbed) from the stream.
# One state per tag constant of the compare tree with random bytes, one with small words (counts stay small);
# the stream is in memory (+0x29 set) or buffered whole (CInputStream::Read copies from the buffer: run it
# with --native 0x71000D4AC0,0x7100022260), in native order or not (+0x38). s0 enters with the filler equiv
# gives unused float returns of stubs (0x40490FDB), so stale float registers passed on match where they can.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagstream import tag_constants  # noqa: E402

BASE = 0x7700000000
FILLER = 0x40490FDB


def payload(rnd, words):
    if words:
        return struct.pack('<256I', *[rnd.randrange(4) for _ in range(256)])
    return bytes(0 if rnd.random() < 0.5 else rnd.randrange(256) for _ in range(1024))


def state(tags, case, rnd):
    a0, ins, data = [BASE + k * 0x1000000 for k in range(3)]
    n = len(tags)
    native = case % 7 != 6
    mem = (case + case // n) % 3 != 2
    t = tags[case % n]
    buf = (struct.pack('<I', t) if native else struct.pack('>I', t)) + payload(rnd, case >= n)
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    return {0: a0, 1: ins}, [(ins, bytes(s)), (data, buf + bytes(64))], {}, {0: FILLER}


def states(fn, tag_reg, seed=5):
    tags = tag_constants(fn, tag_reg)
    rnd = random.Random(seed)
    return [state(tags, case, rnd) for case in range(2 * len(tags))]
