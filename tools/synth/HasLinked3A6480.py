# Entry states for HasLinked3A6480 (0x71003A6480), hand-made: a holder whose descriptor has entries with the
# key (an own handle, or two keys found in the world's hashed multimap: buckets at +0x4B0088, their count at
# +0x4B0080, the list end at +0x90060), objects behind the handles with parameter sets, marked sets that
# resolve through link 0x5E3F39EE (ResolveCurrent, stubbed) or 0x5650B971 (vtable slot 0x68, stubbed).
#   tools/synthsnap.py 0x71003A6480 tools/synth/HasLinked3A6480.py
#   tools/equiv.py 0x71003A6480 --real --no-step-in
import struct

BASE = 0x7700000000
RESOLVE = 0x7100062A78
LINK_FN = 0x7100F25400
KEY = 0x4321
OTHER_ID = 0xABCD


def entry(key, k1, k2, handle):
    return struct.pack('<IQQI', key, k1, k2, handle) + bytes(0x18)


STATES = []
for case in range(12):
    base = BASE + case * 0x1000000
    world, holder, desc, ents, other = base, base + 0x800000, base + 0x810000, base + 0x820000, base + 0x830000
    objs = base + 0x840000          # objects / params / nodes, 0x1000 apart
    nxt = [objs]

    def alloc():
        a = nxt[0]
        nxt[0] += 0x1000
        return a
    chunks = [(other, bytes(0x18) + struct.pack('<I', OTHER_ID))]
    rets = []

    def obj(handle, pid, flags=2, marked=False, with_params=True):
        o, p = alloc(), alloc()
        ob = bytearray(0x28)
        struct.pack_into('<I', ob, 0x18, handle)
        ob[0x1C] = flags
        struct.pack_into('<Q', ob, 0x20, p if with_params else 0)
        pr = bytearray(0xF8)
        struct.pack_into('<I', pr, 0x18, pid)
        struct.pack_into('<H', pr, 0x8C, 2 if marked else 0)
        chunks.extend([(o, bytes(ob)), (p, bytes(pr)),
                       (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', o, 0))])
        return p

    def mark(p, h1, h2):
        keys, vals = alloc(), alloc()
        chunks.extend([(p + 0xB0, struct.pack('<Q', vals)), (p + 0xC8, struct.pack('<i', 1)),
                       (p + 0xD0, struct.pack('<Q', keys + 8)), (p + 0xE8, struct.pack('<i', 2)),
                       (p + 0xF0, struct.pack('<Q', keys)),
                       (keys, struct.pack('<III', 0x1234, 0x5E3F39EE, 0x5650B971)),
                       (vals, struct.pack('<III', 0, h1, h2))])
    entries = [entry(KEY + 1, 0, 0, 0x30001)]
    end = alloc()
    nodes = []
    if case == 0:
        obj(0x30002, OTHER_ID)
        entries.append(entry(KEY, 0, 0, 0x30002))
    elif case == 1:
        obj(0x30002, 0x1111)
        entries.append(entry(KEY, 0, 0, 0x30002))
    elif case in (2, 3, 5):
        k1, k2 = 0x1000000 + case * 3 + 1, 0x77
        for i, h in enumerate((0x30010, 0x30011, 0x30012)):
            obj(h, OTHER_ID if case == 2 and i == 2 else 0x2222 + i)
            nodes.append((k1, k2, h))
        nodes = [(5, 6, 0x30020)] + nodes + [(9, 9, 0x30021)]
        entries.append(entry(KEY, k1 if case != 5 else k1 + 4, k2, 0xFFFFFFFF))
    elif case == 4:
        entries.append(entry(KEY, 0, 0, 0xFFFFFFFF))
    elif case in (6, 7, 8):
        p = obj(0x30002, 0x3333, marked=True)
        tgt = alloc()
        chunks.append((tgt, bytes(0x18) + struct.pack('<I', OTHER_ID)))
        lo, vt = alloc(), alloc()
        lob = bytearray(0x28)
        struct.pack_into('<Q', lob, 0, vt)
        struct.pack_into('<I', lob, 0x18, 0x30040)
        lob[0x1C] = 2
        chunks.extend([(lo, bytes(lob)), (vt, bytes(0x68) + struct.pack('<Q', LINK_FN)),
                       (world + 0x570160 + (0x30040 & 0x1FFFF) * 16, struct.pack('<QQ', lo, 0))])
        ao = obj(0x30030, 0)        # the 0x5E3F39EE object (its own params unused)
        mark(p, 0x30030 if case == 6 else 0xFFFFFFFF if case == 8 else 0x30030, 0x30040 if case == 7 else 0xFFFFFFFF)
        rets += [(RESOLVE, 0, 0, tgt if case == 6 else 0), (LINK_FN, 0, 0, tgt)]
        entries.append(entry(KEY, 0, 0, 0x30002))
    elif case == 9:
        obj(0x30002, OTHER_ID, flags=0)
        entries.append(entry(KEY, 0, 0, 0x30002))
    elif case == 10:
        obj(0x30002, OTHER_ID, with_params=False)
        entries.append(entry(KEY, 0, 0, 0x30002))
    else:
        obj(0x30002, 0x1111)
        obj(0x30003, OTHER_ID)
        entries += [entry(KEY, 0, 0, 0x30002), entry(KEY + 2, 0, 0, 0x30003), entry(KEY, 0, 0, 0x30003)]
    # the hashed list: nodes in order, then the end node; 5 buckets (index = k1 % 4)
    addrs = [alloc() for _ in nodes] + [end]
    for i, (k1, k2, h) in enumerate(nodes):
        chunks.append((addrs[i], struct.pack('<QQQQI', 0, addrs[i + 1], k1, k2, h)))
    chunks.append((end, struct.pack('<QQQQI', 0, end, 0xFFFF, 0xFFFF, 0xFFFFFFFF)))
    buckets = [end] * 6
    if nodes:
        idx = (nodes[1][0] & 0xFFFFFFFF) % 4
        buckets[idx], buckets[idx + 1] = addrs[0], addrs[-2]
    chunks += [(world + 0x90060, struct.pack('<Q', end)), (world + 0x4B0080, struct.pack('<i', 5)),
               (world + 0x4B0088, struct.pack('<6Q', *buckets)),
               (holder, bytes(0x10) + struct.pack('<Q', desc)),
               (desc, bytes(0x50) + struct.pack('<iIQ', len(entries), 0, ents)), (ents, b''.join(entries))]
    STATES.append(({0: world, 1: holder, 2: KEY, 3: other}, chunks, {'ret': rets}))
