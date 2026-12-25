# Entry states for Reachable3EE1C8 (0x71003EE1C8), hand-made: generated inputs never get candidates out of
# the natively run gatherer. Here all callees are stubs (--no-step-in): the item is found by id (or not), the
# two nearest-node lookups (fn_71003EE768) write node indices or -1 (flag 0x80 with an owner), Linked /
# Init51AA10 answer 0 or 1, the gatherer (Fn_710019FF48) returns 0/1 and fills each list with 0..3
# candidates (one shared between both lists in some states, inline or with a heap block), the table of
# recently failed pairs holds matching or stale entries, and Get22B478 answers per call.
#   tools/synthsnap.py 0x71003EE1C8 tools/synth/Reachable3EE1C8.py
#   tools/equiv.py 0x71003EE1C8 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

A = 0x7700000000
NEAREST, LINKED, REACH = 0x71003EE768, 0x710051AE58, 0x710051AA10
GATHER, CONNECTED = 0x710019FF48, 0x710022B478


def fl(vals):
    return b''.join(struct.pack('<I', fbits(v)) for v in vals)


STATES = []
rnd = random.Random(21)
for case in range(96):
    base = A + case * 0x1000000
    self_, lst, items, item, owner, olst, oitems, nodes, pa, pb, cands, heap = [
        base + k * 0x100000 for k in range(12)]
    chunks = []
    iid = 0x5000 + case
    found = case % 23 != 22
    near = case % 3 == 0
    flags = (0x80 if near else 0) | rnd.choice([0, 2, 4, 6, 0x10])
    single = rnd.random() < 0.5
    has_owner = rnd.random() < 0.85
    # the item list: two items, the wanted one second
    chunks.append((lst, struct.pack('<i4xQ', 2, items)))
    chunks.append((items, struct.pack('<QQ', base + 0xF00000, item)))
    chunks.append((base + 0xF00000 + 0x23624, struct.pack('<I', iid + 1)))
    ib = bytearray(0xA8)
    ib[0:0x30] = fl([rnd.uniform(-1, 1) for _ in range(12)])
    struct.pack_into('<I', ib, 0x30, fbits(10.0))                  # mTime
    struct.pack_into('<I', ib, 0x34, iid if found else iid + 7)
    struct.pack_into('<Q', ib, 0xA0, nodes)
    chunks.append((item + 0x235F0, bytes(ib)))
    nb = bytearray(0x38 * 4)
    for k in range(4):
        struct.pack_into('<I', nb, 0x38 * k + 0x34, rnd.choice([1, 3]))
    chunks.append((nodes, bytes(nb)))
    # the owner of the nearest-node lookups: the same item list
    ob = bytearray(0x590)
    struct.pack_into('<QI', ob, 0, lst, iid)
    struct.pack_into('<I', ob, 0x588, fbits(3.5))
    chunks.append((owner, bytes(ob)))
    chunks.append((pa, fl([rnd.uniform(-20, 20) for _ in range(3)])))
    chunks.append((pb, fl([rnd.uniform(-20, 20) for _ in range(3)])))
    # candidates: objects with an id at +0x58
    cand = [cands + k * 0x100 for k in range(6)]
    for k, c in enumerate(cand):
        chunks.append((c + 0x58, struct.pack('<I', 0x700 + k)))
    na = rnd.choice([0, 1, 2, 3])
    nb_ = rnd.choice([0, 1, 2, 3])
    la = rnd.sample(cand[:4], na)
    lb = rnd.sample(cand[2:], nb_)
    # the navigator
    sb = bytearray(0xD18)
    struct.pack_into('<QQI', sb, 0, lst, owner if has_owner else 0, iid if case % 29 != 28 else 0xFFFFFFFF)
    struct.pack_into('<QI', sb, 0xBB4, 0x1234567890, fbits(2.5))
    struct.pack_into('<I', sb, 0xBE4, 0x77)
    struct.pack_into('<II', sb, 0xBF0, 0x88, 0x99)
    struct.pack_into('<II', sb, 0xC04, fbits(1.5), 0xAA)
    nf = rnd.choice([0, 1, 3])
    struct.pack_into('<i', sb, 0xC14, nf)
    for k in range(nf):
        fr = rnd.choice(la) if la and rnd.random() < 0.7 else cands
        to = rnd.choice(lb) if lb and rnd.random() < 0.7 else cands
        fid = 0x700 + (fr - cands) // 0x100
        tid = 0x700 + (to - cands) // 0x100
        t = rnd.choice([9.8, 9.0])                                     # recent (within 0.5) or stale
        struct.pack_into('<IIII', sb, 0xC18 + 0x10 * k, fid, tid, fbits(t), flags if rnd.random() < 0.8 else 1)
    sb[0xD13] = 1 if rnd.random() < 0.5 else 0
    chunks.append((self_, bytes(sb)))
    chunks.append((cands + 0x800, b''.join(struct.pack('<Q', c) for c in la) or bytes(8)))
    chunks.append((cands + 0x900, b''.join(struct.pack('<Q', c) for c in lb) or bytes(8)))
    # every other state leaves the data pointer alone and puts the candidates into the inline storage at +0x10
    data = []
    for n, ls in enumerate((la, lb)):
        if case % 2:
            data += [(GATHER, n, 1, 0x10 + 8 * j, 8, c) for j, c in enumerate(ls)]
        else:
            data.append((GATHER, n, 1, 0x220, 8, cands + 0x800 + 0x100 * n))
    st = data + [(NEAREST, 0, 2, 0, 4, rnd.choice([0xFFFFFFFF, 0, 1, 2])),
          (NEAREST, 1, 2, 0, 4, rnd.choice([0xFFFFFFFF, 0, 1, 3])),
          (GATHER, 0, 1, 0, 4, len(la)),
          (GATHER, 0, 1, 0x218, 8, heap if case % 5 == 4 else 0),
          (GATHER, 1, 1, 0, 4, len(lb)),
          (GATHER, 1, 1, 0x218, 8, heap if case % 7 == 6 else 0)]
    ret = [(GATHER, 0, 0, 0 if case % 11 == 10 else 1), (GATHER, 1, 0, 0 if case % 13 == 12 else 1),
           (LINKED, 0, 0, rnd.choice([0, 1])), (REACH, 0, 0, rnd.choice([0, 1, 2, 3]))]
    ret += [(CONNECTED, n, 0, 1 if rnd.random() < 0.2 else 0) for n in range(12)]
    regs = {0: self_, 1: pa, 2: pb, 3: flags, 4: 0x100 | (1 if single else 0)}
    STATES.append((regs, chunks, {'stack': st, 'ret': ret}))
if os.environ.get('SYNTH_CASES'):  # debugging: only these states
    STATES = [STATES[int(x)] for x in os.environ['SYNTH_CASES'].split(',')]
