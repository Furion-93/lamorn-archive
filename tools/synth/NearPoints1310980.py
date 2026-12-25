# Entry states for CollectNearPoints1310980 (0x7101310980), hand-made: the shape (+0xC0), receiver (+0xC4)
# and mask (+0xD0) entities are present, missing, dead or of the wrong type; the anchor handle is -1, dead,
# without part, or alive; the shape lists 0 to 230 points (indices past its matrix table fall back to the
# identity matrix), some inside the radius, some outside, some excluded by the mask, so that batches of
# 100 and a remainder are sent to Init7211B8 (a stub: its batch argument is a stack buffer, compared).
#   tools/synthsnap.py 0x7101310980 tools/synth/NearPoints1310980.py
#   tools/equiv.py 0x7101310980 --real --no-step-in --max-insns 2000000 --max-calls 10000
import struct

A = 0x7700000000
T_SHAPE, T_RECV, T_MASK = 0x7240E1B9, 0x3E653482, 0xA45DBE95
# big functions as the vcall targets (they stay stubs), one per type they return
VFN = {T_SHAPE: 0x7100F6CF14, T_RECV: 0x7100005340, T_MASK: 0x7100000980}

# (shape, receiver, mask, anchor, points, radius, numMatrices)
SCEN = [
    ('ok', 'ok', 'none', 'ok', 12, 50.0, 8),
    ('ok', 'ok', 'ok', 'ok', 30, 70.0, 20),
    ('ok', 'ok', 'none', 'ok', 230, 1000.0, 200),
    ('ok', 'ok', 'ok', 'ok', 230, 1000.0, 150),
    ('ok', 'ok', 'none', 'ok', 0, 50.0, 4),
    ('missing', 'ok', 'ok', 'ok', 10, 50.0, 8),
    ('ok', 'wrongtype', 'none', 'ok', 10, 50.0, 8),
    ('dead', 'ok', 'none', 'ok', 10, 50.0, 8),
    ('ok', 'ok', 'wrongtype', 'neg', 10, 50.0, 8),
    ('ok', 'ok', 'none', 'dead', 10, 50.0, 8),
    ('ok', 'ok', 'ok', 'nopart', 10, 50.0, 8),
    ('ok', 'missing', 'dead', 'ok', 10, 50.0, 8),
]

STATES = []
for case, (s_shape, s_recv, s_mask, s_anchor, npts, radius, nmat) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, world, params, anchor = base, base + 0x1000000, base + 0x100000, base + 0x110000
    chunks = []
    obj = [base + 0x400000]
    hnext = [0x40000 + 0x101 * case]

    def handle():
        hnext[0] += 0x20005
        return hnext[0] & 0xFFFFFFFF

    def entity(h, typ, alive=True, extra=(), size=0x200):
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

    def typed(state, typ, wrong, extra=()):
        h = handle()
        if state == 'missing':
            return h
        entity(h, wrong if state == 'wrongtype' else typ, alive=state != 'dead', extra=extra)
        return h

    # anchor at (100, -200, 300)
    ax, ay, az = 100.0, -200.0, 300.0
    data = obj[0] + 0x50000
    pts = [(k * 7 + case) % (nmat + 9) for k in range(npts)]
    mats = []
    for i in range(nmat):
        d = (i * 37 % 11) / 10.0 * radius * 1.6  # some inside, some outside the radius
        mats.append([1, 0, 0, ax + d * 0.6, 0, 1, 0, ay - d * 0.8, 0, 0, 1, az + (i % 3) * 0.5])
    matbytes = b''.join(struct.pack('<12f', *m) for m in mats) or b'\0' * 0x30
    chunks.append((data, matbytes))
    chunks.append((data + 0x10000, b''.join(struct.pack('<H', p) for p in pts) or b'\0\0'))
    maskmap = [(-1 if (i % 4) else i) for i in range(nmat + 16)]
    chunks.append((data + 0x20000, b''.join(struct.pack('<i', v) for v in maskmap)))

    h_shape = typed(s_shape, T_SHAPE, T_RECV,
                    extra=[(0x190, '<i', nmat), (0x1B8, '<Q', data), (0x1C0, '<i', npts),
                           (0x1C8, '<Q', data + 0x10000)])
    h_recv = typed(s_recv, T_RECV, T_MASK)
    h_mask = 0xFFFFFFFF if s_mask == 'none' else typed(s_mask, T_MASK, T_SHAPE,
                                                       extra=[(0xC8, '<Q', data + 0x20000)])

    cfg = data + 0x30000
    chunks.append((cfg, struct.pack('<60x3f', ax, ay, az)))
    part = data + 0x31000
    chunks.append((part, struct.pack('<56xQ', cfg)))
    if s_anchor == 'neg':
        h_anchor = 0xFFFFFFFF
    else:
        h_anchor = handle()
        entity(h_anchor, T_RECV, alive=s_anchor != 'dead',
               extra=[(0x20, '<Q', 0 if s_anchor == 'nopart' else part)])
    chunks.append((anchor, struct.pack('<I', h_anchor)))
    chunks.append((params, struct.pack('<988x2f', 3.0 + case, radius)))
    chunks.append((self_, struct.pack('<192xII8xI', h_shape, h_recv, h_mask)))

    ret = []
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(8)]
    STATES.append(({0: self_, 1: world, 2: anchor, 3: params}, chunks, {'ret': ret}))
