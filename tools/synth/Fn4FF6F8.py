# Entry states for Fn_71004FF6F8 (0x71004FF6F8), hand-made: a tag-stream loader like Fn_71004FADE4
# (tools/synth/Fn4FADE4.py), with the stream in x2 and the tag in w22. x2 is a CInputStream, in memory
# (+0x29 set) or buffered whole (CInputStream::Read copies from the buffer: --native), in native order or
# not (+0x38), holding 1..4 tags with payloads of random bytes, then '_END' (0x5F454E44: vtable +0x20 /
# +0x28 of x1, bare rets here). Payload lengths come from the original run in unicorn (_tagstream). In every
# other state x0 is all zero (no parts yet: they get allocated), in half of them x1 too.
#   tools/synthsnap.py 0x71004FF6F8 tools/synth/Fn4FF6F8.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71004FF6F8 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 320 inputs, 76 % / 74 % covered. Notes: junk in s0 (returned; the
# function returns a bool) and stale s0-s3 passed to the stubbed loaders, which read none before writing
# them (Fn_71003986D8 loads s0 / s1 from its frame first). --mutate 30: 20 ran, 19 DIFFERENT. -> M
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagstream import build_stream, build_steps, tag_constants  # noqa: E402

FN, SIZE, HEAD, END = 0x71004FF6F8, 0x3184, 0x71004FF758, 0x5F454E44
BASE = 0x7700000000
RET = 0x710006D674      # a bare ret
FILLER = 0x40490FDB     # what equiv returns in unused float registers of stubs (s0 is no input here)
TAGS = [t for t in tag_constants(FN, 'w22') if t != END]
NBMS, INNER = 0x424E4D53, 0x71005007F4  # 'NBMS': a count, then that many items with tags of their own
SUBTAGS = [0x434E5756, 0x46524143, 0x534E5755, 0x534E5756, 0x53515755, 0x53515756, 0x53575756, 0x54525756]


def payload(rnd, words=False):
    def f(_k):
        if words:   # the type byte, then small u32s: a count read at payload +1 + 4n is 0..3
            return bytes([rnd.randrange(6)]) + struct.pack('<64I', *[rnd.randrange(4) for _ in range(64)])
        # mostly zero bytes: a u32 read from them is a small count (tags such as 'NBMS' loop over one)
        return bytes(0 if rnd.random() < 0.6 else rnd.choice([1, 2, 3, 4, 5, 0xFF, rnd.randrange(256)])
                     for _ in range(256))
    return f


def state(case, rnd):
    a0, a1, ins, data = [BASE + k * 0x1000000 for k in range(4)]
    native = case % 7 != 6
    mem = case % 3 != 2
    # each tag alone with random bytes, each tag alone with small words, then sequences of 2..4 tags
    # and 'NBMS' with 1..3 items (x1 empty: its item array gets allocated)
    n = len(TAGS)
    words = n <= case < 2 * n or case % 2
    zero = tuple(r for r, z in ((0, case % 2), (1, case % 4 < 2)) if z)
    if case >= 2 * n + 80:
        c = case % 3 + 1
        steps = [(HEAD, NBMS, bytes([1]) + struct.pack('<II', 0, c))] + [(INNER, rnd.choice(SUBTAGS), b'')
                                                                          for _ in range(c)]
        buf, _used = build_steps(FN, SIZE, steps, END, payload(rnd, True), native, mem, stream_reg=2, zero=zero)
    else:
        if case < 2 * n:
            tags = [TAGS[case % n]]
        else:
            tags = [rnd.choice(TAGS) for _ in range(rnd.randrange(2, 5))]
        buf, _used = build_stream(FN, SIZE, HEAD, tags, END, payload(rnd, words), native, mem, stream_reg=2,
                                  zero=zero)
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    vt = a1 + 0x800
    chunks = [(a0, bytes(0x800))] if 0 in zero else []
    if 1 in zero:       # x1 empty too (its arrays at +0x1E8 / +0x1EC / +0x1F0 get allocated)
        chunks.append((a1 + 8, bytes(0x7F8)))
    chunks += [(ins, bytes(s)), (data, buf + bytes(64)), (a1, struct.pack('<Q', vt)),
               (vt, struct.pack('<8Q', *([RET] * 8)))]
    return {0: a0, 1: a1, 2: ins}, chunks, {}, {0: FILLER}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(2 * len(TAGS) + 80 + 24)]
