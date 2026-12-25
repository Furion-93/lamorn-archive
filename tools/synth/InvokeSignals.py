# Entry states for the InvokeScaledSignals functions (util/DeferredSignal.h; src/util/InvokeSignals26D10.cpp),
# hand-made: holder lists of 0 to 3 holders, each with a DeferredSignal at SYNTH_OFF (hex): 0 to 3 listeners
# (plain and virtual member functions), a deque of 0 to 6 requests of every kind (release true / false, link,
# an unknown kind) within one chunk, across two chunks and ending on the last slot of a chunk. The release
# vcall stays a stub (AttachMatrix2FB44C: this, node, bool are compared); in some states it sets the busy
# flag ('mem'), so link requests made then go back into the deque (a free slot, the next chunk, or the
# stubbed chunk append with the spare chunk already in mLast).
#   SYNTH_OFF=4C0 tools/synthsnap.py fn_7100026D10 tools/synth/InvokeSignals.py
#   tools/equiv.py fn_7100026D10 --real --no-step-in   (also Fn_7100027310 6C0, Fn_7100027610 7C0, Fn_7100027910 1C0,
#   Fn_7100027F10 3C0, Fn_7100E828F0 DC0)
#   SYNTH_OFF=19C0 SYNTH_TWOARGS=1 tools/synthsnap.py fn_710069DAB0 tools/synth/InvokeSignals.py
import os
import random
import struct

OFF = int(os.environ.get('SYNTH_OFF', '4C0'), 16)
A = 0x7700000000
RELEASE = 0x71002FB44C   # _Z18AttachMatrix2FB44CP10Self2FB44CP11EntityWorldb
LISTEN = 0x71006DEA30    # _ZN10Self6DEA306UpdateEP11EntityWorldf
# SYNTH_TWOARGS=1: listeners take (x1, x2) passed through (fn_710069DAB0: run with --native 0x710069E200)
TWO = bool(os.environ.get('SYNTH_TWOARGS'))
# SYNTH_FILTER=1: x2 is a filter {obj, member fn, extra} (fn_710002A0C0): empty in a third of the states,
# else called per listener (stub with this, node, ctx[, x3], v)
FILTER = bool(os.environ.get('SYNTH_FILTER'))
FILTERFN = 0x71006B43FC  # _ZN13Tracker6B43FC6UpdateEP11World6B43FCPvPK12IdList6B43FCf
if TWO:
    LISTEN = 0x71003C7010  # _ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message
APPEND = 0x71002411E0
f32 = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

