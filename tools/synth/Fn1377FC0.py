# Entry states for HandleMessage1377FC0 (0x7101377FC0), hand-made: x0 the filter (passes +0x300 / +0x308
# present or not, the entry list, three shared textures with their owners at 1 or 2 references), x2 the
# message (kinds 0-26, mostly 5; payload with mode 0-4, a flag, 0-4 entries, a shared texture). For kind 5 the
# output and scene targets (globals 0x7101831EA0 / 0x7101831EC0, same or different size) hand out one of two
# textures per call (owners at 1 or 2 references), the context global has a queue; the pass create / init /
# draw / reset, the view, the blit, the barrier pointer, SetStates and the forwarders are stubs; the owning
# pointers' assign / destroy run natively.
#   tools/synthsnap.py 0x7101377FC0 tools/synth/Fn1377FC0.py
#   MP4_EQUIV_VOIDRET=1 MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x7100468160=8,0x7101378E00=8 tools/equiv.py 0x7101377FC0 --real \
#       --no-step-in --no-build --native 0x71004684EC,0x710046819C,0x7101378E3C,0x71009C0640
import random
import struct

GETTEX, DESTROY, DELETE, BARRIER = 0x710078FCAC, 0x710006D678, 0x7100F0818C, 0x71000D7EA0
CREATE_A, CREATE_B, INIT_B, RESET_B, VIEW = 0x7100468160, 0x7101378E00, 0x710137C808, 0x7101378EC8, 0x7100139040

STATES = []
rnd = random.Random(0x1377FC0)
for case in range(500):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems = [], [], []
    dvt = alloc(0x20)
    chunks.append((dvt, struct.pack('<4Q', DESTROY, DESTROY, DESTROY, DESTROY)))

    def owner():
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', dvt, rnd.choice([1, 2]))))
        return o

    texs = [alloc(0x20), alloc(0x20)]
    for t in texs:
        chunks.append((t, bytes(0x20)))
    # render targets
    tvt = alloc(0x40)
    chunks.append((tvt, struct.pack('<8Q', *([GETTEX] * 8))))
    w, h = rnd.choice([(1280, 720), (640, 360)]), None
    for g in (0x7101831EA0, 0x7101831EC0):
        rt = alloc(0x20)
        x0, y0 = rnd.choice([0, 0, 8]), 0
        sz = w if r(0.5) else rnd.choice([(1280, 720), (640, 360), (1280, 360)])
        chunks.append((rt, struct.pack('<Q4x4i', tvt, x0, y0, x0 + sz[0], y0 + sz[1])))
        chunks.append((g, struct.pack('<QQ', rt, owner())))
    for i in range(6):
        mems.append((GETTEX, i, 8, 0, 8, rnd.choice(texs)))
        mems.append((GETTEX, i, 8, 8, 8, owner()))
    ctx = alloc(0xA00)
    q = alloc(0x40)
    chunks.append((ctx, bytes(0x620) + bytes([rnd.randrange(256)]) + bytes(0x978 - 0x621) + struct.pack('<Q', q)))
    chunks.append((0x710182E500, struct.pack('<Q', ctx)))
    chunks.append((0x710182E6B0, struct.pack('<Q', BARRIER)))
    # passes
    pa, pb = alloc(0x40), alloc(0x40)
    mems.append((CREATE_A, 0, 8, 0, 8, pa))
    mems.append((CREATE_B, 0, 8, 0, 8, pb))
    rets.append((INIT_B, 0, 0, rnd.randrange(2)))
    mems.append((RESET_B, 0, 0, 0, 8, 0))
    vvt = alloc(0x20)
    chunks.append((vvt, struct.pack('<4Q', DELETE, DELETE, DELETE, DELETE)))
    view = alloc(0x20)
    chunks.append((view, struct.pack('<Q', vvt)))
    mems.append((VIEW, 0, 8, 0, 8, view if r(0.8) else 0))
    # filter
    s = bytearray(0xD40)
    struct.pack_into('<QQ', s, 0x300, pa if r(0.4) else 0, pb if r(0.4) else 0)
    for off in range(0xC24, 0xCA0, 4):
        struct.pack_into('<I', s, off, rnd.getrandbits(32))
    for off in (0xCA0, 0xCB0, 0xD18):
        struct.pack_into('<QQ', s, off, rnd.choice(texs), owner())
    self = alloc(0xD40)
    chunks.append((self, bytes(s)))
    # message
    kind = rnd.choice(list(range(27)) + [5] * 25)
    d = bytearray(0x80)
    for off in range(0xC, 0x80, 4):
        struct.pack_into('<I', d, off, rnd.getrandbits(32))
    if kind == 5:
        struct.pack_into('<IB', d, 0xC, rnd.choice([0, 1, 1, 2, 2, 2, 3, 4]), rnd.randrange(2))
    if kind == 4:
        struct.pack_into('<i', d, 0xC, rnd.randint(0, 4))
    if kind in (17, 18, 19):
        struct.pack_into('<QQ', d, 0x10, rnd.choice(texs + [alloc(0x10)]), owner())
    data = alloc(0x80)
    chunks.append((data, bytes(d)))
    msg = alloc(0x10)
    chunks.append((msg, struct.pack('<I4xQ', kind, data)))
    STATES.append(({0: self, 1: 0x1234, 2: msg}, chunks, {'ret': rets, 'mem': mems}))
