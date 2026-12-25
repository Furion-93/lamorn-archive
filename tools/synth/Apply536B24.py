# Entry states for Apply536B24 (0x7100536B24), hand-made: self's parameter 0x0FBBDACD names a live entity of
# that type (or none / another type); its +0x88 gives &key (`mov x0, x1`: the value is the records pointer's
# low word) or null; the world's records exist (or Fn_710017316C makes them: 'mem'); the link iterator stub
# yields 0..3 linked entities (cursor, end, result given; x0 / x8 known) whose parameter blocks hold 0x0FBBDACD
# entries (the callback, 0x7100F45608, runs natively on 0x0FBBDACD entities whose +0x98 returns the records)
# and a 0x6548CFCC target with 0..2 records (Init536FF4 stub); self's handle list holds live and dead handles
# (erase runs natively). The static filter's guard is set, or not (acquire stub returns 0 or 1).
#   tools/synthsnap.py 0x7100536B24 tools/synth/Apply536B24.py
#   tools/equiv.py 0x7100536B24 --real --no-step-in --native 0x7100FAE600,0x7100F1B3F0,0x710122CFE4,0x7100DD4690,0x7100361790,0x7100F45608,0x710053718C
import random
import struct

A = 0x7700000000
ADV, ENSURE, APPLY, ACQ = 0x710006221C, 0x710017316C, 0x7100210FC4, '__cxa_guard_acquire'
RET = 0x710006D674
T_FBB, T_654, T_OTHER, RETX1, RET0 = 0x7100FAE600, 0x7100F1B3F0, 0x710122CFE4, 0x7100DD4690, 0x7100361790
CB = 0x7100F45608
STATES = []
rng = random.Random(536)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(30):
    base = A + case * 0x2000000
    self_, owner, data, params, world, ents, misc = [base + k * 0x200000 for k in range(7)]
    chunks = []
    nh = [0]
    ne = [0]

    def handle():
        nh[0] += 1
        return 0x20000 + 0x1F3 * nh[0] + case

    def entity(h, vt_slots, live=True, extra=b''):
        ne[0] += 1
        e = ents + 0x2000 * ne[0]
        vt = e + 0x1000
        chunks.append((vt, b''.join(q(vt_slots.get(k, RET)) for k in range(0x20))))
        b = bytearray(0x28)
        struct.pack_into('<QQQIB', b, 0, vt, 0, 0, h, 2 if live else 6)
        chunks.append((e, bytes(b) + extra))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), q(e, 0)))
        return e

    tstate = 'ok' if case > 3 else ['ok', 'none', 'type', 'null'][case]
    th = handle()
    keys = [0x11111111, 0x0FBBDACD, 0x22222222]
    vals = [0x5, th if tstate != 'none' else 0xFFFFFFFF, 0x6]
    chunks.append((params + 0xB0, q(params + 0x400)))
    chunks.append((params + 0xC8, struct.pack('<i4xQ', 3, params + 0x500)))
    chunks.append((params + 0x400, struct.pack('<3I', *vals)))
    chunks.append((params + 0x500, struct.pack('<3I', *keys)))
    if tstate != 'none':
        entity(th, {3: T_OTHER if tstate == 'type' else T_FBB, 0x11: RET0 if tstate == 'null' else RETX1})
    recs = misc
    hasrecs = case % 7 != 5
    chunks.append((world + 0x6F02B8, q(recs if hasrecs else 0)))
    chunks.append((recs, bytes(rng.randrange(256) for _ in range(0x140))))
    calls = {'stack': [], 'ret': [], 'mem': []}
    if not hasrecs:
        calls['mem'].append((ENSURE, 0, None, world + 0x6F02B8, 8, recs))
    guard = case % 6 != 3
    chunks.append((0x71018D1F00, bytes([1 if guard else 0]) + bytes(7)))
    calls['ret'].append((ACQ, 0, 0, case & 1))
    # linked entities
    nl = rng.choice([0, 1, 2, 3]) if case > 3 else 2
    chunks.append((owner + 0x40, struct.pack('<16xiiQ', max(nl, 1), 8, data)))
    chunks.append((data, bytes(0x30) * max(nl, 1)))
    k = 0
    for i in range(nl + 1):
        if i < nl:
            h = handle()
            ps = misc + 0x10000 * (i + 1)
            nA = rng.choice([0, 1, 3])
            keysA, valsA = [], []
            for j in range(nA):
                hit = rng.random() < 0.7
                keysA.append(0x0FBBDACD if hit else 0x33333333)
                if hit and rng.random() < 0.8:
                    hh = handle()
                    entity(hh, {3: T_FBB if rng.random() < 0.7 else T_OTHER, 0x13: RETX1}, live=rng.random() < 0.85)
                    valsA.append(hh)
                else:
                    valsA.append(0xFFFFFFFF)
            # the 0x6548CFCC target
            th2 = handle() if rng.random() < 0.75 else None
            mkeys = [0x44444444, 0x6548CFCC] if th2 else [0x44444444]
            mvals = [0x9, th2] if th2 else [0x9]
            chunks.append((ps + 0xA8, struct.pack('<i', nA)))
            chunks.append((ps + 0xB0, q(ps + 0x400)))
            chunks.append((ps + 0xD0, q(ps + 0x600)))
            chunks.append((ps + 0xE8, struct.pack('<i4xQ', len(mkeys), ps + 0x800)))
            # values: entries A use [0, nA), the main table's values follow its keys' indices (same array)
            allv = valsA + [0] * 8
            for j, v in enumerate(mvals):
                allv[j] = v if j >= nA else allv[j]
            chunks.append((ps + 0x400, struct.pack('<%dI' % len(allv), *allv)))
            chunks.append((ps + 0x600, struct.pack('<%dI' % max(nA, 1), *(keysA or [0]))))
            chunks.append((ps + 0x800, struct.pack('<%dI' % len(mkeys), *mkeys)))
            if th2 and len(mkeys) - 1 < nA:
                th2 = None   # the main table's value slot is an A entry: no target
            if th2:
                nr = rng.choice([0, 1, 2])
                rr = ps + 0x1000
                extra = bytes(0xC0 - 0x28) + struct.pack('<Qi4xQ', 0xC0C0C0C000 + i, nr, rr)
                entity(th2, {2: T_654 if rng.random() < 0.8 else T_OTHER}, extra=extra)
                for r in range(nr):
                    chunks.append((rr + 0x538 * r + 0x18, bytes([0x40 + r])))
            e = entity(h, {}, live=rng.random() < 0.85, extra=b'')
            # its parameter block at +0x20
            chunks.append((e + 0x20, q(ps if rng.random() < 0.9 else 0)))
            res = h
        else:
            res = 0xFFFFFFFF
        calls['stack'] += [(ADV, i, 0, 0, 0, 0), (ADV, i, 8, 0, 0, 0),
                           (ADV, i, 1, 0, 8, data + 0x30 * (min(i, nl - 1) if i < nl else max(nl, 1))),
                           (ADV, i, 1, 8, 8, data + 0x30 * max(nl, 1)), (ADV, i, 3, 0x48, 4, res)]
    # self's handle list (inline)
    hs = []
    for j in range(rng.choice([0, 1, 3, 5])):
        hh = handle()
        live = rng.random() < 0.7
        e = entity(hh, {}, live=live)
        chunks.append((e + 0x20, q(misc + 0x80000 + 0x100 * j if rng.random() < 0.8 else 0)))
        hs.append(hh)
    for j in range(len(hs) + 1):
        calls['stack'].append((APPLY, j, 3, 0, 0, 0))
    s = bytearray(0x3A8)
    struct.pack_into('<Q', s, 0x10, owner)
    struct.pack_into('<Q', s, 0x20, params)
    struct.pack_into('<iBxxxi', s, 0x300, len(hs), 0, len(hs))
    struct.pack_into('<%dI' % max(len(hs), 1), s, 0x30C, *(hs or [0]))
    struct.pack_into('<iiQQ', s, 0x390, 0, 0, 0, self_ + 0x30C)
    chunks.append((self_, bytes(s)))
    STATES.append(({0: self_, 1: world}, chunks, calls))