STATES = []
for case in range(36):
    rnd = random.Random(0x26D10 + case)
    base = A + case * 0x1000000
    nxt = [base + 0x10000]

    def alloc(size):
        a = nxt[0]
        nxt[0] += (size + 0xFFF) & ~0xFFF
        return a

    mem = {}

    def put(addr, data):
        mem[addr] = bytearray(data)

    self_ = alloc(0x40)
    ctx = alloc(0x10)
    scale = alloc(0x10)
    endn = alloc(0x20)
    vtab = alloc(0x20)
    lvtab = alloc(0x40)
    nh = case % 4 if case < 32 else 1
    hnodes = [alloc(0x20) for _ in range(nh)]
    sbuf = bytearray(0x40)
    struct.pack_into('<QQ', sbuf, 0x30, hnodes[0] if nh else endn, endn)
    put(self_, sbuf)
    put(ctx + 0x6F02E0, struct.pack('<Q', scale))
    put(scale, struct.pack('<f', [0.5, 2.0, 1.25, -3.0][case % 4]))
    put(endn, bytes(0x20))
    put(vtab, struct.pack('<4Q', RELEASE, RELEASE, RELEASE, RELEASE))
    put(lvtab, struct.pack('<8Q', *([LISTEN] * 8)))
    calls = {'mem': []}
    nrelease = 0
    for h, hn in enumerate(hnodes):
        holder = alloc(OFF + 0x100)
        hb = bytearray(0x20)
        struct.pack_into('<QQ', hb, 8, hnodes[h + 1] if h + 1 < nh else endn, holder)
        put(hn, hb)
        s = holder + OFF
        sb = bytearray(OFF + 0x100)
        struct.pack_into('<Q', sb, OFF, vtab)
        # listeners
        nl = rnd.randrange(4)
        nodes = [alloc(0x40) for _ in range(nl)]
        for i, n in enumerate(nodes):
            obj = alloc(0x20)
            nb = bytearray(0x40)
            if i % 2 == 0:
                struct.pack_into('<QQQ', nb, 0x28, obj, LISTEN, 2 * (i * 8))
                put(obj, bytes(0x10) + struct.pack('<Q', 0))
            else:
                struct.pack_into('<QQQ', nb, 0x28, obj, 0x18, 2 * 0x10 + 1)
                ob = bytearray(0x20)
                struct.pack_into('<Q', ob, 0x10, lvtab)
                put(obj, ob)
            struct.pack_into('<Q', nb, 0, nodes[i + 1] if i + 1 < nl else s + 0x40)
            struct.pack_into('<Q', nb, 0x10, nodes[i - 1] if i else s + 0x40)
            put(n, nb)
        struct.pack_into('<QQQ', sb, OFF + 0x40, nodes[0] if nl else s + 0x40, 0, nodes[-1] if nl else s + 0x40)
        # request deque
        shape = (case + h) % 4
        chunks = [alloc(0x210) for _ in range(3)]
        cbuf = [bytearray(0x210) for _ in range(3)]
        struct.pack_into('<QQ', cbuf[0], 0, 0, chunks[1])
        struct.pack_into('<QQ', cbuf[1], 0, chunks[0], chunks[2] if shape != 3 else 0)
        struct.pack_into('<QQ', cbuf[2], 0, chunks[1], 0)
        nreq = [0, rnd.randint(1, 4), rnd.randint(3, 6), rnd.randint(1, 3)][shape]
        if shape == 0:
            begin, bi = 0, 0
        elif shape == 1:
            begin, bi = 0, rnd.randrange(20)
        elif shape == 2:
            begin, bi = 0, 32 - 2
        else:
            begin, bi = 1, 32 - nreq
        pos = [(begin + (bi + k) // 32, (bi + k) % 32) for k in range(nreq)]
        for k, (c, i) in enumerate(pos):
            kind = rnd.choice([0, 1, 2, 2, 3])
            node = alloc(0x40)
            put(node, bytes(0x40))
            struct.pack_into('<QI', cbuf[c], 0x10 + 16 * i, node, kind)
            if kind in (0, 1):
                if rnd.random() < 0.4:      # the release sets the busy flag
                    calls['mem'].append((RELEASE, nrelease, None, s + 0x80, 1, 1))
                nrelease += 1
        if nreq:
            ec, ei = pos[-1]
            beginpos, endpos = (chunks[begin], bi), (chunks[ec], ei)
        else:
            beginpos = endpos = (chunks[1], 5) if case % 2 else (0, 0)
        first = chunks[0] if case % 5 else 0
        struct.pack_into('<QQQQQQQ', sb, OFF + 0x88, *beginpos, *endpos, chunks[0], chunks[2], 3)
        struct.pack_into('<I', sb, OFF + 0xC0, nreq)
        if not first:   # no chunk list yet: the stubbed prepend runs first
            struct.pack_into('<Q', sb, OFF + 0xA8, 0)
        put(s - OFF, sb)
        for c in range(3):
            put(chunks[c], cbuf[c])
    regs = {0: self_, 1: ctx}
    if TWO:
        regs[2] = base + 0xF00000
    if FILTER:
        flt = alloc(0x20)
        fobj = alloc(0x20)
        fb = bytearray(0x20)
        form = case % 6
        if form == 1:
            struct.pack_into('<QQQ', fb, 0, fobj, FILTERFN, 0)
        elif form == 2:
            struct.pack_into('<QQQ', fb, 0, fobj, 0x8, 2 * 0x10 + 1)
            fo = bytearray(0x20)
            struct.pack_into('<Q', fo, 0x10, lvtab)
            put(fobj, fo)
            put(lvtab, struct.pack('<8Q', *([FILTERFN] * 8)))
        elif form == 4:
            struct.pack_into('<QQQQ', fb, 0, 0, 0, 1, 0)        # null object, adj odd: not empty
        elif form == 5:
            struct.pack_into('<QQQQ', fb, 0, 0, 0, 2, fobj)     # only the extra word set
        put(flt, fb)
        regs[2] = flt
    vregs = {0: f32([0.016, 1.0, 0.25, 3.5][case % 4])}
    STATES.append((regs, [(a, bytes(b)) for a, b in mem.items()], calls, vregs))
