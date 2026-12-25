# Entry states for Fn_71004F3814 (0x71004F3814), hand-made: a tag-stream loader like Fn_71004FADE4
# (tools/synth/Fn4FADE4.py), stream in x1, tag in w19. x1 is a CInputStream, in memory (+0x29 set) or
# buffered whole (CInputStream::Read copies from the buffer: --native), in native order or not (+0x38),
# holding 1..4 tags with payloads, then '_END' (0x5F454E44: Fn_7100B9126C on x2 + 0x408, then vtable +0x20 /
# +0x28 of x2, bare rets here). Payload lengths come from the original run in unicorn (_tagstream). Every
# tag alone with random bytes and with small words, then sequences; x0 / x2 all zero in some states.
#   tools/synthsnap.py 0x71004F3814 tools/synth/Fn4F3814.py
#   MP4_EQUIV_NONULL=1 tools/equiv.py 0x71004F3814 --real --no-build --max-insns 300000 --max-calls 1000 \
#       --native 0x71000D4AC0,0x7100022260,0x710006D674
# Result (2026-12-16): 0 different in 653 inputs, 74 % / 73 % covered. Notes: junk s0 return (the function
# returns a bool) and a stale s1 at the vcalls +0x80 / +0x8 of a new part (they take x0 / x1 only; the code
# loads s1 from the frame right after). --mutate 30: 22 ran, 18 DIFFERENT. -> M
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _tagstream import build_stream, tag_constants  # noqa: E402

FN, SIZE, HEAD, END = 0x71004F3814, 0x75D0, 0x71004F38C8, 0x5F454E44
BASE = 0x7700000000
RET = 0x710006D674      # a bare ret
FILLER = 0x40490FDB     # what equiv returns in unused float registers of stubs (s0 is no input here)
TAGS = [t for t in tag_constants(FN, 'w19') if t != END]


def payload(rnd, words=False):
    def f(_k):
        if words:   # the type byte, then small u32s: a count read at payload +1 + 4n is 0..3
            return bytes([rnd.randrange(6)]) + struct.pack('<64I', *[rnd.randrange(4) for _ in range(64)])
        return bytes(0 if rnd.random() < 0.6 else rnd.choice([1, 2, 3, 4, 5, 0xFF, rnd.randrange(256)])
                     for _ in range(256))
    return f


def state(case, rnd):
    a0, ins, a2, data = [BASE + k * 0x1000000 for k in range(4)]
    n = len(TAGS)
    native = case % 7 != 6
    mem = (case + case // n) % 3 != 2     # the two states of a tag differ (n may be a multiple of 3)
    words = n <= case < 2 * n or case % 2
    zero = tuple(r for r, z in ((0, case % 2), (2, case % 4 < 2)) if z)
    if case < 2 * n:
        tags = [TAGS[case % n]]
    else:
        tags = [rnd.choice(TAGS) for _ in range(rnd.randrange(2, 5))]
    buf, _used = build_stream(FN, SIZE, HEAD, tags, END, payload(rnd, words), native, mem, stream_reg=1,
                              zero=zero)
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, ins + 0x800, 0, len(buf), len(buf), data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    vt = a2 + 0x800000
    chunks = [(a0, bytes(0x800))] if 0 in zero else []
    if 2 in zero:
        chunks.append((a2 + 8, bytes(0x7F8)))
    # x2 + 0x408 + 0x18 empty: Fn_7100B9126C (run, it is small) returns at once instead of a vcall that
    # gets a stale s0
    chunks += [(a2 + 0x420, bytes(8)), (ins, bytes(s)), (data, buf + bytes(64)), (a2, struct.pack('<Q', vt)),
               (vt, struct.pack('<8Q', *([RET] * 8)))]
    return {0: a0, 1: ins, 2: a2}, chunks, {}, {0: FILLER}


rnd = random.Random(5)
STATES = [state(case, rnd) for case in range(2 * len(TAGS) + 80)]
