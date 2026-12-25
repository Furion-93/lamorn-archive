# Entry states for ReleaseSlots960698 (0x7100960698, src/world/ReleaseSlots960698.cpp), hand-made: 1..4 used
# slots (order list +0xAB0 into 0x8C-byte slots at +0xAA0) with the key or another, bound entities alive or
# not, whose parameter set links (key 0x77E8FA5C) to an entity of kind 0xD8 (state bit 0x8000 clear or set),
# forced or not, the link refusing or not (Fn_7100960B88), targets (Fn_71007BDA48) busy, missing or free,
# the answer record (forced) the "nothing to do" kind or another, the pending list empty or not, the owner's
# flags. The callees stay stubs; their results come from 'ret' entries:
#   tools/synthsnap.py 0x7100960698 tools/synth/ReleaseSlots960698.py
#   tools/equiv.py 0x7100960698 --real --no-step-in
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

A = 0x7C00000000
REFUSE, TARGET, ANSWER = 0x7100960B88, 0x71007BDA48, 0x7100A7ED74
NONE = 0x1344B4AA
STATES = []
for case in range(48):
    base = A + case * 0x1000000
    self, world, slots, order, cfg, pend, recs, tgts = [base + k * 0x100000 for k in range(8)]
    used = 1 + case % 4
    key = 0x55AA0000 + case
    force = case % 3 == 1
    s = bytearray(0x10C0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<Qi4xQ', s, 0xAA0, slots, used, order)
    struct.pack_into('<i4xQ', s, 0xAE8, 0 if case % 5 == 0 else 3, pend)
    struct.pack_into('<I', s, 0x1038, 0x10 if case % 2 else 0)
    struct.pack_into('<I', s, 0x1044, [0, 0x8000, 0x40, 0x0408C040 & 0x4000][case % 4] if not force else 0)
    owner_h, scene_h = 0x1F000 + case, 0x1E000 + case
    struct.pack_into('<II', s, 0x1054, owner_h, scene_h)
    sl = bytearray(0x8C * 6)
    chunks = [(self, bytes(s)), (cfg, bytes(0x404) + struct.pack('<fIf', 1.5, 0, 2.5)), (pend, struct.pack('<iii', 2, 1, 0))]
    order_l = [(i * 2 + case) % 6 for i in range(used)]
    for i, si in enumerate(order_l):
        h = 0x10000 + 0x40 * i + case
        lh = 0x14000 + 0x40 * i + case
        mode = (case + i) % 6             # 0 other key, 1 no entity, 2 no link, 3 link dead, 4 state bit, 5 ok
        struct.pack_into('<I', sl, 0x8C * si + 0x70, 2 if (case + i) % 2 else 0)
        struct.pack_into('<II', sl, 0x8C * si + 0x7C, h, key if mode else key + 1)
        ent = base + 0x900000 + i * 0x20000
        params = ent + 0x8000
        link = ent + 0x10000
        if mode != 1:
            e = bytearray(0x28)
            struct.pack_into('<QQQIB', e, 0, 0x1111, 0, 0, h, 2)
            struct.pack_into('<Q', e, 0x20, params)
            chunks += [(world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)), (ent, bytes(e))]
        p = bytearray(0xF8)
        struct.pack_into('<Q', p, 0xB0, params + 0x200)
        struct.pack_into('<i4xQ', p, 0xE8, 2, params + 0x100)
        chunks += [(params, bytes(p)), (params + 0x100, struct.pack('<II', 0x1234, 0x77E8FA5C if mode != 2 else 0x4321)),
                   (params + 0x200, struct.pack('<II', 7, lh))]
        l = bytearray(0xDC0)
        struct.pack_into('<QQQI', l, 0, 0x2222, 0, 0, lh)
        l[0x1C] = 0xDE if mode == 3 else 0xDA
        struct.pack_into('<I', l, 0xDBC, 0x8000 if mode == 4 else 0x10)
        chunks += [(world + 0x570160 + (lh & 0x1FFFF) * 16, struct.pack('<QQ', link, 0)), (link, bytes(l))]
    chunks += [(slots, bytes(sl)), (order, b''.join(struct.pack('<i', si) for si in order_l))]
    for nm, hh in (('owner', owner_h), ('scene', scene_h)):
        o = base + (0xE00000 if nm == 'owner' else 0xE80000)
        chunks += [(world + 0x570160 + (hh & 0x1FFFF) * 16, struct.pack('<QQ', o, 0)),
                   (o, struct.pack('<Q', o + 0x1000)), (o + 0x1000, struct.pack('<3Q', 0x710006D674, 0x710006D674, 0x710006D674))]
    for n in range(4):
        t = tgts + n * 0x1000
        chunks.append((t, bytes(0xD60) + struct.pack('<I', 1 if (case + n) % 4 == 0 else 0)))
        r = recs + n * 0x100
        chunks.append((r, struct.pack('<5I', NONE if (case + n) % 3 == 0 else 0x6000 + n, 1, 2, 3, 4)))
    calls = {'ret': [(REFUSE, n, 0, 1 if (case + n) % 7 == 3 else 0) for n in range(4)] +
                    [(TARGET, n, 0, 0 if (case + n) % 5 == 4 else tgts + n * 0x1000) for n in range(4)] +
                    [(ANSWER, n, 0, recs + n * 0x100) for n in range(4)]}
    STATES.append(({0: self, 1: world, 2: key, 3: int(force)}, chunks, calls))
