# Entry states for CameraFrame1328E8C (0x7101328E8C, src/camera/CameraFrame1328E8C.cpp), hand-made: the
# component (loader stage 0..5, camera mode 0..9, alt flag, guids, assets, items, bit vectors, the camera block
# at +0x6FB8), the context's tables (camera object with view and matrix, the entry list, the scene and record
# tables), entities for the notifications, connections. The guid search runs natively, the other callees are
# stubs that give results:
#   tools/synthsnap.py 0x7101328E8C tools/synth/CameraFrame1328E8C.py
#   MP4_EQUIV_POINTEE_AT=0x71000E9EE0=16 MP4_EQUIV_ARITY=$(ARITY below) tools/equiv.py 0x7101328E8C --real --no-step-in --native 0x71001B1EF0 \
#   --max-insns 400000 --max-calls 3000
# 0 different at 74 % / 72 % (weak note only), 16 of 24 mutants strong.
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402
from _entityworld import Builder, TYPE_FNS, no_frame_writes  # noqa: E402

BASE = 0x7700000000
CONNTYPE = 0x7101059564  # returns 0x0A78C2DD
STUBS = dict(
    DESTROYRES=0x7100019F00, RESOLVE=0x7100881A74, BIND=0x71008C4D68, BIND2=0x710091E37C, READY=0x7100D152DC,
    ASSETGET=0x7100058990, FINISH=0x7100219B0C, FREEMODE=0x710087F44C, ORBIT=0x710087E688, FOLLOW=0x710087F95C,
    APPLY=0x710087FF48, RECFLAG=0x710021AB40, MODEALT=0x71007542C4, MODEBASE=0x7100921984, RAY=0x710132CAB0,
    PICKDONE=0x710132CCC8, SELECT=0x710132D320, KNOWN=0x710132C870, POINTGUID=0x71001B2D04, IDS=0x710018F940,
    FINDA=0x71001B32D0, BOXHIT=0x71003AEF10, RAYMESH=0x7100B6D770, ALIAS=0x7100EC9188, BROADCAST=0x7100241B50,
    INDEXNAME=0x7100D3BF00, SETLINK=0x710011D1C8, LINKCHANGED=0x71004061D4, NOTIFY=0x71003C747C,
    DESTROYEVT=0x71000C4DC4, FIRE=0x71000E9EE0, NEWA=0x71000227C0, HEAPFREE=0x71004B3B14, MESHOK=0x710027B010,
    PMF=0x71004B85D4)
FINDGUID = 0x71001B1EF0
HEAP_REGIONS, DEFAULT_ALLOC, NULLRES, NULLGOT = 0x710182C348, 0x710182C368, 0x7101825338, 0x7101822E08
KEYS = {0x7101A9E41C: 0x41C, 0x7101A9E418: 0x418, 0x7101A9C768: 0, 0x7101A9E468: 0x468, 0x7101A9E46C: 0x46C}
ARITY = ','.join('0x%X=%s' % kv for kv in (
    (STUBS['DESTROYRES'], '1:0'), (STUBS['RESOLVE'], '3:0'), (STUBS['BIND'], '3:0'), (STUBS['BIND2'], '3:0'),
    (STUBS['READY'], '1:0'), (STUBS['FINISH'], '3:0'), (STUBS['FREEMODE'], '2:1'), (STUBS['ORBIT'], '2:1'),
    (STUBS['FOLLOW'], '2:1'), (STUBS['APPLY'], '2:0'), (STUBS['RECFLAG'], '2:0'), (STUBS['MODEALT'], '2:1'),
    (STUBS['MODEBASE'], '2:0'), (STUBS['RAY'], '1:0'), (STUBS['PICKDONE'], '4:0'), (STUBS['SELECT'], '4:0'),
    (STUBS['KNOWN'], '2:0'), (STUBS['POINTGUID'], '5:0'), (STUBS['IDS'], '3:0'), (STUBS['FINDA'], '2:0'),
    (STUBS['BOXHIT'], '4:0'), (STUBS['RAYMESH'], '6:0'), (STUBS['ALIAS'], '2:0'), (STUBS['BROADCAST'], '3:0'),
    (STUBS['INDEXNAME'], '2:0'), (STUBS['SETLINK'], '4:0'), (STUBS['LINKCHANGED'], '3:0'), (STUBS['NOTIFY'], '3:0'),
    (STUBS['DESTROYEVT'], '1:0'), (STUBS['HEAPFREE'], '2:0'), (STUBS['MESHOK'], '1:0'), (STUBS['PMF'], '3:0')))
