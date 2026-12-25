# Entry states for Linked440B3C (0x7100440B3C), hand-made: the link cursor stub (Fn_7100065950) yields
# 0..20 links in both passes (cursor, end and handle given after every call; x0 / x8 marked known) — in some
# states the second pass yields more than the count, so the pushes spill to the heap themselves; the
# entities behind the handles are live with an object, without one, dead, under another id or missing;
# self's options include its own object or not. PushBack8 and its grow run natively with chosen buffers.
#   tools/synthsnap.py 0x7100440B3C tools/synth/Linked440B3C.py
#   tools/equiv.py 0x7100440B3C --real --no-step-in --native 0x7100128838,0x7100BEBDA4
import random
import struct

A = 0x7700000000
ADV, NEWA = 0x7100065950, 0x71000227C0
STUB = 0x710007A864
STATES = []
rng = random.Random(440)

for case in range(30):
    base = A + case * 0x1000000
    out, self_, owner, opts, data, objs, ents = [base + k * 0x100000 for k in range(7)]
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    chunks = [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
              (regown, struct.pack('<Q', alloc) * 0x400), (alloc, struct.pack('<Q', avt)),
              (avt, struct.pack('<Q', STUB) * 8)]
    nlinks = rng.choice([0, 3, 6]) if case > 6 else 6
    withself = rng.choice([0, 1])
    chunks.append((opts, bytes(0x7C) + bytes([withself]) + bytes(3)))
    chunks.append((self_, struct.pack('<16xQ8xQ8xQ', owner, 0x5E1F0000 + case, opts)))
    chunks.append((owner + 0x40, struct.pack('<16xiiQ', nlinks, 8, data)))
    if nlinks:
        chunks.append((data, bytes(range(0x30)) * nlinks))
    m = 0
    if nlinks:
        m = [16, 17, 20, 16, 14, 12, 16][case] if case < 7 else rng.choice([0, 1, 2, 5, 15, 16, 17, 18])
    extra = ([0, 0, 0, 3, 5, 9, 1][case] if case < 7 else rng.choice([0, 0, 1, 3])) if nlinks else 0
    picks1 = [rng.randrange(nlinks) for _ in range(m)] if nlinks else []
    picks2 = picks1 + [rng.randrange(nlinks) for _ in range(extra)]
    stack, ncall = [], 0
    handles = []
    for picks in (picks1, picks2):
        if not nlinks:
            break
        for k, p in enumerate(picks + [nlinks]):
            h = 0x20000 + 0x1235 * (k + 1) + case
            if picks is picks2 and k < len(picks2):
                handles.append(h)
            stack += [(ADV, ncall, 0, 0, 0, 0), (ADV, ncall, 8, 0, 0, 0), (ADV, ncall, 1, 0, 8, data + 0x30 * p),
                      (ADV, ncall, 1, 8, 8, data + 0x30 * nlinks), (ADV, ncall, 3, 0x48, 4, h)]
            ncall += 1
    for k, h in enumerate(handles):
        st = 'ok' if case < 7 else rng.choice(['ok', 'ok', 'ok', 'noobj', 'dead', 'id', 'missing'])
        e = ents + 0x100 * k
        chunks.append((e, struct.pack('<24xIB3xQ', h + (st == 'id'), 6 if st == 'dead' else 2,
                                      0 if st == 'noobj' else 0x0B000000 + k)))
        chunks.append((objs + 0x570128 + 16 * (h & 0x1FFFF), struct.pack('<QQ', 0 if st == 'missing' else e, 0)))
    ret = [(NEWA, k, 0, base + 0x800000 + k * 0x10000) for k in range(6)]
    STATES.append(({0: self_, 1: objs, 8: out}, chunks, {'stack': stack, 'ret': ret}))
