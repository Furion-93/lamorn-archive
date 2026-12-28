# Entry states for CollectLinked (0x7100083558) and CollectAllLinked (0x71001276C0), hand-made: a component whose
# definition has links of the asked kind and others, that name their target or a key; the key leads to several of them
# in the world's hashed list (see HasLinked3A6480.py for the layout). The entities have parents and scopes, so that some
# components are out of reach. The stubbed search (0x7100065950) finds up to three components. The list for the
# result has room or not. NextLinkedCandidate06221C.py uses the same worlds.
#   tools/synthsnap.py 0x7100083558 tools/synth/CollectLinked083558.py (the same for 0x71001276C0)
#   tools/equiv.py 0x7100083558 0x71001276C0 --real --no-step-in
import struct

FIND, ALLOC, GROW = 0x7100065950, 0x71000223E4, 0x71005659DC
KIND = 0x4321
NONE = 0xFFFFFFFF


def world(case, base):
    """chunks, the addresses of the component and of its first link, the number of links"""
    table, comp, definition, links = base + 0x38, base + 0x800000, base + 0x810000, base + 0x820000
    nxt = [base + 0x840000]
    chunks = []

    def alloc():
        nxt[0] += 0x1000
        return nxt[0]

    def component(handle, scope, parent, layer=0, dead=False, entity=True, addr=None):
        c, e = addr or alloc(), alloc()
        cb, eb = bytearray(0x30), bytearray(0x1C0)
        if addr:
            struct.pack_into('<Q', cb, 0x10, definition)
        struct.pack_into('<IB', cb, 0x18, handle, 0 if dead else 2)
        struct.pack_into('<Q', cb, 0x20, e if entity else 0)
        struct.pack_into('<I', eb, 0x18, handle + 0x100)
        struct.pack_into('<QQIH', eb, 0x1A8, scope, scope + 1, parent, layer)
        chunks.extend([(c, bytes(cb)), (e, bytes(eb)),
                       (table + 0x570128 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', c, 0))])

    has_parent = case % 4 != 0
    component(0x20001, 7, 0x20100 if has_parent else NONE, addr=comp)
    component(0x20100, 8, 0x20101 if case % 3 == 1 else NONE)
    component(0x20101, 9, NONE)
    component(0x20002, 7, 0x20100, dead=case % 7 == 6)               # in the same copy
    component(0x20003, 7, 0x20101, entity=case % 9 != 5)             # the same scope, another parent
    component(0x20004, 7, 0x20100, layer=3)                          # another layer
    component(0x20005, 0x55, 0x20100 if case % 2 else NONE)          # its parents meet
    component(0x20006, 0x66, NONE)
    k1, k2 = 0x1000000 + case * 4 + 1, 0x77
    nodes = [(5, 6, 0x20006)] + [(k1, k2, 0x20002 + i) for i in range(case % 5)] + [(9, 9, 0x20006)]
    addrs = [alloc() for _ in nodes] + [alloc()]
    end = addrs[-1]
    for i, (a, b, h) in enumerate(nodes):
        chunks.append((addrs[i], struct.pack('<QQQQI', 0, addrs[i + 1], a, b, h)))
    chunks.append((end, struct.pack('<QQQQI', 0, end, 0xFFFF, 0xFFFF, NONE)))
    buckets = [end] * 6
    buckets[k1 % 4], buckets[k1 % 4 + 1] = addrs[0], addrs[-2] if case % 6 != 5 else end
    chunks += [(table + 0x90028, struct.pack('<Q', end)), (table + 0x4B0048, struct.pack('<i', 5)),
               (table + 0x4B0050, struct.pack('<6Q', *buckets))]
    entries = [(KIND + 1, 0, 0, 0x20006)]
    if case % 3 != 2:
        entries.append((KIND, 0, 0, 0x20002 + case % 5))
    if case % 5 != 3 or case % 2:
        entries.append((KIND, k1, k2, NONE))
    if case % 4 == 2:
        entries += [(KIND, 0, 0, NONE), (KIND, 3, 3, NONE), (KIND, k1, k2, 0x20005)]
    if case % 12 == 11:
        entries = []
    chunks += [(definition, bytes(0x50) + struct.pack('<iIQ', len(entries), 0, links)),
               (links, b''.join(struct.pack('<IQQI', *e) + bytes(0x18) for e in entries) + bytes(0x30))]
    return chunks, comp, links, len(entries)


STATES = []
for case in range(48):
    base = 0x7700000000 + case * 0x1000000
    chunks, comp, links, n = world(case, base)
    out, room, fresh, flt = base + 0x830000, base + 0x831000, base + 0x832000, base + 0x833000
    count, capacity = ((0, 0), (2, 3), (1, 64), (0, 1))[case % 4]
    chunks += [(out, struct.pack('<iiQ', count, capacity, room)), (room, struct.pack('<64I', *range(64))),
               (fresh, bytes(0x100)), (flt, bytes(0x20))]
    end = links + 0x30 * n
    found = min(case % 4, n)
    calls = {'stack': [], 'ret': [(ALLOC, 0, 0, fresh), (ALLOC, 1, 0, fresh + 0x80)]}
    for i in range(found + 1):
        calls['stack'].append((FIND, i, 1, 0, 8, end if i == found else links + 0x30 * i))
        calls['stack'].append((FIND, i, 3, 0x48, 4, 0x20002 + i))
    # x3 is the list for 0x71001276C0 and the filter for the other one, which does nothing but hand it on
    STATES.append(({0: comp, 1: base + 0x38, 2: KIND, 3: out, 4: out}, chunks, calls))
