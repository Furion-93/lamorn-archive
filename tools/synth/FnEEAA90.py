# Entry states for InitEEAA90 (0x7100EEAA90), hand-made: x0 the effect (owner +0x10 with links, body reference
# +0x20 with the body transform / offset and the LCG state, params +0x30 with two curves (clamp / wrap / none)
# and 0-3 kind weights, rate / carry / offset), x1 the world (camera chain: +0x188 / +0x190 / own handle; the
# camera entity's transform), s0 dt. The clock and day globals vary. EvaluateCurveRaw is a stub; the link
# iterator (Fn_7100085A70) is a stub replayed per call (0-3 hits naming 0x56ADBAB3 entities alive or not, the
# type id native), their jobs pending / busy or not; the point makers write the point list (count, items) of
# the second list; the spawner, scatter and dimmer are stubs.
#   tools/synthsnap.py 0x7100EEAA90 tools/synth/FnEEAA90.py
#   MP4_EQUIV_VOIDRET=1 tools/equiv.py 0x7100EEAA90 --real --no-step-in --no-build --native 0x7100F18270,0x7100F52440
import random
import struct

T_DIM, T_OTHER = 0x7100F18270, 0x7100F52440
CURVE, ADV, JOBS, RUN, DIM, PTS, SCAT, PROJ, SPAWN = (0x7100018C20, 0x7100085A70, 0x710012075C, 0x710022F6C0,
                                                     0x710023D4A4, 0x7100BCC488, 0x7100A7C750, 0x71001C6390,
                                                     0x7100243600)