STATES = []


def state(case, rnd):
    ctx = BASE + 0x40000000
    b = Builder(BASE + 0x100000000, ctx)
    ret, stack = [], []

    def maybe(p=0.5):
        return rnd.random() < p

    def f(v):
        return struct.pack('<f', v)

    def obj(slots, size=0x80):
        o, vt = b.alloc(), b.alloc()
        b.put(o, struct.pack('<Qq', vt, 1000) + bytes(size - 16))
        for off, fn in slots:
            b.put(vt + off, struct.pack('<Q', fn))
        return o

    guids = [(rnd.getrandbits(32) | 1, rnd.getrandbits(32)) for _ in range(6)]

    def g(k):
        return struct.pack('<QQ', *guids[k])

    # globals
    b.put(NULLRES, struct.pack('<Qq', obj([]), 1000))
    b.put(NULLGOT, struct.pack('<Q', NULLRES))
    for a, v in KEYS.items():
        b.put(a, struct.pack('<I', v))
    rtab = b.alloc()
    b.put(HEAP_REGIONS, struct.pack('<QQQ', BASE, 0, rtab))
    b.put(rtab, bytes(0x10000))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', obj([(0x30, STUBS['HEAPFREE'])])))

    # tables
    tabsobj, tables = b.alloc(), b.alloc()
    b.put(ctx + 0x10, struct.pack('<Q', tabsobj))
    b.put(tabsobj + 8, struct.pack('<Q', tables))
    plist = b.alloc()
    b.put(ctx + 0x30, struct.pack('<Q', plist))
    node = 0
    if maybe(0.4):
        node = b.alloc()
        b.put(node + 0x10, struct.pack('<QQQq', 0, obj([]), STUBS['PMF'], 0))
    b.put(plist + 0x90, struct.pack('<Q', node))
    camobj, view = b.alloc(), b.alloc()
    cb = bytearray(0x300)
    struct.pack_into('<12f', cb, 0, *[rnd.uniform(-1, 1) for _ in range(12)])
    struct.pack_into('<Q', cb, 0x1A0, view if maybe(0.9) else 0)
    b.put(camobj, bytes(cb))
    nvg = rnd.choice([0, 1, 2, 3])
    vg = b.alloc()
    b.put(vg, b''.join(g(rnd.randrange(6)) for _ in range(max(nvg, 1))))
    b.put(view + 0x40, g(0) + struct.pack('<i4xQ', nvg, vg))
    # entry list (0x258 entries)
    nent = rnd.choice([1, 2, 3])
    ents = b.alloc()
    eb = bytearray(0x258 * nent)
    for k in range(nent):
        o = 0x258 * k
        eb[o:o + 16] = g(k if k else 0)
        struct.pack_into('<i', eb, o + 0x2C, 1 if k == 0 or maybe(0.5) else 0)
        eb[o + 0xA0:o + 0xB0] = g(0)
        struct.pack_into('<QQ', eb, o + 0x34, rnd.getrandbits(64), rnd.getrandbits(64))
        struct.pack_into('<QQQ', eb, o + 0x10, b.alloc(), 0, rnd.randrange(4))
        for j, off in enumerate((0x50, 0x60, 0x70)):
            struct.pack_into('<f', eb, o + off, rnd.uniform(-5, 5))
    b.put(ents, bytes(eb))
    elist = b.alloc()
    b.put(elist, struct.pack('<i4xQ', nent, ents))
    b.put(tables + 0x7F5D0, struct.pack('<QQ', camobj, elist))
    vtbl = b.alloc()
    b.put(vtbl + 0x48, struct.pack('<i4xQ8xQ', 0, b.alloc(), 0))
    b.put(tables + 0x7F5F0, struct.pack('<Q', vtbl))
    # scene / record table
    tab2 = b.alloc() if maybe(0.85) else 0
    if tab2:
        n2 = rnd.choice([1, 2])
        tg = b.alloc()
        b.put(tg, b''.join(sorted([g(k) for k in range(n2)])))
        recs = b.alloc()
        rb = bytearray(0xF8 * 2)
        for k in range(2):
            rb[0xF8 * k + 0xC8] = rnd.choice([0, 0, 1])
            struct.pack_into('<i4xQ', rb, 0xF8 * k + 0x10, 0, 0)
            struct.pack_into('<i4xQ', rb, 0xF8 * k + 0x38, 0, 0)
        b.put(recs, bytes(rb))
        b.put(tab2 + 0x188, struct.pack('<i4xQ8xQ', n2, tg, recs if maybe(0.85) else 0))
        keys = sorted(rnd.sample(range(1, 50), 2))
        kt, d98 = b.alloc(), b.alloc()
        b.put(kt, b''.join(struct.pack('<I16x', k) for k in keys))
        db = bytearray(0x98 * 2)
        for k in range(2):
            db[0x98 * k + 0x80] = rnd.choice([0, 1])
            struct.pack_into('<3f', db, 0x98 * k + 0x84, *[rnd.uniform(-3, 3) for _ in range(3)])
            db[0x98 * k + 0x30:0x98 * k + 0x40] = g(rnd.choice([0, 1, 5]))
        b.put(d98, bytes(db))
        b.put(tab2 + 0xA200, struct.pack('<i4xQ8xQ', 2, kt, d98 if maybe(0.8) else 0))
        idl = b.alloc()
        b.put(idl, b''.join(struct.pack('<I16x', rnd.choice(keys + [99])) for _ in range(2)))
        stack.append((STUBS['IDS'], 0, 2, 0, 4, rnd.choice([0, 1, 2])))
        stack.append((STUBS['IDS'], 0, 2, 8, 8, idl))
    b.put(tables + 0x81C20, struct.pack('<Q', tab2))

    # component
    self_ = b.alloc()
    sb = bytearray(0x7400)
    # connections
    nconn = rnd.choice([0, 2, 4])
    conns = b.alloc()
    cnb = bytearray(0x40 * max(nconn, 1))
    for k in range(nconn):
        struct.pack_into('<I', cnb, 0x40 * k, rnd.choice([0x41C, 0x418, 0x468, 0x46C, 0]))
        co = obj([(0x10, CONNTYPE)])
        b.put(co + 8, bytes([rnd.choice([0, 1])]))
        struct.pack_into('<Q', cnb, 0x40 * k + 0x20, co)
    b.put(conns, bytes(cnb))
    cdef = b.alloc()
    b.put(cdef + 0x30, struct.pack('<i4xQ', nconn, conns))
    struct.pack_into('<Q', sb, 0x10, cdef)
    struct.pack_into('<I', sb, 0x18, rnd.getrandbits(16))
    ent = b.alloc()
    b.put(ent + 0x38, struct.pack('<Q', b.alloc()))
    b.put(ent + 0x90, struct.pack('<Q', b.alloc()))
    struct.pack_into('<Q', sb, 0x20, ent)
    cfg = b.alloc()
    cfgb = bytearray(0x400)
    struct.pack_into('<3f', cfgb, 0x58, *[rnd.uniform(0, 1) for _ in range(3)])
    cfgb[0x64:0x74] = g(rnd.choice([0, 1, 2]))
    cfgb[0x74:0x84] = g(rnd.choice([0, 1]))
    struct.pack_into('<3f', cfgb, 0x2A0, *[rnd.uniform(0, 1) for _ in range(3)])
    struct.pack_into('<I', cfgb, 0x338, rnd.choice([0x1344B4AA, 5]))
    struct.pack_into('<fff', cfgb, 0x37C, rnd.uniform(5, 50), rnd.uniform(0.1, 2), rnd.uniform(0.5, 2))
    struct.pack_into('<f', cfgb, 0x38C, rnd.uniform(-90, 90))
    for off in (0x34C, 0x350, 0x3A0, 0x3C4):
        struct.pack_into('<f', cfgb, off, rnd.uniform(0.5, 2))
    b.put(cfg, bytes(cfgb))
    struct.pack_into('<Q', sb, 0x30, cfg)
    bits = b.alloc()
    nb = rnd.choice([0, 8, 40])
    nw = (nb + 31) // 32
    words = b.alloc()
    b.put(words, b''.join(struct.pack('<I', rnd.getrandbits(32)) for _ in range(max(nw, 1))))
    b.put(bits + 0x3E8, struct.pack('<I4xiiQ', nb, nw, nw + rnd.choice([0, 1]), words))
    b.put(bits + 0x430, struct.pack('<i12xQ', rnd.choice([0, 4]), words))
    struct.pack_into('<Q', sb, 0xC0, bits)
    scene = b.alloc()
    ns = rnd.choice([0, 1, 2])
    sg = b.alloc()
    b.put(sg, b''.join(sorted([g(k) for k in range(max(ns, 1))])))
    items = b.alloc()
    ib = bytearray(0x68 * max(ns, 1))
    for k in range(ns):
        o = 0x68 * k
        ib[o:o + 16] = g(k)
        struct.pack_into('<ii', ib, o + 0x28, rnd.choice([-1, 0, 1, 3]), rnd.choice([-1, 0, 2]))
        struct.pack_into('<I', ib, o + 0x34, rnd.getrandbits(8))
        for off in (0x48, 0x58):
            mesh = obj([(0x20, STUBS['MESHOK'])]) if maybe(0.7) else 0
            if mesh:
                bb = b.alloc()
                lo = [rnd.uniform(-3, 0) for _ in range(3)]
                b.put(bb, b''.join(f(x) for x in lo + [x + rnd.uniform(0, 3) for x in lo]))
                b.put(mesh + 0x30, struct.pack('<Q', bb))
            struct.pack_into('<QQ', ib, o + off, mesh, obj([]))
    b.put(items, bytes(ib))
    b.put(scene + 0x18, struct.pack('<i4xQi4xQ', ns, sg, ns, items))
    struct.pack_into('<Q', sb, 0xD8, scene)
    sb[0xE0] = 1
    for off in (0x180, 0x1A0, 0x1C0, 0x1F8, 0x218):
        a = b.alloc()
        b.put(a + 0x38, struct.pack('<Q', b.alloc() if maybe(0.9) else 0))
        struct.pack_into('<QQQ', sb, off, a, 1 if maybe(0.9) else 0, b.alloc() if maybe(0.5) else 0)
    sb[0x230] = rnd.choice([0, 1])
    nitems = rnd.choice([0, 1, 2])
    struct.pack_into('<i', sb, 0x268, nitems)
    for k in range(nitems):
        o = 0x270 + 0x90 * k
        struct.pack_into('<I', sb, o, rnd.choice([0, 1]))
        sb[o + 0x18] = rnd.choice([0, 1])
    st = 0x6EA0
    handles = []
    for k in range(3):
        h = 0x40100 + 0x10 * k + case
        t = [0xA7DB53C1, 0xA7DB53C1, 0x05DD288E][k]
        if maybe(0.8):
            e = b.entity(h, {0x10: t}, flags=rnd.choice([0xDA, 0xD8 | 2, 2]))
            eo = b.alloc()
            b.put(eo + 0xA, bytes([rnd.choice([0, 1])]))
            b.put(e + 0x20, struct.pack('<Q', ent))
            b.put(e + 0x30, struct.pack('<QBBxxxxxxQ', eo, rnd.choice([0, 1]), rnd.choice([0, 0, 1]), 0))
            b.put(e + 0x50, struct.pack('<II', rnd.getrandbits(4), rnd.getrandbits(4)))
        handles.append(h if maybe(0.9) else 0xFFFFFFFF)
    struct.pack_into('<III', sb, st, *handles)
    struct.pack_into('<IiiI', sb, st + 0x30, rnd.choice([0, nb]), 0, rnd.choice([0, nw]), rnd.choice([0, nw]))
    struct.pack_into('<Q', sb, st + 0x40, words)
    sb[0x6F28:0x6F38] = g(rnd.choice([0, 1, 2])) if maybe(0.7) else bytes(16)
    sb[0x6F58:0x6F68] = g(rnd.choice([0, 1])) if maybe(0.6) else bytes(16)
    sb[0x6F68:0x6F78] = g(1) if maybe(0.5) else bytes(16)
    sb[0x6F78:0x6F88] = g(2) if maybe(0.15) else bytes(16)
    sb[0x6F48:0x6F58] = g(0) if maybe(0.85) else g(1)
    sb[0x6F88:0x6F98] = g(0) if maybe(0.3) else bytes(16)
    struct.pack_into('<II', sb, 0x6F98, rnd.choice([0, 1, 2, 3, 4, 4, 4, 4, 4, 4, 5]),
                     rnd.choice([0, 1, 2, 3, 3, 3, 4, 8]))
    struct.pack_into('<I', sb, 0x6FA4, rnd.choice([0, 0, 1]))
    cam = 0x6FB8
    struct.pack_into('<fffff', sb, cam + 0x10, rnd.uniform(1, 20), rnd.uniform(30, 90), *[rnd.uniform(-3, 3) for _ in range(3)])
    struct.pack_into('<f', sb, cam + 0x34, rnd.uniform(1, 20))
    struct.pack_into('<3f', sb, cam + 0x3C, *[rnd.uniform(-3, 3) for _ in range(3)])
    struct.pack_into('<I', sb, cam + 0x2F4, rnd.choice([0, 1]))
    struct.pack_into('<I', sb, cam + 0x328, rnd.choice([0, 1, 2]))
    struct.pack_into('<f', sb, cam + 0x334, rnd.uniform(-1, 1))
    struct.pack_into('<iiiii', sb, cam + 0x344, rnd.getrandbits(4), 0, 0, rnd.choice([-1, 2, 0x20]), 0)
    struct.pack_into('<ii', sb, cam + 0x354, rnd.choice([-1, 3]), rnd.choice([-1, -1, 2]))
    for o in range(0x360, 0x36B):
        sb[cam + o] = rnd.choice([0, 0, 1])
    b.put(self_, bytes(sb))

    # stubs
    for k in range(8):
        buf = b.alloc()
        b.put(buf, bytes(0x400))
        ret.append((STUBS['NEWA'], k, 0, buf))
    for k in range(6):
        ao = b.alloc()
        b.put(ao + 8, struct.pack('<Q', b.alloc() if maybe(0.8) else 0))
        ret.append((STUBS['ASSETGET'], k, 0, ao))
    ret.append((STUBS['READY'], 0, 0, rnd.choice([0, 1, 1])))
    for k in range(8):
        r = b.alloc()
        b.put(r, bytes([rnd.choice([0, 1])]))
        ret.append((STUBS['RECFLAG'], k, 0, r if maybe(0.6) else 0))
    ret.append((STUBS['KNOWN'], 0, 0, rnd.choice([0, 1])))
    for k in range(4):
        ret.append((STUBS['POINTGUID'], k, 0, rnd.choice([0, 1, 1])))
        for j, v in enumerate(guids[rnd.randrange(6)]):
            stack.append((STUBS['POINTGUID'], k, 4, 8 * j, 8, v))
        ret.append((STUBS['RAYMESH'], k, 0, rnd.choice([2, 2, 0])))
        stack.append((STUBS['RAYMESH'], k, 4, 0, 4, fbits(rnd.uniform(0, 10))))
    ret.append((STUBS['FINDA'], 0, 0, rnd.choice([0xFFFFFFFF, 3])))
    ali = b.alloc()
    b.put(ali, g(rnd.randrange(3)))
    ret.append((STUBS['ALIAS'], 0, 0, ali))
    stack += [(STUBS['RAY'], 0, 8, 4 * j, 4, fbits(rnd.uniform(-2, 2))) for j in range(13)]
    stack += [(STUBS['INDEXNAME'], 0, 0, 0, 8, 0), (STUBS['INDEXNAME'], 0, 0, 8, 8, 0),
              (STUBS['INDEXNAME'], 0, 0, 0x10, 8, 0)]
    for k in range(8):
        ret.append((STUBS['MESHOK'], k, 0, rnd.choice([0, 1, 1])))
    fns = tuple(STUBS.values())
    stack += no_frame_writes(fns, 8)
    stack += [(t, k, 8, 0, 0, 0) for t in fns for k in range(8)]
    dt = rnd.choice([1 / 60.0, 1 / 30.0])
    return {0: self_, 1: ctx}, b.chunks, {'ret': ret, 'stack': stack}, {0: fbits(dt)}


rnd = random.Random(73)
STATES = [state(case, rnd) for case in range(256)]

if os.environ.get('SYNTH_RANGE'):
    lo, hi = map(int, os.environ['SYNTH_RANGE'].split(':'))
    STATES = STATES[lo:hi]
