# Entry states for Update127B608 (0x710127B608), hand-made: the owner's fill delegate (object, function,
# adjust even or virtual, extra word; or empty, or no owner), the entry list it fills (the stub writes the
# count; the entries hold keys of the map nodes or others, done flags), 0..5 map nodes in a red-black tree
# shape (left / right / parent links) naming slots, the slots' states 0..6, queued next states, timers.
#   tools/synthsnap.py 0x710127B608 tools/synth/Slots127B608.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710127B608 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
FILL = 0x71000FC970      # returns only
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(7608)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]


def tree(keys, base):
    """a balanced binary search tree of the keys: node addresses, root, links"""
    nodes = {}

    def build(lo, hi, parent):
        if lo > hi:
            return 0
        mid = (lo + hi) // 2
        addr = base + 0x40 * mid
        nodes[addr] = [0, 0, parent, keys[mid]]
        nodes[addr][0] = build(lo, mid - 1, addr)
        nodes[addr][1] = build(mid + 1, hi, addr)
        return addr
    root = build(0, len(keys) - 1, 0)
    first = root
    while first and nodes[first][0]:
        first = nodes[first][0]
    return nodes, first


for case in range(64):
    base = A + case * 0x1000000
    self_, owner, misc, ents = base, base + 0x100000, base + 0x200000, base + 0x300000
    chunks, mem = [], []
    sb = bytearray(f(*[rng.uniform(0, 2) for _ in range(0xAF0 // 4)]))
    nslot = 6
    for k in range(nslot):
        so = 0x734 + 0x4C * k
        struct.pack_into('<iif', sb, so + 0x3C, rng.choice([0, 1, 2, 3, 4, 5, 6]), rng.choice([0, 2, 5, 3]),
                         rng.choice([0.0, 0.01, 0.5, 3.0]))
        sb[so + 0x48] = rng.choice([0, 1])
    nn = rng.choice([0, 1, 2, 3, 5])
    keys = sorted(rng.sample(range(1, 100), nn))
    nodes, first = tree(keys, misc)
    for a, (l, r, p, key) in nodes.items():
        chunks.append((a, q(l, r, p) + struct.pack('<IIi', 0, key, rng.randrange(nslot))))
    struct.pack_into('<Q', sb, 0x8C8, first)
    # the entry list: data buffer present, the count written by the fill delegate
    ne = rng.choice([0, 1, 2, 4])
    eb = b''
    for k in range(ne):
        key = rng.choice(keys + [500]) if keys else 500
        eb += struct.pack('<5III', *[rng.randrange(1 << 32) for _ in range(5)], key, rng.randrange(9)) + \
            bytes([rng.randrange(2), rng.choice([0, 1]), rng.randrange(2), 0])
    chunks.append((ents, eb + bytes(0x20)))
    struct.pack_into('<iIQ', sb, 0xAC0, rng.randrange(9), 0, ents)
    kind = rng.choice(['none', 'empty', 'fn', 'fn', 'virt', 'extra'])
    if kind != 'none':
        ob = bytearray(0x200)
        dobj = misc + 0x1000
        chunks += [(dobj, q(misc + 0x1080)), (misc + 0x1080, q(FILL) * 4)]
        if kind == 'fn':
            struct.pack_into('<QQqQ', ob, 0x1C0, dobj, FILL, 0, 0)
        elif kind == 'virt':
            struct.pack_into('<QQqQ', ob, 0x1C0, dobj, 8, 1, 0)
        elif kind == 'extra':
            struct.pack_into('<QQqQ', ob, 0x1C0, 0, FILL, 2, 1)
        chunks.append((owner, bytes(ob)))
        struct.pack_into('<Q', sb, 0xAE0, owner)
    else:
        struct.pack_into('<Q', sb, 0xAE0, 0)
    chunks.append((self_, bytes(sb)))
    mem.append((FILL, 0, None, self_ + 0xAC0, 4, ne))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: misc + 0x2000}, chunks, {'mem': mem, 'stack': [(FILL, 0, 2, 0, 0, 0)]},
                       {0: fb(rng.choice([0.016, 0.1, 1.0]))}))
