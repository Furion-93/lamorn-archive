# Entry states for ListenLinkedBE653C (0x7100BE653C), hand-made: a query whose link list (count +0x10, data
# +0x18, 0x30 per link) the stubbed iterator Fn_7100085A70 walks (each call leaves the position at x1+0 and the
# current handle at x1+0x60), objects in the world's slot table (+0x570160, 16 per handle & 0x1FFFF) with id,
# alive flags, a type (virtual +0x10, stubbed) and a listener list; operator new returns the listener nodes,
# the owner's pointer vector at +0x38 is full in some states (ReserveOwnedPtrs, stubbed, leaves it alone).
#   tools/synthsnap.py 0x7100BE653C tools/synth/ListenLinkedBE653C.py
#   tools/equiv.py 0x7100BE653C --real --no-step-in: REAL-EQUAL 100 %
import struct

FIND = 0x7100085A70
NEW = 0x710001B840
TYPEID = 0x7100002A38   # stand-in address of the objects' virtual +0x10
TYPE = 0xD855B36E
A = 0x7700000000
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    owner, world, q, lst, data, vec, vt = (base, base + 0x100000, base + 0x1000, base + 0x2000, base + 0x3000,
                                           base + 0x4000, base + 0x5000)
    n = case % 4            # links found by the iterator
    chunks = []
    # objects: kinds 0 ok, 1 id mismatch, 2 not alive, 3 other type, 4 empty slot, 5 no handle
    kinds = [(case + k) % 6 for k in range(n)]
    if case in (1, 5, 9):
        kinds = [0] * n
    mem, rets, newk, typek = [], [], 0, 0
    for k in range(n):
        h = 0x40000 * (k + 1) + 3 * k + case + 1
        e = base + 0x10000 + 0x100 * k
        kind = kinds[k]
        o = bytearray(0x58)
        struct.pack_into('<QQQI', o, 0, vt, 0, 0, h + (1 if kind == 1 else 0))
        o[0x1C] = (4 + 2 * (case & 1)) if kind == 2 else 2 | (case & 1) << 3
        tail = base + 0x20000 + 0x40 * k if case % 3 == 2 else 0
        struct.pack_into('<QQQ', o, 0x40, tail if case % 2 else 0, tail, 7)
        chunks.append((e, bytes(o)))
        if tail:
            chunks.append((tail, bytes(0x40)))
        if kind != 4:
            chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
        mem += [(FIND, k, 1, 0, 8, data + 0x30 * k), (FIND, k, 1, 0x60, 4, 0xFFFFFFFF if kind == 5 else h)]
        if kind in (0, 3):
            rets.append((TYPEID, typek, 0, TYPE if kind == 0 else TYPE ^ 1))
            typek += 1
        if kind == 0:
            rets.append((NEW, newk, 0, base + 0x30000 + 0x100 * newk))
            chunks.append((base + 0x30000 + 0x100 * newk, bytes(0x40)))
            newk += 1
    mem.append((FIND, n, 1, 0, 8, data + 0x30 * n))     # the end
    chunks.append((vt, struct.pack('<QQQ', TYPEID, TYPEID, TYPEID)))
    l = bytearray(0x20)
    struct.pack_into('<iiQ', l, 0x10, n, 0, data)
    chunks += [(q, struct.pack('<QQ', base + 0x6000, lst)), (lst, bytes(l)), (data, bytes(0x30 * 4))]
    ow = bytearray(0x48)
    cnt, cap = [(0, 8), (1, 1), (3, 4), (0, 0)][case % 4]
    struct.pack_into('<iiQ', ow, 0x38, cnt, cap, vec)
    chunks += [(owner, bytes(ow)), (vec, bytes(0x80))]
    STATES.append(({0: owner, 1: world, 2: q}, chunks, {'ret': rets, 'mem': mem}))
