# Entry states for Fn_7100EF77A0, hand-made: the counts that size stack copies and loops are kept in range
# (random ones overflow the stack buffers, and the original and the compiled frame then break differently).
# x2: a record with 16 byte entries (+0x00 count <= 6, +0x04) and 12 byte entries (+0x64 count <= 8, +0x68);
# x4: a list (+0x00 count, +0x08 pointers) of items with flags +0x01, a slot +0x04 (< 16), planes +0x70 count /
# +0x180 (0x3C bytes each, radii +0x30..+0x38); self: a queue of 0xD8 byte records (+0x3A80 count, array at [+0xA6A0]) in the
# same layout as x2 (+0x04 / +0x68 counts) plus slot bytes +0xD0.. (< 8). Every other byte is generated.
#   tools/synthsnap.py 0x7100EF77A0 tools/synth/QueueEF77A0.py
#   tools/equiv.py 0x7100EF77A0 --real --no-step-in --no-build --max-insns 60000 \
#       --native 0x7100EF7D20,0x7100233C50,0x7100233760,0x71001FD15C   (the callees that read the stack record)
import random
import struct

STATES = []
rnd = random.Random(0xEF77A0)


def record(r, size, c16_off, c12_off):
    b = bytearray(size)
    n16, n12 = r.choice((0, 1, 3, 6)), r.choice((0, 1, 4, 8))
    struct.pack_into('<i', b, c16_off, n16)
    for j in range(n16):
        struct.pack_into('<4f', b, c16_off + 4 + 16 * j, *(r.uniform(-9, 9) for _ in range(4)))
    struct.pack_into('<i', b, c12_off, n12)
    for j in range(n12):
        struct.pack_into('<3f', b, c12_off + 4 + 12 * j, *(r.uniform(-9, 9) for _ in range(3)))
    return b


for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, rec, lst, items, queue = base, base + 0x100000, base + 0x200000, base + 0x300000, base + 0x400000
    chunks = []
    r = record(rnd, 0xD0, 0, 0x64)
    r[0xC8] = rnd.choice((0, 1))
    chunks.append((rec, bytes(r)))
    n = rnd.choice((0, 1, 2, 3))
    chunks.append((lst, struct.pack('<i4x', n) + b''.join(struct.pack('<Q', items + 0x1000 * j) for j in range(n))))
    for j in range(n):
        it = bytearray(0x188)
        it[1] = rnd.choice((0, 1))
        it[4] = rnd.randrange(16)
        np_ = rnd.choice((0, 1, 2))
        struct.pack_into('<i', it, 0x70, np_)
        planes = items + 0x1000 * j + 0x800
        struct.pack_into('<Q', it, 0x180, planes)
        chunks.append((items + 0x1000 * j, bytes(it)))
        pl = b''
        for _ in range(np_):
            v = [rnd.uniform(-3, 3) for _ in range(15)]
            if rnd.random() < 0.5:    # a box that holds the point: radii +0x30..+0x38 large
                v[12:15] = [100.0, 100.0, 100.0]
            pl += struct.pack('<15f', *v)
        chunks.append((planes, pl))
    nq = rnd.choice((0, 0, 1, 2, 3))
    q = b''
    for j in range(nq):
        e = record(rnd, 0xD8, 4, 0x68)
        e[0xCC] = rnd.choice((0, 1))
        struct.pack_into('<I', e, 0xD0, rnd.randrange(8) | rnd.choice((0, 0xFF00, 0x0100)) | rnd.choice((0, 1)) << 16)
        e[0xD4] = rnd.choice((0, 1))
        q += bytes(e)
    if nq:
        chunks.append((queue, q))
    chunks.append((self_ + 0x3A80, struct.pack('<i', nq)))
    chunks.append((self_ + 0x1F8, struct.pack('<I', 0xFFFFFFFF if k % 5 else 0xFFFFFF00)))   # 0: the original faults
    chunks.append((self_ + 0xA6A0, struct.pack('<Q', queue)))
    regs = {0: self_, 1: base + 0x500000, 2: rec, 3: base + 0x600000, 4: lst, 5: rnd.choice((0, 1, 3, 0xFF))}
    STATES.append((regs, chunks, {}))
