# Entry states for OnMessageE6EACC (0x710126EACC), hand-made: the sender id equal to the component's own
# id (or not, or the id holder missing), the owner entity in the world table (kind 0xD8 or other, charge
# positive or not), the checked lookup of it (handle -1, missing, wrong id, state, type hash), the mode
# picking the tuning threshold, the send delegate (none, empty, plain, virtual, extra), the block flags,
# the message phase and block word, the kind skipping the total.
#   tools/synthsnap.py 0x710126EACC tools/synth/Msg126EACC.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x710126EACC --real --no-step-in
import os
import random
import struct

A = 0x7700000000
TYPE = 0x71000FC970      # returns only
SEND = 0x710011E2D8      # returns only
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(0x6EACC)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(96):
    base = A + case * 0x1000000
    self_, misc, world = base, base + 0x100000, base + 0x200000
    chunks, ret = [], []
    sb = bytearray(f(*[rng.uniform(0, 2) for _ in range(0xDE0 // 4)]))
    myid = rng.randrange(1, 1 << 31)
    holder = 0 if rng.random() < 0.1 else misc
    if holder:
        chunks.append((holder, bytes(0x18) + struct.pack('<I', myid) + bytes(4)))
    struct.pack_into('<Q', sb, 0x20, holder)
    tun = misc + 0x100
    chunks.append((tun, bytes(0x634) + f(rng.choice([0.0, -1.0, 0.5, 2.0]), rng.choice([0.0, -1.0, 0.25, 4.0]))))
    struct.pack_into('<Q', sb, 0x30, tun)
    struct.pack_into('<I', sb, 0xC78, rng.choice([0x1344B4AA, 7, 0]))
    struct.pack_into('<I', sb, 0xD60, rng.randrange(7))
    idx = rng.randrange(1, 0x1FFFF)
    handle = idx | (rng.randrange(0, 0x7FFF) << 17)
    struct.pack_into('<I', sb, 0xD8C, handle)
    struct.pack_into('<I', sb, 0xDBC, rng.choice([0, 0, 0x2000, 0x400000, 0x1000000, 0x2001]))
    # the owner entity and the checked lookup
    ent = misc + 0x1000
    vt = misc + 0x2000
    chunks.append((vt, q(TYPE) * 4))
    eb = bytearray(0xEE0)
    struct.pack_into('<Q', eb, 0, vt)
    look = rng.choice(['ok', 'ok', 'ok', 'id', 'state', 'hash'])
    struct.pack_into('<I', eb, 0x18, handle if look != 'id' else handle ^ 0x40000)
    kind = rng.choice([0xD8, 0xD8, 0xD8, 0xD0, 0xE0]) | rng.randrange(8)
    if look == 'state':
        kind = (kind & ~6) | rng.choice([0, 4, 6])
    else:
        kind = (kind & ~6) | 2
    eb[0x1C] = kind
    struct.pack_into('<f', eb, 0xED4, rng.choice([0.0, -0.5, 1.0, 3.0, 3.0]))
    chunks.append((ent, bytes(eb)))
    chunks.append((world + 0x570160 + idx * 16, q(ent, 0)))
    ret.append((TYPE, 0, 0, rng.randrange(1 << 32)))
    ret.append((TYPE, 1, 0, 0x1F969D66 if look != 'hash' else 0x1F969D67))
    # the send delegate
    dk = rng.choice(['none', 'empty', 'fn', 'fn', 'virt', 'extra'])
    if dk != 'none':
        d = misc + 0x3000
        dobj = misc + 0x3100
        chunks += [(dobj, q(misc + 0x3180)), (misc + 0x3180, q(SEND) * 4)]
        db = {'empty': q(0, 0, 0, 0, 0), 'fn': q(0, dobj, SEND, 0, 0), 'virt': q(0, dobj, 8, 1, 0),
              'extra': q(0, 0, SEND, 2, 1)}[dk]
        chunks.append((d, db))
        struct.pack_into('<Q', sb, 0xD40, d)
    else:
        struct.pack_into('<Q', sb, 0xD40, 0)
    chunks.append((self_, bytes(sb)))
    sender = misc + 0x4000
    if holder:
        sid = myid if rng.random() < 0.4 else myid + 1
    else:
        sid = 0xFFFFFFFF if rng.random() < 0.4 else 5
    chunks.append((sender, struct.pack('<I', sid)))
    frm = misc + 0x5000
    chunks.append((frm, bytes(0x3DC) + f(rng.choice([0.5, 1.25, -2.0]))))
    msg = misc + 0x6000
    chunks.append((msg, bytes(0x1C) + struct.pack('<III', rng.randrange(5), 0, rng.choice([0, 0, 1]))))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: sender, 3: frm, 4: msg}, chunks,
                       {'ret': ret, 'stack': [(SEND, 0, 3, 0, 0, 0)]}, {}))