FREE = 0x7100F0818C
GENERIC = 0x7100F65B94


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
rnd = random.Random(0xEEAA90)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    world = base + 0x800000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    tab = 0x7780000000
    chunks.append((tab, b'\0' * 0x5000))
    avt = alloc(0x80)
    q = [GENERIC] * 16
    q[0x30 // 8] = FREE
    chunks.append((avt, struct.pack('<16Q', *q)))
    alc = alloc(0x10)
    chunks.append((alc, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, tab)))
    chunks.append((0x710182C368, struct.pack('<Q', alc)))
    chunks += [(0x7101826D70, struct.pack('<I', rnd.randrange(2))), (0x71013BF420, struct.pack('<ff', 6.0, 18.0)),
               (0x71013BECE8, struct.pack('<f', 1.5)), (0x71013BEF18, struct.pack('<f', rnd.choice([0.0, 20.0])))]
    now = alloc(8)
    chunks.append((now, struct.pack('<f', rnd.uniform(0, 30))))
    clk = alloc(0xC0)
    chunks.append((clk, bytes(0xB0) + struct.pack('<Q', now)))
    chunks.append((0x7101874DD8, struct.pack('<Q', clk)))
    # camera
    ch = 0x7000 + case
    cxf = alloc(0x30)
    chunks.append((cxf, struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)])))
    ce = alloc(0x40)
    chunks.append((ce, bytes(0x38) + struct.pack('<Q', cxf)))
    chunks.append((world + 0x570160 + (ch & 0x1FFFF) * 16, struct.pack('<QQ', ce, 0)))
    pa = pb = 0
    kind = rnd.randrange(3)
    if kind == 0:
        pa = alloc(0x20)
        chunks.append((pa, bytes(0x18) + struct.pack('<I', ch)))
    elif kind == 1:
        pb = alloc(0x20)
        chunks.append((pb, bytes(0x18) + struct.pack('<I', ch)))
    cam = alloc(0x1A0)
    chunks.append((cam, bytes(8) + struct.pack('<I', ch if kind == 2 else 0xFFFF) + bytes(0x188 - 0xC) + struct.pack('<QQ', pa, pb)))
    cref = alloc(0x10)
    chunks.append((cref, struct.pack('<QQ', 0, cam)))
    chunks.append((world + 0x6F0298, struct.pack('<Q', cref)))
    # params with two curves
    prm = alloc(0x100)
    pbuf = bytearray(0xC0)
    nk = rnd.choice([0, 1, 2, 3])
    wts = alloc(4 * max(nk, 1))
    chunks.append((wts, struct.pack('<%di' % max(nk, 1), *[rnd.choice([0, 1, 3, -2, 5]) for _ in range(max(nk, 1))])))
    struct.pack_into('<i4xQ', pbuf, 0x48, nk, wts)
    for off in (0x58, 0x88):
        struct.pack_into('<ff', pbuf, off + 0x20, *rnd.choice([(0.0, 1.0), (0.2, 0.8), (1.0, 1.0)]))
        pbuf[off + 0x2A] = rnd.choice([0, 1, 2])
    struct.pack_into('<f', pbuf, 0xBC, rnd.uniform(0, 2))
    chunks.append((prm, bytes(pbuf)))
    rets += [(CURVE, 0, 32, fb(rnd.choice([0.3, 1.0, 1.5, -0.4, 2.7]))), (CURVE, 1, 32, fb(rnd.uniform(-1, 4)))]
    # links and the iterator
    lk = alloc(0x30 * 4)
    chunks.append((lk, bytes(0x30 * 4)))
    lc = rnd.randint(0, 3)
    own = alloc(0x60)
    chunks.append((own, bytes(0x50) + struct.pack('<i4xQ', lc, lk)))
    nh = rnd.randint(0, 3) if lc else 0
    seq = [lk + 0x30 * j for j in range(nh)] + [lk + 0x30 * lc]
    jvt = alloc(0xA0)
    chunks.append((jvt, struct.pack('<20Q', *([T_DIM] * 19 + [JOBS]))))
    for j, cur in enumerate(seq):
        hh = 0x7400 + case * 8 + j
        mems += [(ADV, j, 1, 0, 8, cur), (ADV, j, 1, 0x60, 4, hh)]
        if j < nh:
            e = alloc(0x40)
            chunks.append((e, struct.pack('<Q', jvt if r(0.85) else alloc(0x10)) + bytes(0x10) +
                           struct.pack('<IB', hh, 2 if r(0.9) else 6)))
            chunks.append((world + 0x570160 + (hh & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
            st = alloc(0x10)
            chunks.append((st, struct.pack('<Qi', 0, rnd.choice([0, 0, 1]))))
            jo = alloc(0x180)
            chunks.append((jo, bytes(0x18) + struct.pack('<Q', st) + bytes(0x178 - 0x20) + bytes([rnd.randrange(2)])))
            jp = alloc(8)
            chunks.append((jp, struct.pack('<Q', jo)))
            rets.append((JOBS, j, 0, jp if r(0.85) else 0))
    # body, rng
    body = alloc(0x40)
    chunks.append((body, struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)]) + struct.pack('<3f', 1.0, 2.0, 3.0)))
    rng = alloc(8)
    chunks.append((rng, struct.pack('<I', rnd.randrange(1 << 32))))
    bref = alloc(0xA0)
    chunks.append((bref, bytes(0x38) + struct.pack('<Q', body) + bytes(0x50) + struct.pack('<Q', rng)))
    # the projected points (second list, written by the stub)
    npt = rnd.choice([0, 1, 4, 9])
    pbuf2 = alloc(12 * max(npt, 1))
    chunks.append((pbuf2, struct.pack('<%df' % (3 * max(npt, 1)), *[rnd.uniform(-5, 5) for _ in range(3 * max(npt, 1))])))
    mems += [(PROJ, 0, 1, 0, 4, npt), (PROJ, 0, 1, 0x620, 8, pbuf2)]
    if r(0.3):
        mems.append((PROJ, 0, 1, 0x618, 8, alloc(0x20)))
    mems.append((SCAT, 0, 0, 0, 4, rnd.randrange(1 << 32)))
    if r(0.3):
        mems.append((SCAT, 0, 4, 0x618, 8, alloc(0x20)))
    s = bytearray(0xE0)
    struct.pack_into('<Q', s, 0x10, own)
    struct.pack_into('<Q', s, 0x20, bref)
    struct.pack_into('<Q', s, 0x30, prm)
    struct.pack_into('<ffff', s, 0xC8, 0.5, rnd.choice([0.0, 2.0, 30.0]), rnd.uniform(0, 1), 4.0)
    self = alloc(0xE0)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world}, chunks, {'ret': rets, 'mem': mems}, {0: fb(rnd.choice([0.016, 0.1, 1.0]))}))
