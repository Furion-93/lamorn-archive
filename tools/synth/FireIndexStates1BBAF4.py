# Entry states for FireIndexStates1BBAF4 (0x71001BBAF4), hand-made: every index 0-13 and two past the end;
# the bss state ids get distinct values; component definitions with 0 to 6 connections whose states match
# the entry's own, group, common and extra state (or none); the shared empty resource's count stays above
# zero except in two states, where the last release destroys it (a stub). FireConnection (a stub) leaves
# the arguments it gets on the stack as they were ('stack' entries for what is read back: the owner at x3 + 8).
#   tools/synthsnap.py 0x71001BBAF4 tools/synth/FireIndexStates1BBAF4.py
#   tools/equiv.py 0x71001BBAF4 --real --no-step-in
import struct

A = 0x7700000000
FIRE = 0x71000E9EE0
NULLRES = 0x7101825338
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
IDS = 0x71018C53BC     # 0x71018C53BC .. 0x71018C540C, one u32 each
OWN = [IDS + 4 * i for i in range(14)]
GROUP = [0x71018C53FC] * 3 + [0x71018C5400] * 3 + [0x71018C5404] * 8
COMMON, EXTRA = 0x71018C5408, 0x71018C540C
ids = bytearray(0x54)
for k in range(0x54 // 4):
    struct.pack_into('<I', ids, 4 * k, 0x51000000 + 0x10101 * (k + 1))
val = lambda a: struct.unpack_from('<I', ids, a - IDS)[0]
STATES = []
for case in range(18):
    index = [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 0x20, 9, 6][case]
    base = A + case * 0x1000000
    self_, ent, ref, defn, conns, ctx, vt = [base + k * 0x100000 for k in range(7)]
    want = []
    if index < 14:
        want = [val(OWN[index]), val(GROUP[index]), val(COMMON), val(EXTRA)]
    n = [6, 4, 5, 3, 6, 2, 6, 4, 5, 6, 3, 6, 5, 6, 2, 1, 0, 6][case]
    s = bytearray(0x28)
    struct.pack_into('<QIIQ', s, 0x10, defn, 0x3A000000 + 0x111 * case, 0, ent)
    e = bytearray(0x40)
    struct.pack_into('<Q', e, 0x38, ref)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, conns)
    c = bytearray(0x40 * max(n, 1))
    for k in range(n):
        st = want[(k + case) % 4] if want and (k + case) % 5 else 0x12345678
        struct.pack_into('<II', c, 0x40 * k, st, 0x100 + k)
    count = 1 if case in (3, 9) else 0x1000
    chunks = [(self_, bytes(s)), (ent, bytes(e)), (ref, bytes(range(0x30))), (defn, bytes(d)), (conns, bytes(c)),
              (NULLRES, struct.pack('<Qi', vt, count)), (vt, struct.pack('<4Q', VFN, VFN, VFN, VFN)),
              (IDS, bytes(ids))]
    stack = []
    for k in range(24):
        stack += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, NULLRES)]
    STATES.append(({0: self_, 1: ctx, 2: index}, chunks, {'stack': stack}))
