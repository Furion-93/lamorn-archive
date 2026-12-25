# Entry states for FlushStates7BF50 (0x710007BF50), hand-made: a state cache whose pending RenderStateBlock
# has random dirty groups, each group either equal to the cached value or not (enum values in and out of
# the translation tables' ranges, polygon offsets around the epsilon, NaN), and NVN function pointers that
# point at done functions with the same argument registers, so every NVN call is a stub whose arguments are
# compared: (ptr, int) UpdateMixerChannel, (ptr, int, int) LookupSlot638BA0, five ints Init36BA80, six ints
# the HashTable6936C8 constructor, (ptr, int, int, ptr) Get1085318, (ptr, ptr) Init22724C, (ptr, float)
# Init11DE168, (ptr, float, float, float) UpdateSlotPan.
#   tools/synthsnap.py 0x710007BF50 tools/synth/FlushStates7BF50.py
#   tools/equiv.py 0x710007BF50 --real --no-step-in
import random
import struct

A = 0x7700000000
PI, PII, P5, P6 = 0x71000B11D0, 0x7100638BA0, 0x710036BA80, 0x71006936C8
PIIP, PP, PF, PFFF = 0x7101085318, 0x710022724C, 0x71011DE168, 0x7100DD4A28
PROCS = {
    0x710182D038: PI, 0x710182D040: P5, 0x710182D048: PII, 0x710182D0B0: PII, 0x710182D0B8: PI,
    0x710182D0E8: P6, 0x710182D100: PI, 0x710182D108: PI, 0x710182D110: PI, 0x710182D180: PI,
    0x710182D198: PI, 0x710182D1A8: PIIP, 0x710182D1B8: PI, 0x710182D1C0: PI, 0x710182D1C8: PI,
    0x710182D1D0: PI, 0x710182D200: PI, 0x710182D208: PI, 0x710182D210: PI, 0x710182D218: PI,
    0x710182D220: PII, 0x710182D228: P5, 0x710182D2D8: PP, 0x710182D2E0: PP, 0x710182D2E8: PP,
    0x710182D2F0: PP, 0x710182D2F8: PP, 0x710182D300: PP, 0x710182D3B8: PIIP, 0x710182D3D0: PIIP,
    0x710182D410: PII, 0x710182D418: PII, 0x710182D420: PII, 0x710182D428: PP, 0x710182D438: PF,
    0x710182D440: PFFF, 0x710182D458: PI, 0x710182D460: PI,
}
P = 0x114   # pending block in the cache


