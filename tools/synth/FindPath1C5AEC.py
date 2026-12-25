# Entry states for FindPath1C5AEC (0x71001C5AEC), hand-made: an owner with an empty delegate, a rewriting
# delegate (stub writing its result through x8) and only mExtra set; ids of -1, missing, found, and a
# missing table. Fn_7100216E2C runs natively on component records that read the query path, so the path
# handed to it shows in the result.
#   tools/synthsnap.py 0x71001C5AEC tools/synth/FindPath1C5AEC.py
#   tools/equiv.py 0x71001C5AEC --real --native 0x7100216E2C
import struct

A = 0x7700000000
RET = 0x71000D3B90      # a big function as delegate target: stubbed, its result written through x8
IDS = [3, 10, 20, 0x40, 99]
STATES = []


TYPES = [0, 3, 2, 6, 4]   # value compares Fn_7100216E2C does natively (1 and 5 call or special-case)


def entries(seed, n=8):
    return [((seed * 0x9E3779B1 + k * 0x61C88647) & 0xFFFFFFFF, TYPES[(k * 3 + seed) % 5]) for k in range(n)]


def state(case, id, count=3, delegate=None, table=True, out_count=5):
    base = A + case * 0x1000000
    ref, owner, world, tbl, data = base, base + 0x10000, base + 0x20000, base + 0x30000, base + 0x40000
    path = base + 0x80000
    chunks = []
    e = entries(case + 1)
    chunks.append((path, struct.pack('<i', count) + b''.join(struct.pack('<II', v, t) for v, t in e)))
    target, pmf, adj, extra = 0, 0, 0, 0
    if delegate == 'rewrite':
        target, pmf = base + 0xA0000, RET
    elif delegate == 'virtual':
        target, pmf, adj = base + 0xA0000, 0x18, 1
        chunks += [(target, struct.pack('<Q', base + 0xA1000)), (base + 0xA1000, struct.pack('<4Q', 0, 0, 0, RET))]
    elif delegate == 'extra':
        extra, pmf = 0x1234, RET
    o = bytearray(0x768)
    struct.pack_into('<Q', o, 8, world)
    struct.pack_into('<QQQQ', o, 0x748, target, pmf, adj, extra)
    chunks += [(ref, struct.pack('<Q', owner)), (owner, bytes(o))]
    w = bytearray(0x200)
    struct.pack_into('<H', w, 0x14, 0x100)
    struct.pack_into('<Q', w, 0x160, tbl if table else 0)
    chunks.append((world, bytes(w)))
    chunks.append((tbl, struct.pack('<iiQ', len(IDS), 0, data)))
    # the path Fn_7100216E2C sees: the rewritten one when a delegate is set, the given one otherwise
    eff = entries(case + 50) if delegate else e
    comps = b''
    for k, cid in enumerate(IDS):
        terms, recs = data + 0x10000 + k * 0x1000, data + 0x20000 + k * 0x1000
        # 0x00 id, 0x08 term count, 0x10 terms {kind 0, weight}, 0x18 record count, 0x20 records (0x28 each:
        # key, then from +8 the words matched against the path entries)
        comps += struct.pack('<iIIIQIIQ', cid, 0, 3, 0, terms, 3, 0, recs) + bytes(0x18)
        chunks.append((terms, b''.join(struct.pack('<If', 0, 0.25 * (j + 1)) for j in range(16))))
        rec = b''
        for r in range(4):
            words = [v if (r == 0 or (r == 1 and j != 1) or (r == 2 and j == (case + k) % 3)) else v ^ 0x5A
                     for j, (v, t) in enumerate(eff)]
            rec += struct.pack('<II8I', 0x77 + r, 0, *words)
        chunks.append((recs, rec))
    chunks.append((data, comps))
    extra_spec = {}
    if delegate:
        r = entries(case + 50)
        q = struct.pack('<Ii', 0xABC00 + case, out_count) + b''.join(struct.pack('<II', v, t) for v, t in r)
        extra_spec['stack'] = [(RET, 0, 8, 0, len(q), int.from_bytes(q, 'little'))]
    STATES.append(({0: ref, 1: base + 0x70000, 2: id, 3: path}, chunks, extra_spec, {0: [0x3E800000, 0x3F000000, 0x3DCCCCCD][case % 3]}))


state(0, 0xFFFFFFFF)
state(1, 10, count=0)
state(2, 20, count=3)
state(3, 99, count=8)
state(4, 5, count=4)
state(5, 100, count=2)
state(6, 3, count=5, delegate='rewrite', out_count=5)
state(7, 0x40, count=1, delegate='rewrite', out_count=0)
state(8, 10, count=2, delegate='extra', out_count=8)
state(9, 20, count=2, table=False)
state(10, 2, count=2)
state(11, 99, count=6, delegate='virtual', out_count=7)
