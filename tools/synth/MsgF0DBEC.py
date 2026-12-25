# Entry states for OnMessageF0DBEC (0x7100F0DBEC), hand-made: the message types (ACMP / ICMP / ACTV /
# ICTV / XDEL / others), self flags around the alive state 0xD8 and the active bits, self as its own
# owner or not; for XDEL a few tracked slots (handle -1, done, unarmed, dead, other type, mode 3 or not,
# 0..3 referred objects alive or not, of the skipped type or not, receiver delegates plain or virtual),
# the global focus equal to the id or not, a listener or none.
#   tools/synthsnap.py 0x7100F0DBEC tools/synth/MsgF0DBEC.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100F0DBEC --real --no-step-in --max-insns 120000
import os
import random
import struct

A = 0x7700000000
HANDLE = 0x71012ABC28    # reads [x2]: the message
TYPE_E = 0x71000FC970
TYPE_O = 0x710011E2D8
RECV = 0x710014D92C
LISTEN = 0x71001C047C
NULLRES = 0x7101825338
FOCUS = 0x71018272A8
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0xF0DBEC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
TYPES = [0x41434D50, 0x49434D50, 0x41435456, 0x49435456, 0x5844454C, 0x5844454C, 0x5844454C, 0x49434D4F,
         0x41434D51, 0x1234]

for case in range(128):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks, ret, mem = [], [], []
    used = set()

    def slot():
        while True:
            i = rng.randrange(1, 0x1FFFF)
            if i not in used:
                used.add(i)
                return i

    vt = misc
    chunks.append((vt, q(*[HANDLE] * 8)))
    myid = rng.randrange(1 << 32)
    sb = bytearray(0x98 + 0x18 * 0x1000)
    struct.pack_into('<QQQI', sb, 0, vt, 0, 0, myid)
    sb[0x1C] = rng.choice([0xD8, 0xD0, 0xD8 | 6, 0xC8, 0xE0, 0x18, 0xDE, 0xD0, 0xC0]) | rng.choice([0, 1])
    if rng.random() < 0.4:
        sb[0x1C] = rng.randrange(256)
    struct.pack_into('<Q', sb, 0x20, self_ if rng.random() < 0.5 else misc + 0x50)
    lis = misc + 0x100 if rng.random() < 0.7 else 0
    if lis:
        chunks.append((lis, q(misc + 0x140)))
        chunks.append((misc + 0x140, q(LISTEN) * 4))
    struct.pack_into('<Q', sb, 0x48, lis)
    for i in range(0x1000):
        struct.pack_into('<I', sb, 0x98 + 0x18 * i, 0xFFFFFFFF)
    mtype = rng.choice(TYPES)
    if mtype == 0x5844454C:
        vte = misc + 0x200
        vto = misc + 0x240
        chunks += [(vte, q(TYPE_E) * 4), (vto, q(TYPE_O) * 4)]
        ne = no = 0
        for k in range(rng.choice([1, 2, 3])):
            i = rng.randrange(0x1000)
            ie = slot()
            h = ie | (rng.randrange(0x7FFF) << 17)
            kind = rng.choice(['ok'] * 6 + ['done', 'unarmed', 'dead', 'neg'])
            struct.pack_into('<I', sb, 0x98 + 0x18 * i, h if kind != 'neg' else 0xFFFFFFFF)
            sb[0x98 + 0x18 * i + 0x14] = 0 if kind == 'unarmed' else rng.choice([1, 2])
            sb[0x98 + 0x18 * i + 0x15] = 1 if kind == 'done' else 0
            e = misc + 0x10000 + k * 0x10000
            mode = misc + 0x8000 + k * 0x4000
            chunks.append((mode, bytes(0x3DB4) + struct.pack('<i', 3 if rng.random() < 0.8 else 2)))
            nref = rng.choice([0, 1, 2, 3])
            refs = e + 0x800
            eb = bytearray(0xC0)
            struct.pack_into('<QQQI', eb, 0, vte, 0, 0, h if kind != 'dead' else h ^ 0x20000)
            eb[0x1C] = 2 | (rng.randrange(32) << 3)
            struct.pack_into('<Q', eb, 0x90, mode)
            struct.pack_into('<iIQ', eb, 0xA8, nref, 0, refs)
            chunks.append((e, bytes(eb)))
            chunks.append((world + 0x570160 + ie * 16, q(e, 0)))
            ret.append((TYPE_E, ne, 0, 0x749749F1 if rng.random() < 0.85 else 0x749749F2))
            ne += 1
            hs = []
            for r in range(nref):
                io = slot()
                ho = io | (rng.randrange(0x7FFF) << 17)
                o = e + 0x1000 + r * 0x1000
                own = o + 0x200
                rcv = misc + 0x80000 + (k * 4 + r) * 0x10000
                ob = bytearray(0x40)
                alive = rng.random() < 0.85
                struct.pack_into('<QQQI', ob, 0, vto, 0, 0, ho if alive else ho ^ 0x40000)
                ob[0x1C] = 2 | (rng.randrange(32) << 3)
                struct.pack_into('<Q', ob, 0x20, own)
                chunks.append((o, bytes(ob)))
                chunks.append((own, bytes(0x90) + q(rcv)))
                dobj = rcv + 0x8000
                chunks += [(dobj, q(dobj + 0x40, dobj + 0x40)), (dobj + 0x40, q(RECV) * 4)]
                virt = rng.random() < 0.3
                adj = rng.choice([0, 0x10])
                chunks.append((rcv + 0x3FF0, q(dobj, 8 if virt else RECV, adj | (1 if virt else 0))))
                chunks.append((world + 0x570160 + io * 16, q(o, 0)))
                if alive:
                    ret.append((TYPE_O, no, 0, 0x351763D9 if rng.random() < 0.2 else 7))
                    no += 1
                hs.append(ho if rng.random() < 0.9 else 0xFFFFFFFF)
            chunks.append((refs, struct.pack('<%dI' % (nref + 1), *hs, 0)))
    chunks.append((self_, bytes(sb)))
    chunks.append((NULLRES, q(misc + 0x300) + struct.pack('<iI', 1000, 0)))
    chunks.append((misc + 0x300, q(0x71000FC970) * 4))
    chunks.append((FOCUS, struct.pack('<I', myid if rng.random() < 0.5 else myid ^ 1)))
    msg = misc + 0x400
    chunks.append((msg, bytes(0x40) + struct.pack('<I', mtype) + bytes(0x1C)))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: msg}, chunks, {'ret': ret, 'stack': [(RECV, n, 1, 0, 0, 0)
                                                                                   for n in range(12)]}, {}))
