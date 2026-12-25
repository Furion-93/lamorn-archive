# Entry states for Init130FDE0 (0x710130FDE0), hand-made: slot id x2 of the three per-slot arrays (+0x110 flag,
# +0xE0 / +0x100 floats; set to 1 / 0 / 0, then Fn_7100615414 (stub) may leave other values there); the +0xD0
# entity (present, missing, other type) holds the slot's value at [+0xD8][id], the config (+0x30) the last
# entry of its +0x430 list, the divisor the last one of +0x3C0 (flag 0) or of the same +0x430 list (+0x420); the value above, equal to or
# below the config value, zero or negative, the divisor zero; the final clamp against the +0xE0 value.
#   tools/synthsnap.py 0x710130FDE0 tools/synth/Init130FDE0.py
#   tools/equiv.py 0x710130FDE0 --real --no-step-in
import struct

A = 0x7700000000
T_OK = 0xA45DBE95
VT, VX = 0x7100F6CF14, 0x7100005340
CALL = 0x7100615414

# (entity, value, cfg value (0 = empty list), divisor (None = empty list), flag after, A after, B after)
SCEN = [
    ('ok', 5.0, 2.0, 4.0, 1, 0.0, 0.0),
    ('ok', 5.0, 2.0, 4.0, 0, 0.0, 0.0),
    ('ok', 5.0, 2.0, 4.0, 1, -0.25, 1.0),
    ('ok', 5.0, 2.0, 4.0, 1, -2.0, 1.0),
    ('ok', 5.0, 2.0, 4.0, 1, 0.5, 1.0),
    ('ok', 5.0, 2.0, None, 1, 0.0, 0.0),
    ('ok', 5.0, 2.0, -1.0, 0, 0.0, 0.0),
    ('ok', 2.0, 5.0, 4.0, 1, 0.0, 0.0),
    ('ok', 3.0, 3.0, 4.0, 1, -1.0, 2.0),
    ('ok', 0.0, 3.0, 4.0, 1, 0.0, 0.0),
    ('ok', -1.0, 3.0, 4.0, 1, 0.0, 0.0),
    ('ok', 5.0, 0, 4.0, 1, 0.0, 0.0),
    ('ok', 5.0, -2.0, 4.0, 1, 0.0, 0.0),
    ('ok', 1e-9, 3.0, 4.0, 1, 0.0, 0.0),
    ('ok', 5.0, 1e-9, 4.0, 1, 0.0, 0.0),
    ('missing', 5.0, 2.0, 4.0, 1, 0.0, 0.0),
    ('type', 5.0, 2.0, 4.0, 1, 0.0, 0.0),
    ('none', 5.0, 2.0, 4.0, 1, 0.0, 0.0),
    ('ok', 9.0, 1.5, 0.5, 0, -3.0, 0.5),
    ('ok', 9.0, 1.5, 2.5, 1, -30.0, 0.5),
]

STATES = []
for case, (ent, val, cval, div, flag, a_after, b_after) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, fl, fa, fb, cfg, l430, l3c0, l420, vals, e = [base + k * 0x100000 for k in range(11)]
    sid = 3 + 5 * case
    chunks, mem = [], []
    h = (0x40000 + 0x111 * case) & 0xFFFFFFFF
    sb = bytearray(0x118)
    struct.pack_into('<Q', sb, 0x30, cfg)
    struct.pack_into('<I', sb, 0xD0, 0xFFFFFFFF if ent == 'none' else h)
    struct.pack_into('<Q', sb, 0xE0, fa)
    struct.pack_into('<Q', sb, 0x100, fb)
    struct.pack_into('<Q', sb, 0x110, fl)
    chunks.append((self_, bytes(sb)))
    chunks.append((fl, bytes([2] * (sid + 8))))
    chunks.append((fa, struct.pack('<f', 7.5) * (sid + 2)))
    chunks.append((fb, struct.pack('<f', 6.5) * (sid + 2)))
    # what Fn_7100615414 leaves in the slot
    mem += [(CALL, 0, None, fl + sid, 1, flag), (CALL, 0, None, fa + 4 * sid, 4, struct.unpack('<I', struct.pack('<f', a_after))[0]),
            (CALL, 0, None, fb + 4 * sid, 4, struct.unpack('<I', struct.pack('<f', b_after))[0])]
    # config: +0x3C0 / +0x420 lists (+0x10 count, +0x18 entries of 0x1C), +0x430 count, +0x438 entries, +0x458
    cb = bytearray(0x460)

    def lst(off, addr, v):
        n = 0 if v is None or v == 0 else 2 + case % 3
        struct.pack_into('<IIQ', cb, off, n, 0, addr)
        chunks.append((addr, b''.join(struct.pack('<f24x', (v if j == n - 1 else 99.0 + j) or 0.0) for j in range(max(n, 1)))))

    lst(0x430, l430, cval)
    lst(0x3C0 + 0x10, l3c0, div)
    struct.pack_into('<f', cb, 0x458, 0.125 + case)
    chunks.append((cfg, bytes(cb)))
    # the entity
    chunks.append((vals, struct.pack('<f', 11.0) * sid + struct.pack('<f', val) + bytes(4)))
    eb = bytearray(0xE0)
    struct.pack_into('<Q', eb, 0, e + 0x8000)
    struct.pack_into('<IB', eb, 0x18, h, 2)
    struct.pack_into('<Q', eb, 0xD8, vals)
    if ent != 'missing':
        chunks.append((e, bytes(eb)))
        chunks.append((e + 0x8000, struct.pack('<3Q', VT, VT, VT)))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
    ret = [(VT, 0, 0, T_OK if ent == 'ok' else 0x1234)]
    STATES.append(({0: self_, 1: world, 2: 0x70000 + sid}, chunks, {'ret': ret, 'mem': mem}))
