# Entry states for FireKeyed656630 (0x7100656630), hand-made: keys that are the empty id or not, with and
# without a listener (whose Resolve, a stub, returns a key that may be the empty id), owners that are the
# empty id or match some connections, definitions with 0 to 6 connections of the two states (and others)
# whose objects carry the key's id or not; the shared empty object's count stays above zero except in two
# states, where a release destroys it (a stub). FindEntry50B01C runs natively.
#   tools/synthsnap.py 0x7100656630 tools/synth/FireKeyed656630.py
#   tools/equiv.py 0x7100656630 --real --no-step-in --native 0x710050B01C
import struct

A = 0x7700000000
FIRE = 0x71000E9EE0
EMPTY = 0x7101825338   # gEmptyKeyedObject (GOT entry 0x7101822E08)
VFN = 0x7100F6CF14     # big functions as vcall targets: the calls stay stubs
RES = 0x710024D3A4
NOID = 0x1344B4AA
SA, SB = 0xD54CE27A, 0xE3C6E64B
KEY, OWN = 0x2B5C7E11, 0x0A9F3D07

# per case: key id, listener (None, or the id Resolve returns), owner id, connections (state, obj id, obj owner)
CASES = [
    (NOID, None, OWN, [(SA, KEY, OWN)]),
    (KEY, None, OWN, [(SA, KEY, OWN), (SB, KEY, 0), (SA, KEY, 0x55), (SA, 0x77, OWN)]),
    (KEY, None, OWN, [(SB, KEY, 0), (SA, KEY, 0x55), (0x1234, KEY, OWN), (SB, 0x66, 0), (SB, KEY, OWN)]),
    (KEY, None, NOID, [(SA, KEY, NOID), (SB, KEY, 0), (SB, KEY, 1), (SA, KEY, OWN)]),
    (KEY, KEY, OWN, [(SA, KEY, OWN), (SA, KEY, OWN), (SB, KEY, 0)]),
    (0x4411, NOID, OWN, [(SA, KEY, OWN), (SA, NOID, OWN), (SB, NOID, 0)]),
    (NOID, KEY, OWN, [(SA, KEY, OWN)]),
    (0x4411, KEY, OWN, [(SB, KEY, 0), (SA, 0x4411, OWN), (SB, 0x4411, 0), (SB, KEY, 7)]),
    (KEY, None, OWN, []),
    (KEY, KEY, NOID, []),
    (KEY, None, OWN, [(0x9999, KEY, OWN), (SB, 0x88, 0), (SA, 0x99, OWN)]),
    (KEY, KEY, OWN, [(SA, KEY, 0x31), (SA, KEY, OWN), (SB, KEY, 0), (SA, 0x31, OWN), (SA, KEY, OWN), (SB, KEY, 2)]),
    (KEY, None, OWN, [(SA, KEY, OWN), (SB, KEY, 0)]),
    (KEY, KEY, OWN, [(SB, KEY, OWN), (SA, KEY, 0x21), (SB, KEY, 0)]),
]
STATES = []
for case, (kid, lis, own, conns) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, ent, ref, defn, cv, ctx, vt, key, owner, lsn, rkey, objs = [base + k * 0x100000 for k in range(12)]
    s = bytearray(0x40)
    struct.pack_into('<QIIQ', s, 0x10, defn, 0x3A000000 + 0x111 * case, 0, ent)
    if lis is not None:
        struct.pack_into('<Q', s, 0x38, lsn)
    n = len(conns)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, cv)
    c = bytearray(0x40 * max(n, 1))
    chunks = []
    for k, (st, oid, oown) in enumerate(conns):
        o = objs + k * 0x100
        struct.pack_into('<II', c, 0x40 * k, st, 0x100 + k)
        struct.pack_into('<Q', c, 0x40 * k + 0x20, o)
        ob = bytearray(0x20)
        struct.pack_into('<QI', ob, 0, vt, oid)
        struct.pack_into('<I', ob, 0x1C, oown)
        chunks.append((o, bytes(ob)))
    count = 1 if case in (4, 11) else 0x1000
    chunks += [(self_, bytes(s)), (ent, bytes(0x40)), (ref, bytes(range(0x30, 0x60))), (defn, bytes(d)),
               (cv, bytes(c)), (EMPTY, struct.pack('<Qi', vt, count)),
               (vt, struct.pack('<8Q', VFN, VFN, VFN, VFN, VFN, RES, VFN, VFN)),
               (key, struct.pack('<IIQI', kid, 0x5151 + case, 0x6000000000 + case, 0x7272)),
               (owner, struct.pack('<IIQI', own, 0x33, 0x44, 0x55)),
               (lsn, struct.pack('<Q', vt)),
               (rkey, struct.pack('<IIQI', lis if lis is not None else 0, 0x9191, 0x8000000000 + case, 0x2323))]
    stack = []
    for k in range(16):
        stack += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, EMPTY)]
    STATES.append(({0: self_, 1: ctx, 2: 0x6E000000 + case, 3: ref, 4: key, 5: owner}, chunks,
                   {'stack': stack, 'ret': [(RES, 0, 0, rkey)]}))
