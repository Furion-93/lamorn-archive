# Entry states for LinkTargets40CC00 (0x710040CC00), hand-made: two link queries (fn_7100085A70 writes the
# found position through x1 and the handle at x3 + 0x48) whose entity is alive or not and has the asked type
# id or another (vcall +0x10); the callback owner returns a new handle (sret x8), the listener list is empty
# or has a tail, old handles are released, the fallbacks find an entity or not, the ranges are ordered or not.
#   tools/synthsnap.py 0x710040CC00 tools/synth/LinkTargets40CC00.py
#   tools/equiv.py 0x710040CC00 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
FIND, ADDCB, NEW, RESOLVE = 0x7100085A70, 0x710040CFA4, 0x710001B840, 0x710012A540
FBA, FBB = 0x710040D074, 0x710040D0E8
TYPEID = 0x7100F6CF14     # big functions as vcall targets: too big for AUTO, so the calls stay stubs
RELEASE = 0x7100005340
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, owner, links, params, e1, e2, vt, node, oldl, oldc, newh, fb = [base + k * 0x10000 for k in range(12)]
    world = base + 0x800000
    s = bytearray(0x1D8)
    struct.pack_into('<Q', s, 0x10, owner)
    struct.pack_into('<Q', s, 0x30, params)
    struct.pack_into('<QQI', s, 0x100, oldl if case % 3 == 1 else 0, oldc if case % 4 == 2 else 0, 0x111)
    n = 0 if case == 0 else 3
    o = bytearray(0x60)
    struct.pack_into('<iiQ', o, 0x50, n, 0, links)
    p = bytearray(0x70)
    struct.pack_into('<ff', p, 0x5C, [2.0, 5.0, 3.0][case % 3], [4.0, 1.5, 3.0][case % 3])
    p[0x6A] = case % 2
    chunks = [(self_, bytes(s)), (owner, bytes(o)), (links, bytes(0x30 * 4)), (params, bytes(p)),
              (vt, struct.pack('<QQQ', TYPEID, RELEASE, TYPEID)),
              (oldl, struct.pack('<Q', vt)), (oldc, struct.pack('<Q', vt)), (newh, struct.pack('<Q', vt)),
              (fb, struct.pack('<QQQI', vt, 0, 0, 0x3300 + case))]
    stack, ret = [], [(RESOLVE, 0, 0, 0)]
    tid = 0
    occ = 0
    for q, (ent, want) in enumerate(((e1, 0xC0AF4F1D), (e2, 0xE860F513))):
        if n == 0:
            break
        k = (case + 2 * q) % 6       # 0: end, 1: no handle, 2: dead or stale, 3: other type, 4/5: found
        h = 0x20 + 0x101 * case + q
        pos = links + 0x30 * (n if k == 0 else 1)
        stack += [(FIND, occ, 1, 0, 8, pos), (FIND, occ, 3, 0x48, 4, 0xFFFFFFFF if k == 1 else h)]
        occ += 1
        e = bytearray(0x8D0)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h + 1 if k == 2 and case % 2 else h)
        e[0x1C] = 0x4 if k == 2 and not case % 2 else 0x2
        tail = node + 0x100 if case % 2 else 0
        struct.pack_into('<QQQ', e, 0x8B0, tail if case % 4 == 3 else 0, tail, 1 if tail else 0)
        chunks.append((ent, bytes(e)))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if case == 6 else ent, 0)))
        if k >= 2 and not (k == 2) and case != 6:
            ret.append((TYPEID, tid, 0, want if k >= 4 else 0x1234))
            tid += 1
    if case % 2:
        chunks.append((node + 0x100, bytes(0x40)))
    stack.append((ADDCB, 0, 8, 0, 8, newh if case % 5 else 0))
    chunks.append((node, bytes(0x40)))
    ret.append((NEW, 0, 0, node))
    ret.append((FBA, 0, 0, fb if case % 3 == 0 else 0))
    ret.append((FBB, 0, 0, fb if case % 3 == 1 else 0))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
