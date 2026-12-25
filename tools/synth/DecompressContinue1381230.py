# Entry states for ZSTD_decompressContinue (0x7101381230), hand-made: a ZSTD_DCtx in each stage (0-7) with
# srcSize equal to what it expects (sometimes not, or a partial raw block), the block header and frame header
# bytes of src varied (block types, last block, skippable magic, magicless format), checksum and content size
# flags, and the stubbed callees' results (frame header decoder, block decoder, XXH64 digest).
#   tools/synthsnap.py 0x7101381230 tools/synth/DecompressContinue1381230.py
#   tools/equiv.py 0x7101381230 --real --no-step-in
import random
import struct

A = 0x7700000000
DECODE_FH, DIGEST, BLOCK = 0x7101381770, 0x7101382020, 0x7101389100
DCTX_SIZE = 0x17700

STATES = []
for case in range(256):
    rnd = random.Random(case * 7 + 3)
    base = A + case * 0x1000000
    dctx, dst, src, ddict = base, base + 0x200000, base + 0x400000, base + 0x600000
    stage = case % 8
    d = bytearray(DCTX_SIZE)
    prev = dst if case % 5 else dst - 0x40       # continuity: same or other dst
    struct.pack_into('<QQQQ', d, 0x74C0, prev, prev - 0x100, prev - 0x200, prev - 0x80)
    btype = [0, 1, 2, 3][(case // 8) % 4]
    expected = [5, 3, 3, 0x40 + case, 0x30 + case, 4, 8, 0x1234][stage]
    if stage == 0 and case % 3 == 2:
        expected = 1                                                        # magicless prefix
    if stage == 1:
        expected = 1 + case % 6                                             # rest of the frame header
    fcs = [0xFFFFFFFFFFFFFFFF, 0x500, 0x40 + case][case % 3]
    bsmax = [0x20000, 0x40, 0x80][(case // 3) % 3]
    struct.pack_into('<QQQIIIII', d, 0x74E0, expected, fcs, 0x100000, bsmax, 0, 18, 7, rnd.randrange(2))
    struct.pack_into('<QQ', d, 0x7518, 0x1000 + case, 0x500 - (0x40 + case) if case % 4 == 1 else 0x300)
    struct.pack_into('<II', d, 0x7528, btype, stage)
    struct.pack_into('<Q', d, 0x75D0, [0x10, 0x100, 0][case % 3])           # rleSize
    struct.pack_into('<Q', d, 0x7590, 6 + case % 8 if stage == 1 else 0x7777)  # headerSize
    struct.pack_into('<I', d, 0x7598, 1 if case % 7 == 3 else 0)             # format
    struct.pack_into('<I', d, 0x75A0, (case // 4) & 1)                       # validateChecksum
    struct.pack_into('<Q', d, 0x75F0, ddict if case % 2 else 0)
    struct.pack_into('<I', d, 0x75FC, case & 1)
    struct.pack_into('<Q', d, 0x176E0, 0x55 if case % 3 else 0)              # traceCtx
    for k in range(18):
        d[0x176C4 + k] = (0x31 + 7 * k + case) & 0xFF
    srcsize = expected
    if stage in (3, 4) and btype == 0 and case % 3 == 1:
        srcsize = expected - 0x10                                           # partial raw block
    if case % 23 == 11:
        srcsize = expected + 1                                              # wrong size
    s = bytearray(0x2000)
    for k in range(len(s)):
        s[k] = rnd.randrange(256)
    if stage == 0:
        magic = [0x184D2A53, 0xFD2FB528, 0x184D2A50][case % 3]
        struct.pack_into('<I', s, 0, magic)
        s[4 if case % 7 != 3 else 0] = rnd.choice([0x00, 0x21, 0x63, 0xE2, 0x84, 0x20])
    if stage == 2:
        sz = rnd.choice([0, 0, 0x10, 0x40, 0x10000])
        bt = rnd.choice([0, 1, 2, 3, 0, 1])
        blk = (sz << 3) | (bt << 1) | rnd.randrange(2)
        s[0:3] = struct.pack('<I', blk)[:3]
    if stage == 5:
        struct.pack_into('<I', s, 0, 0xABCD1234 if case % 3 else 0x1234)
    if stage == 6:
        struct.pack_into('<I', s, 0, [0x10, 0x200, 0][case % 3])
    dd = bytearray(0x6AC0)
    struct.pack_into('<Q', dd, 0x10, 0x3456)
    struct.pack_into('<I', dd, 0x6AB4, 0x777)
    chunks = [(dctx, bytes(d)), (src, bytes(s)), (dst, bytes(0x2000)), (ddict, bytes(dd))]
    cap = [0x2000, 0x8, 0x100][case % 3]
    dstreg = 0 if rnd.random() < 0.15 else dst
    rets = [(DECODE_FH, 0, 0, [0, 0xFFFFFFFFFFFFFFEC, 0][case % 3]),
            (DIGEST, 0, 0, 0xFFFFFFFFABCD1234 if case % 2 else 0x55),
            (BLOCK, 0, 0, [0x30, 0x500 - 0x1000 - case, 0x1000, 0xFFFFFFFFFFFFFFEC, 0x40 + case][case % 5])]
    if case % 32 in (3, 11, 12, 20):                                        # RLE into no dst / end with checksum
        struct.pack_into('<II', d, 0x7528, 1, stage)
        struct.pack_into('<Q', d, 0x75D0, 0x10 if case % 32 > 4 else 0)
        struct.pack_into('<QQQIIIII', d, 0x74E0, expected, 0xFFFFFFFFFFFFFFFF, 0x100000, 0x20000, 0, 18, 7, 1)
        chunks[0] = (dctx, bytes(d))
        dstreg, srcsize, cap = (0 if case % 32 in (3, 11) else dst), expected, 0x2000
    STATES.append(({0: dctx, 1: dstreg, 2: cap, 3: src, 4: srcsize}, chunks, {'ret': rets}))
