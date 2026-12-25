# Entry states for Init4E46C0 (0x71004E46C0), hand-made: a link query (fn_7100085A70 writes the found position
# through x1 and the handle at x3 + 0x48) whose entity is missing, stale, dead or alive; then the entries at
# [self + 0x10] + 0x38 (0x40 each: GUID at +8, handle at +0x18 or -1 for a FindGuidHandle lookup) whose entities
# are missing, stale, dead, of another type or 0x83CC17AA; when any matched, the static unit box (guard taken or
# not) is transformed by the scaled matrix at [[self + 0x20] + 0x38] and handed on with the kind flag.
#   tools/synthsnap.py 0x71004E46C0 tools/synth/Link4E46C0.py
#   tools/equiv.py 0x71004E46C0 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
FIND, LOOKUP, RESOLVE = 0x7100085A70, 0x710029C6A8, 0x710012A540
ACQ = 0x710138D9D0
GUARD = 0x7101944BC8
TYPEID = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, v0, links, ents, holder, mtx, target, vt = [base + k * 0x10000 for k in range(8)]
    eobj = [base + 0x100000 + 0x1000 * i for i in range(8)]
    world = base + 0x800000
    s = bytearray(0x28)
    struct.pack_into('<Q', s, 0x10, v0)
    s[0x1C] = 0xDA if case % 2 else 0xCA
    struct.pack_into('<Q', s, 0x20, holder)
    n = [0, 1, 2, 3, 4, 2][case % 6]
    nl = 0 if case == 0 else 2
    v = bytearray(0x60)
    struct.pack_into('<iiQ', v, 0x30, n, 0, ents)
    struct.pack_into('<iiQ', v, 0x50, nl, 0, links)
    m = struct.pack('<15f', *[0.5 + 0.25 * j - case * 0.1 for j in range(12)], 1.0 + case, 2.0, 0.5 * (case + 1))
    chunks = [(self_, bytes(s)), (v0, bytes(v)), (links, bytes(0x30 * 2)), (holder, bytes(0x38) + struct.pack('<Q', mtx)),
              (mtx, m), (vt, struct.pack('<3Q', TYPEID, TYPEID, TYPEID)), (GUARD, bytes([1 if case % 3 else 0]))]
    ret = [(RESOLVE, 0, 0, 0), (ACQ, 0, 0, case % 2)]
    stack = []
    th = 0x300 + 0x101 * case
    tk = case % 5          # target: 0 end, 1 no handle / missing, 2 stale, 3 dead, 4 alive
    if case == 3 or case > 4:
        tk = 4
    if nl:
        stack = [(FIND, 0, 1, 0, 8, links + 0x30 * (2 if tk == 0 else 1)),
                 (FIND, 0, 3, 0x48, 4, 0xFFFFFFFF if tk == 1 and case % 2 else th)]
    t = bytearray(0x20)
    struct.pack_into('<QQQI', t, 0, vt, 0, 0, th + 1 if tk == 2 else th)
    t[0x1C] = 0x4 if tk == 3 else 0x2
    chunks += [(target, bytes(t)), (world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', 0 if tk == 1 else target, 0))]
    e = bytearray(0x40 * max(n, 1))
    tid = 0
    look = 0
    for i in range(n):
        k = (case + i) % 7       # 0 lookup fails, 1 missing, 2 stale, 3 dead, 4 other type, 5/6 match (6 via lookup)
        h = 0x900 + 0x111 * case + i
        struct.pack_into('<QQ', e, 0x40 * i + 8, 0xA0 + i, 0xB0 + case)
        struct.pack_into('<I', e, 0x40 * i + 0x18, 0xFFFFFFFF if k in (0, 6) else h)
        if k in (0, 6):
            ret.append((LOOKUP, look, 0, 0xFFFFFFFF if k == 0 else h))
            look += 1
        o = bytearray(0x20)
        struct.pack_into('<QQQI', o, 0, vt, 0, 0, h + 1 if k == 2 else h)
        o[0x1C] = 0x4 if k == 3 else 0x2
        chunks += [(eobj[i], bytes(o)), (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if k == 1 else eobj[i], 0))]
        if k >= 4:
            ret.append((TYPEID, tid, 0, 0x1234 if k == 4 else 0x83CC17AA))
            tid += 1
    chunks.append((ents, bytes(e)))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
