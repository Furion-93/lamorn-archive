# Entry states for InitD2E730 (0x7100D2E730), hand-made: the shared-entry vector (+0x10: count +0x50, entries
# +0x58, flag bit 1 at +0x28; clear ones are erased, the Erase stub returns the next entry) holds none or some
# entries; the property map (+0x20: count +0xE8, keys +0xF0, values +0xB0) has or lacks each of the five keys;
# with all three handles (+0x88 / +0x90 / +0x94) set, the key 0x7DB10F4C entity (present, missing, dead, other
# handle, other type) gets Fn_71003AFF20, the +0x88 entity Fn_71005FE218, and a new node is appended to the
# +0x94 entity's list (+0x8B0 head / +0x8B8 tail / +0x8C0 count) and replaces the old one at +0x80 (null, other,
# the same); otherwise Fn_71006BAB18 is tail-called. GetTypeId, Erase, new and the old node's delete are stubs.
#   tools/synthsnap.py 0x7100D2E730 tools/synth/InitD2E730.py
#   tools/equiv.py 0x7100D2E730 --real --no-step-in --native 0x7100F44F30,0x710122CFE4,0x7100F419FC
import struct

A = 0x7700000000
ERASE, NEW = 0x7100407060, 0x710001B840
K88, K90, K94, K8C, K5 = 0xBCA078F7, 0x4A8D8E14, 0xE860F513, 0xCDB24FAD, 0x7DB10F4C
VA, VB, VC, VD = 0x7100F6CF14, 0x7100005340, 0x7100000980, 0x710034F2A0
# GetTypeId functions (mov w0, #id; ret), run natively: the key 0x7DB10F4C type, another one, K94's type
T5, TOTHER, T94 = 0x7100F44F30, 0x710122CFE4, 0x7100F419FC

# (vector flags, keys missing, e5 state, e94 tail, e94 head, old node)
SCEN = [
    ([], '', 'ok', 'none', 'none', 'none'),
    ([2, 0, 2], '', 'ok', 'some', 'some', 'other'),
    ([0, 0], '', 'missing', 'none', 'none', 'same'),
    ([2], '', 'dead', 'some', 'none', 'other'),
    ([], '', 'handle', 'none', 'some', 'none'),
    ([3, 1, 0, 2], '', 'type', 'some', 'some', 'none'),
    ([], '5', 'ok', 'none', 'none', 'other'),
    ([2], '88', 'ok', 'none', 'none', 'none'),
    ([], '90', 'ok', 'none', 'none', 'none'),
    ([0], '94', 'ok', 'none', 'none', 'none'),
    ([], '8C', 'ok', 'some', 'some', 'other'),
    ([], 'neg88', 'ok', 'none', 'none', 'none'),
    ([], 'neg94', 'ok', 'none', 'none', 'none'),
    ([2, 2], '8C5', 'ok', 'some', 'none', 'same'),
    ([0, 2], '88 90 94 8C 5', 'ok', 'none', 'none', 'none'),
]

STATES = []
for case, (vflags, miss, s5, tail, head, old) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, vec, ents, pmap, keys, vals = [base + k * 0x100000 for k in range(7)]
    obj = [base + 0x2000000]
    chunks, ret = [], []

    def entity(h, vfn, size, extra=(), flags=2, slot=None):
        e = obj[0]
        obj[0] += 0x100000
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, e + 0x8000)
        struct.pack_into('<IB', b, 0x18, h, flags)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((e + 0x8000, struct.pack('<3Q', vfn, vfn, vfn)))
        s = h if slot is None else slot
        chunks.append((world + 0x570160 + 16 * (s & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return e

    # the vector of 0x30-byte entries
    vb = b''.join(bytes(0x28) + bytes([f]) + bytes(7) for f in vflags) or bytes(0x30)
    chunks.append((ents, vb))
    chunks.append((vec, bytes(0x50) + struct.pack('<IIQ', len(vflags), 0, ents)))
    k = 0
    for j, f in enumerate(vflags):
        if not f & 2:
            ret.append((ERASE, k, 0, ents + 0x30 * (j + 1)))
            k += 1
    # handles
    h88, h90, h94, h8c, h5 = [(0x30000 + 0x2011 * (case * 5 + j)) & 0xFFFFFFFF for j in range(5)]
    if miss == 'neg88':
        h88 = 0xFFFFFFFF
    if miss == 'neg94':
        h94 = 0xFFFFFFFF
    kv = [(K88, h88, '88'), (K90, h90, '90'), (K94, h94, '94'), (K8C, h8c, '8C'), (K5, h5, '5')]
    kv = [(key, h) for key, h, name in kv if not (name in miss and not miss.startswith('neg'))]
    # scatter the keys between other ones
    klist, vlist = [], []
    for j, (key, h) in enumerate(kv):
        klist += [0x1000 + j, key] if (j + case) % 2 else [key]
        vlist += [0x7777, h] if (j + case) % 2 else [h]
    chunks.append((keys, b''.join(struct.pack('<I', x) for x in klist) + bytes(4)))
    chunks.append((vals, b''.join(struct.pack('<I', x) for x in vlist) + bytes(4)))
    pb = bytearray(0xF8)
    struct.pack_into('<Q', pb, 0xB0, vals)
    struct.pack_into('<i', pb, 0xE8, len(klist))
    struct.pack_into('<Q', pb, 0xF0, keys)
    chunks.append((pmap, bytes(pb)))
    # the entities
    if s5 != 'missing':
        entity(h5 if s5 != 'handle' else h5 ^ 0x40000, T5 if s5 != 'type' else TOTHER, 0x40,
               flags=6 if s5 == 'dead' else 2, slot=h5)
    if h88 != 0xFFFFFFFF:
        entity(h88, VB, 0x40)
    tailn, headn = base + 0x700000, base + 0x710000
    chunks.append((tailn, bytes(0x40)))
    chunks.append((headn, bytes(0x40)))
    if h94 != 0xFFFFFFFF:
        entity(h94, T94, 0x8C8, extra=[(0x8B0, '<Q', headn if head == 'some' else 0),
                                      (0x8B8, '<Q', tailn if tail == 'some' else 0), (0x8C0, '<Q', 3 + case)])
    node = base + 0x720000
    chunks.append((node, bytes(0x40)))
    ret.append((NEW, 0, 0, node))
    oldn = base + 0x730000
    chunks.append((oldn, struct.pack('<Q', oldn + 0x100) + bytes(0xF8) + struct.pack('<3Q', VD, VD, VD)))
    sb = bytearray(0x98)
    struct.pack_into('<Q', sb, 0x10, vec)
    struct.pack_into('<Q', sb, 0x20, pmap)
    struct.pack_into('<Q', sb, 0x80, {'none': 0, 'other': oldn, 'same': node}[old])
    chunks.append((self_, bytes(sb)))
    chunks.append((world, bytes(0x40)))
    fb = {j: 0x3F800000 + 0x10000 * (case + j) for j in range(8)}
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret}, fb))
