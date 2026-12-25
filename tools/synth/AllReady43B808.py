# Entry states for AllReady43B808 (0x710043B808), hand-made: the owner's key from its info or its own id; the
# first list's Find (sret x8: object, owner) and GroupOf2AD0E0 (a group of 0 to 4 members or none); members
# whose entity is missing, stale, dead, of another type or kind, or found; their records found in the first
# list, the second or neither, in state 3 or with an info below or at 0x14, or without info.
#   tools/synthsnap.py 0x710043B808 tools/synth/AllReady43B808.py
#   tools/equiv.py 0x710043B808 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
FIND, GROUP = 0x710043BB00, 0x71002AD0E0
TYPEID = 0x7100F6CF14     # big functions as vcall targets: too big for AUTO, so the calls stay stubs
DESTROY = 0x7100005340
NULLRES = 0x7101825338
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    slot = [base + k * 0x10000 for k in range(48)]
    self_, info, lists, ctl, vt, grp, members, found = slot[:8]
    world = base + 0x800000
    chunks = [(NULLRES, struct.pack('<Qi', vt, 1000)), (ctl, struct.pack('<Qi', vt, 100)),
              (vt, struct.pack('<QQQ', TYPEID, DESTROY, TYPEID)), (world + 0x6F0260, struct.pack('<Q', lists))]
    s = bytearray(0x3CE0)
    struct.pack_into('<Q', s, 0x78, info if case % 2 else 0)
    struct.pack_into('<QQ', s, 0x3CD0, 0x1111 + case, 0x2222)
    chunks += [(self_, bytes(s)), (info, bytes(0xC8) + struct.pack('<QQ', 0x3333 + case, 0x4444))]
    n = [0, 1, 2, 3, 4, 4][case % 6]
    nogroup = case in (0, 6)
    g = bytearray(0xC8)
    struct.pack_into('<i', g, 0x70, n)
    struct.pack_into('<Q', g, 0xC0, members)
    chunks.append((grp, bytes(g)))
    mb = bytearray(0x18 * max(n, 1))
    first, second = [], []          # (node, record) pairs of the two lists
    ret = [(GROUP, 0, 0, 0 if nogroup else grp)]
    tid = 0
    stop = False
    for i in range(n):
        k = (case + 3 * i) % 9   # 0 none, 1 stale, 2 dead, 3 other type, 4 other kind, 5.. found
        h = 0x40 + 0x203 * case + i
        struct.pack_into('<I', mb, 0x18 * i + 0x14, 0xFFFFFFFF if k == 0 and i % 2 else h)
        ent, idp, rec = slot[8 + 4 * i], slot[9 + 4 * i], slot[10 + 4 * i]
        e = bytearray(0x38)
        struct.pack_into('<QQQI', e, 0, vt, 0, 0, h + 1 if k == 1 else h)
        e[0x1C] = 0x4 if k == 2 else (0xDA if k != 4 else 0xD2)
        struct.pack_into('<Q', e, 0x30, idp)
        rid = (0x5000 + 16 * case, 0x6000 + i)
        chunks += [(ent, bytes(e)), (idp, struct.pack('<QQQ', 0, *rid))]
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if k == 0 else ent, 0)))
        if k in (1, 2) or (k == 0):
            continue
        ret.append((TYPEID, tid, 0, 0x1234 if k == 3 else 0x83CC17AA))
        tid += 1
        if k < 5:
            continue
        where = (case + i) % 4      # 0 first list, 1 second, 2 neither, 3 first
        r = bytearray(0x3DC0)
        struct.pack_into('<QQ', r, 0x10, *rid)
        state = (case + 2 * i) % 3
        struct.pack_into('<i', r, 0x3DB4, 3 if state == 0 else 1)
        rinfo = slot[11 + 4 * i]
        struct.pack_into('<Q', r, 0x78, 0 if state == 1 and i % 2 else rinfo)
        chunks += [(rec, bytes(r)), (rinfo, struct.pack('<ii', 0, 0x14 if (case + i) % 2 else 0x13))]
        if where == 2:
            stop = True
        else:
            (second if where == 1 else first).append(rec)
        if state != 0 and (state == 1 and i % 2 or (case + i) % 2 == 0):
            stop = True
    # the lists: a decoy node first (same low id half, another high one), then the records
    for li, (recs, off) in enumerate(((first, 0), (second, 0x538))):
        decoy = slot[40 + 2 * li]
        recs = [decoy] + recs
        chunks.append((decoy, bytes(0x10) + struct.pack('<QQ', 0x5000 + 16 * case, 0x7000 + li)))
        nodes = [slot[41 + 2 * li] + 0x40 * j for j in range(len(recs))]
        end = slot[41 + 2 * li] + 0x40 * len(recs)
        for j, (nd, rc) in enumerate(zip(nodes, recs)):
            chunks.append((nd, struct.pack('<QQQQ', 0, nodes[j + 1] if j + 1 < len(nodes) else end, rc, ctl)))
        l = bytearray(0x40)
        struct.pack_into('<QQ', l, 0x30, nodes[0], end)
        chunks.append((lists + off, bytes(l)))
    stack = [(FIND, 0, 8, 0, 8, found if case % 3 else 0), (FIND, 0, 8, 8, 8, ctl)]
    chunks.append((found, bytes(0x20)))
    chunks.append((members, bytes(mb)))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
