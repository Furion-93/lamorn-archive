# Entry states for InitD05BC0 (0x7100D05BC0), hand-made: the owner entity (handle +0x34, type 0x228A335D) and
# the target of its +0xD8 handle (type 0x02C9D30B) are present or missing / of the wrong type; mode 1
# computes a scale from the config (+0x08: +0xE8, or +0x11C when the +0x48 entity's +0x18C is 1) and the
# current item (owner +0xF8 / +0x100, virtual +0x188: +0x64, flag +0x75) and, when it changed, stores it in
# the target (+0xFC, valid +0x100) and calls the target's member function callbacks (+0x1A0 / +0x1A8; plain
# and virtual ones); mode 0 copies the owner's pose (+0x420 / +0x428 / +0x444); every mode ends in
# Fn_71001EC92C. GetTypeId and the callbacks are stubs.
#   tools/synthsnap.py 0x7100D05BC0 tools/synth/InitD05BC0.py
#   tools/equiv.py 0x7100D05BC0 --real --no-step-in
import struct

A = 0x7700000000
T_OWNER, T_TARGET, T_ANY = 0x228A335D, 0x02C9D30B, 0x1234
VFN = {T_OWNER: 0x7100F6CF14, T_TARGET: 0x7100005340, T_ANY: 0x7100000980}
CB = [0x710034F2A0, 0x7100F6CF14]          # big functions as callback targets (stay stubs)
ITEMV = 0x7100D32390                       # the item's virtual +0x188 (a big stub that returns the item info)

# (mode, owner, target, flag48, itemflag, prev, ncb)
SCEN = [
    (1, 'ok', 'ok', 0, 1, 'none', 2), (1, 'ok', 'ok', 1, 0, 'none', 3), (1, 'ok', 'ok', 0, 1, 'same', 2),
    (1, 'ok', 'ok', 1, 1, 'other', 1), (1, 'ok', 'ok', 0, 0, 'none', 0), (0, 'ok', 'ok', 0, 0, 'none', 1),
    (0, 'ok', 'wrong', 1, 1, 'none', 1), (2, 'missing', 'ok', 0, 0, 'none', 1), (2, 'ok', 'ok', 0, 0, 'none', 0),
    (5, 'wrong', 'wrong', 0, 0, 'none', 0), (1, 'ok', 'ok', 1, 0, 'same', 2), (0, 'ok', 'missing', 0, 1, 'none', 0),
]
STATES = []
for case, (mode, s_owner, s_target, flag48, itemflag, prev, ncb) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, cfg, a3 = base, base + 0x1000000, base + 0x100000, base + 0x110000
    chunks, ret = [], []
    obj = [base + 0x2000000]
    hn = [0x50000 + 0x103 * case]

    def handle():
        hn[0] += 0x20009
        return hn[0] & 0xFFFFFFFF

    def entity(h, typ, size, extra=(), alive=True):
        e = obj[0]
        obj[0] += 0x100000
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, e + 0x8000)
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((e + 0x8000, struct.pack('<3Q', VFN[typ], VFN[typ], VFN[typ])))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return e

    # the item the owner's current slot holds; its virtual +0x188 returns the info block
    info = base + 0x120000
    chunks.append((info, struct.pack('<100xf13xB', 0.25 * (case + 1), itemflag) + bytes(10)))
    item = base + 0x130000
    chunks.append((item, struct.pack('<Q', item + 0x1000)))
    chunks.append((item + 0x1000, struct.pack('<Q', 0) * 0x31 + struct.pack('<Q', ITEMV)))
    slots = base + 0x140000
    chunks.append((slots, b''.join(struct.pack('<QQ', item if j == case % 3 else 0, 0) for j in range(4))))
    # the second-level entity (+0xC8 of the owner) holds x22 at +0x2E8; x22 -> object with +0x4D0
    sub = base + 0x150000
    subobj = base + 0x160000
    chunks.append((sub, struct.pack('<Q', subobj)))
    chunks.append((subobj, bytes(0x4D8)))
    h_level2 = handle()
    entity(h_level2, T_ANY, 0x2F0, extra=[(0x2E8, '<Q', sub)])
    # the +0x48 entity (flag at +0x18C)
    h48 = handle()
    entity(h48, T_ANY, 0x190, extra=[(0x18C, '<i', flag48)])
    # the target
    h_target = handle()
    cbs = base + 0x170000
    scale_cfg = 2.0 + case
    v = (0.25 * (case + 1) + 1.0) if itemflag else 1.0
    val = (11.0 + case if flag48 == 1 else 7.0 + case) * v
    prevval = {'none': 0.0, 'same': val, 'other': val + 3.0}[prev]
    if s_target != 'missing':
        entity(h_target, T_TARGET if s_target == 'ok' else T_ANY, 0x1B0,
               extra=[(0xFC, '<f', prevval), (0x100, '<B', 0 if prev == 'none' else 1),
                      (0x1A0, '<i', ncb), (0x1A8, '<Q', cbs)])
    cbobj = base + 0x180000
    chunks.append((cbobj, struct.pack('<Q', cbobj + 0x100) + bytes(0xF8) + struct.pack('<4Q', *(CB * 2))))
    entries = b''
    for j in range(ncb):
        virt = j % 2
        entries += struct.pack('<QQQQ', cbobj, 8 * j if virt else CB[j % 2], 2 * 0x0 + virt, 0)
    chunks.append((cbs, entries or bytes(0x20)))
    # the owner
    h_owner = handle()
    if s_owner != 'missing':
        entity(h_owner, T_OWNER if s_owner == 'ok' else T_ANY, 0x450,
               extra=[(0xC8, '<I', h_level2), (0xD8, '<I', h_target), (0xF8, '<Q', slots),
                      (0x100, '<i', case % 3), (0x420, '<f', 1.5 + case), (0x424, '<f', -2.5), (0x428, '<f', 9.0 + case),
                      (0x444, '<f', -4.0 - case)])
    cb = bytearray(0x120)
    struct.pack_into('<f', cb, 0xE8, 7.0 + case)
    struct.pack_into('<f', cb, 0x11C, 11.0 + case)
    chunks.append((cfg, bytes(cb)))
    sb = bytearray(0x98)
    struct.pack_into('<Q', sb, 8, cfg)
    struct.pack_into('<I', sb, 0x34, h_owner)
    struct.pack_into('<I', sb, 0x48, h48)
    chunks.append((self_, bytes(sb)))
    chunks.append((a3, bytes(0x40)))
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(12)]
    ret += [(ITEMV, k, 0, info) for k in range(4)]
    STATES.append(({0: self_, 1: world, 2: mode, 3: a3}, chunks, {'ret': ret}, {0: 0x3FC00000 + case}))
