# Entry states for ZSTD_decompress_usingDDict (0x7101380960), hand-made: a ZSTD_DCtx (format, checksum
# validation, block size limit, frame parameters: the stubbed ZSTD_decodeFrameHeader leaves them as given here)
# and src with 1-3 frames: skippable frames (also too long), zstd frames whose header size follows the
# descriptor byte, raw / RLE / compressed / reserved blocks (in place too), checksums, trailing garbage. The
# DDict is NULL or one with or without entropy tables; the stubbed block decoder and XXH64 digest return
# values per call.
#   tools/synthsnap.py 0x7101380960 tools/synth/DecompressUsingDDict1380960.py
#   tools/equiv.py 0x7101380960 --real --no-step-in --max-insns 30000
import random
import struct

A = 0x7700000000
DECODE_FH, DIGEST, BLOCK = 0x7101381770, 0x7101382020, 0x7101389100
DCTX_SIZE = 0x17700


def frame(rnd, case, blocks_out, checksum):
    """a zstd frame: magic, descriptor, rest of the header, blocks; returns bytes and total decoded size"""
    fhd = rnd.choice([0x00, 0x20, 0x21, 0x63, 0xE2, 0x84, 0x40, 0xC3])
    single = (fhd >> 5) & 1
    hsize = 5 + (not single) + [0, 1, 2, 4][fhd & 3] + [0, 2, 4, 8][fhd >> 6] + (single and not (fhd >> 6))
    b = bytearray(struct.pack('<I', 0xFD2FB528)) + bytes([fhd])
    b += bytes(rnd.randrange(256) for _ in range(hsize - 5))
    nb = rnd.choice([1, 1, 2, 3])
    total = 0
    for k in range(nb):
        last = k == nb - 1
        bt = rnd.choice([0, 0, 1, 1, 2, 2, 2, 3 if case % 9 == 4 else 0])
        size = rnd.choice([0, 3, 0x10, 0x25])
        if bt == 1:
            orig = rnd.choice([0, 5, 0x30])
            hdr = (orig << 3) | (bt << 1) | last
            b += struct.pack('<I', hdr)[:3] + bytes([rnd.randrange(256)])
            total += orig
            continue
        hdr = (size << 3) | (bt << 1) | last
        b += struct.pack('<I', hdr)[:3] + bytes(rnd.randrange(256) for _ in range(size))
        if bt == 0:
            total += size
        if bt == 2:
            r = rnd.choice([0x20, 0x40, 0, 0xFFFFFFFFFFFFFFEC])
            blocks_out.append(r)
            if r < 0x1000:
                total += r
    if checksum:
        b += struct.pack('<I', 0xABCD1234 if rnd.random() < 0.7 else 0x1111)
    frame.hsize = hsize
    return bytes(b), total


STATES = []
for case in range(160):
    rnd = random.Random(case * 11 + 5)
    base = A + case * 0x1000000
    dctx, dst, src, ddict, dcontent = base, base + 0x200000, base + 0x400000, base + 0x600000, base + 0x700000
    d = bytearray(DCTX_SIZE)
    for k in range(0x74C0, 0x74E0, 8):
        struct.pack_into('<Q', d, k, 0x1111000 * (k - 0x74B0))
    checksum = rnd.randrange(2)
    known = rnd.random() < 0.4
    fmt = 1 if case % 13 == 6 else 0
    blocks = []
    s = bytearray()
    totals = []
    for f in range(rnd.choice([1, 1, 2, 3])):
        if fmt == 0 and (rnd.random() < 0.25 or (case % 17 == 3 and f == 0)):
            ln = rnd.choice([0, 4, 0x10])
            if case % 17 == 3:
                ln = 0xFFFFFFF8
            s += struct.pack('<II', 0x184D2A50 | rnd.randrange(16), ln) + bytes(rnd.randrange(256) for _ in range(min(ln, 0x10)))
            continue
        fb, tot = frame(rnd, case, blocks, checksum)
        if fmt == 1:
            fb = fb[4:]
        if not s and case % 10 == 3:
            fb = fb[:frame.hsize - 4 * fmt + [2, 3, 4][case % 3]]     # cut right at header + block header
        s += fb
        totals.append(tot)
    if case % 7 == 2:
        s += bytes(rnd.randrange(256) for _ in range(rnd.choice([1, 3, 6])))   # trailing bytes
    fcs = totals[0] if known and totals else 0xFFFFFFFFFFFFFFFF
    bsmax = [0x20000, 0x30, 0x100][case % 3]
    struct.pack_into('<QQIIIIII', d, 0x74E8, fcs, 0x100000, bsmax, 0, 18, 7, checksum, 0)
    struct.pack_into('<I', d, 0x7598, fmt)
    struct.pack_into('<I', d, 0x75A0, (case // 2) & 1)        # validateChecksum
    struct.pack_into('<I', d, 0x759C, (case // 4) & 1)        # forceIgnoreChecksum
    struct.pack_into('<Q', d, 0x75F0, ddict if case % 4 == 1 else 0)  # dctx->ddict (for the trace)
    struct.pack_into('<i', d, 0x7618, [0, 0, 0x20][case % 3 if case % 4 else 0])  # maxBlockSizeParam
    srcsize = len(s)
    if case % 19 == 7:
        srcsize = max(0, srcsize - 2)
    s += bytes(0x100)
    cap = [0x2000, 0x40, 0][case % 3] if case % 5 else 0x2000
    dd = bytearray(0x6AE0)
    struct.pack_into('<QQQ', dd, 0, dcontent - 0x1000, dcontent, 0x80 + case)
    struct.pack_into('<II', dd, 0x6AB4, 0x777 + case, case & 1)
    for k in range(0x18, 0x40, 4):
        struct.pack_into('<I', dd, k, 0x10 + k)
    use_dd = case % 3 != 0
    chunks = [(dctx, bytes(d)), (src, bytes(s)), (dst, bytes(0x2000)), (ddict, bytes(dd))]
    dstreg = dst
    if case % 11 == 8:
        dstreg = src + 2           # in place: the output runs into the input
    if case % 23 == 15:
        dstreg = 0
    rets = [(BLOCK, n, 0, r) for n, r in enumerate(blocks)]
    rets += [(DECODE_FH, n, 0, 0xFFFFFFFFFFFFFFEC if (case % 29 == 9 and n == 0) else 0) for n in range(4)]
    rets += [(DIGEST, n, 0, 0xFFFFFFFFABCD1234) for n in range(4)]
    STATES.append(({0: dctx, 1: dstreg, 2: cap, 3: src, 4: srcsize, 5: ddict if use_dd else 0}, chunks, {'ret': rets}))