def f32(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
for case in range(48):
    rnd = random.Random(0x7BF50 + case)
    base = A + case * 0x10000000
    self_, dev, cb = base, base + 0x1000000, base + 0x2000000
    m = bytearray(0x600)

    def w32(off, v):
        struct.pack_into('<I', m, off, v & 0xFFFFFFFF)

    def rd(off):
        return struct.unpack_from('<I', m, off)[0]

    def enum(lo, hi):
        return rnd.choice([rnd.randint(lo, hi), rnd.randint(lo, hi), rnd.randint(lo, hi), 0xFFFFFFF0 + rnd.randint(0, 15),
                           hi + 1 + rnd.randint(0, 40)])

    dirty = rnd.getrandbits(16) if case % 4 else (rnd.getrandbits(16) & rnd.getrandbits(16))
    if case == 0:
        dirty = 0
    if case == 1:
        dirty = 0xFFFF
    w32(P, dirty | (rnd.getrandbits(16) << 16))
    m[P + 4] = rnd.choice([0, 1, 2, 3, 7])
    m[P + 5] = rnd.choice([0, 1, 2, 5])
    for k in range(3):
        w32(P + 8 + 4 * k, enum(0, 8) if k != 1 else enum(0, 9))
    for k in range(3):
        w32(P + 0x14 + 4 * k, f32(rnd.choice([0.0, 3e-6, -5e-6, 2.5, -7.25, float('nan'), 1e-5])))
    w32(P + 0x20, rnd.choice([0, 1, 2]))
    for k in range(1, 5):
        w32(P + 0x20 + 4 * k, enum(0, 9))
    struct.pack_into('<H', m, P + 0x34, rnd.getrandbits(16))
    m[P + 0x36] = rnd.getrandbits(8)
    m[P + 0x37] = rnd.getrandbits(8)
    w32(P + 0x38, rnd.choice([0, 1, 2, 3, 0xFFFFFFFF, 0xFFFFFFFF]))
    w32(P + 0x3C, rnd.choice([1, 2]))
    for t in range(2):
        o = P + 0x40 + 0x30 * t
        w32(o, rnd.getrandbits(32))
        w32(o + 4, enum(0, 5))
        w32(o + 8, rnd.choice([1, 1, enum(0, 20)]))
        w32(o + 12, rnd.choice([0, 0, enum(0, 20)]))
        w32(o + 16, rnd.choice([0, 0, enum(0, 5)]))
        w32(o + 20, rnd.choice([1, 1, enum(0, 20)]))
        w32(o + 24, rnd.choice([0, 0, enum(0, 20)]))
        if t == 0 or rnd.random() < 0.5:
            w32(o + 4, rnd.choice([0, rd(o + 4)]))
        for k in range(4):
            w32(o + 28 + 4 * k, f32(rnd.choice([0.0, 0.5, 1.0, 0.25 + case])))
        w32(o + 44, rnd.choice([0xFFFFFFFF, 0xFFFFFFFF, rnd.randint(0, 20)]))
    struct.pack_into('<H', m, P + 0xA0, rnd.choice([0, rnd.getrandbits(16), 0x0F00 | rnd.getrandbits(8)]))
    vc = rnd.choice([0, 0, 1, 2, 3, 16, 17, 0xFFFFFFFF])
    w32(P + 0xA4, vc)
    for k in range(4 * 4):
        w32(P + 0xA8 + 4 * k, 0x100000 * (k + 1) + rnd.getrandbits(12) + case)
    w32(P + 0xE8, rnd.choice([0, 1, 2]))
    for k in range(4):
        w32(P + 0xEC + 4 * k, rnd.getrandbits(32))
    w32(P + 0xFC, f32(1.5 + case))
    w32(P + 0x100, rnd.getrandbits(32))
    w32(P + 0x104, rnd.choice([0, 0, 1, 5]))
    w32(P + 0x108, rnd.choice([0, 1, 1, 2]))
    w32(P + 0x10C, rnd.choice([0, 1, 2]))
    w32(P + 0x110, f32(2.0 + case))

    # the cache: per group equal to the pending values or not
    def same():
        return rnd.random() < 0.4

    struct.pack_into('<QQ', m, 0x240, base + 0x3000000, base + 0x3000100)
    for t in range(2):
        src = P + 0x40 + 0x30 * (0 if rd(P + 0x38) == 0xFFFFFFFF else t)
        for k in range(12):
            w32(0x254 + 0x30 * t + 4 * k, rd(src + 4 * k) if same() or same() else rnd.getrandbits(32))
    w32(0x2B4, rnd.getrandbits(2))
    for k in range(3):
        w32(0x2C8 + 4 * k, rd(P + 8 + 4 * k) if same() or same() else rnd.getrandbits(32))
    for k in range(5):
        w32(0x2D4 + 4 * k, rd(P + 0x20 + 4 * k) if same() or same() else rnd.getrandbits(32))
    struct.pack_into('<H', m, 0x308, rnd.choice([0, rnd.getrandbits(14)]))
    m[0x30A] = rnd.getrandbits(3)
    m[0x30E] = m[P + 4] if same() else rnd.getrandbits(8)
    m[0x30F] = m[P + 5] if same() else rnd.getrandbits(8)
    w32(0x310, rd(P + 0xE8) if same() else rnd.getrandbits(32))
    for k in range(4):
        w32(0x314 + 4 * k, rd(P + 0x40 + 28 + 4 * k) if same() or same() else f32(9.0 + k))
    w32(0x324, rnd.randint(0, 16))
    w32(0x3CC, rnd.randint(0, 16))
    cnt = 1 if vc == 0 else vc
    w32(0x4D0, cnt if same() or same() else rnd.randint(0, 16))
    src = None if vc == 0 else P + 0xA8
    for i in range(16):
        for k in range(4):
            v = (0, 0, 16384, 16384)[k] if src is None else (rd(src + 16 * i + 4 * k) if i < 4 else 0x777000 + i)
            w32(0x4D4 + 16 * i + 4 * k, v if same() or same() or same() else rnd.getrandbits(32))
    w32(0x5D4, rd(P + 0x10C) if same() else rnd.getrandbits(32))

    chunks = [(self_, bytes(m)), (dev, bytes(0x978) + struct.pack('<Q', cb)), (cb, bytes(0x40))]
    chunks += [(addr, struct.pack('<Q', fn)) for addr, fn in PROCS.items()]
    STATES.append(({0: self_, 1: dev}, chunks, {}))
