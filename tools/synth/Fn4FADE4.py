# Entry states for Fn_71004FADE4 (0x71004FADE4), hand-made: a tag-stream loader. x1 is a CInputStream, in
# memory (+0x29 set) or buffered whole (then CInputStream::Read copies from the buffer: --native), in native
# order or not (+0x38), holding 1..4 tags, each with a payload of random bytes, then
# the end tag '_END' (0x5F454E44; it calls vtable +0x20 / +0x28 of x2, a bare ret here, and returns 1). An unknown tag returns
# 0. Payload lengths come from running the original in unicorn (_tagstream.build_stream), so each next tag
# sits where the loop reads it. In every other state x0 is all zero (no parts yet: they get allocated). The tags are every constant the tag compare tree uses (some are only bounds).
#   tools/synthsnap.py 0x71004FADE4 tools/synth/Fn4FADE4.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71004FADE4 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 249 inputs, 69 % / 71 % covered; the one note is the s0 junk return (the
# function returns a bool in w0: its caller Fn_71004F33B0 tests w0 and returns x22). The stubbed loaders that
# get a stale s0 (fn_710039EA5C, Fn_710042C27C, Fn_71003986D8, fn_7100394954, Fn_71004B4440) read s0 only
# after a call of their own. --mutate 30: 20 mutations ran, 15 DIFFERENT, 5 only the s0 note. -> M
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from _tagstream import build_stream  # noqa: E402
import _tagtable4FADE4 as T  # noqa: E402

FN, SIZE, HEAD, END = 0x71004FADE4, 0x4914, 0x71004FAE5C, 0x5F454E44
BASE = 0x7700000000
RET = 0x710006D674      # a bare ret


def payload(rnd):
    def f(_k):
        return bytes(rnd.choice([0, 1, 2, 3, 4, 5, 0xFF, rnd.randrange(256)]) for _ in range(48))
    return f


def state(case, rnd):
    a0, ins, data, a2, a3 = [BASE + k * 0x1000000 for k in range(5)]
    native = case % 7 != 6
    mem = case % 3 != 2
    if case < len(T.TAGS):
        tags = [T.TAGS[case]]
    else:
        tags = [rnd.choice(T.TAGS) for _ in range(rnd.randrange(2, 5))]
    buf, _used = build_stream(FN, SIZE, HEAD, tags, END, payload(rnd), native, mem)
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    vt = a2 + 0x800
    chunks = [(a0, bytes(0x800))] if case % 2 else []   # owned parts missing: the loader allocates them
    chunks += [(ins, bytes(s)), (data, buf + bytes(64)), (a2, struct.pack('<Q', vt)),
              (vt, struct.pack('<8Q', *([RET] * 8)))]
    regs = {0: a0, 1: ins, 2: a2, 3: a3}
    # s0 is no input (the function reads no float) and its return in s0 is junk: the original returns what the
    # last stubbed call left there, the filler equiv gives unused float returns (0x40490FDB), the compiled code
    # the incoming s0. Entering with that filler keeps the junk from masking real differences.
    rnd.choice([0.0, 1.0, 0.5])    # keeps the states of the seed
    return regs, chunks, {}, {0: 0x40490FDB}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(len(T.TAGS) + 60)]
