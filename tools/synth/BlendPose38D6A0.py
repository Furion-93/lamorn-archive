# Entry states for BlendPose38D6A0 (0x710038D6A0), hand-made: a handle list over a world entry table whose
# entities (vtable +0x10 a stub returning the type) are of the blend type or not, alive or not, enabled or
# not; Fn_710038DAAC (stubbed) accepts some of them, Fn_710019D440 resolves them (or not) and
# Fn_710019D7BC fills the poses with their handle flags (+0x188, +0x1A8) set or clear. The time is before
# or after the curve's last key, the curve clamps, wraps or does neither, and a controller may step dt.
#   tools/synthsnap.py 0x710038D6A0 tools/synth/BlendPose38D6A0.py
#   tools/equiv.py 0x710038D6A0 --real --no-step-in --max-insns 300000
import struct

from synthsnap import fbits

A = 0x7700000000
TYPE_FN = 0x710034F2A0     # a big function as GetTypeId (vtable +0x10): a stub
STEP_FN = 0x71003191CC     # a big function as the controller's Step (vtable +0x18): a stub
ACCEPT, RESOLVE, POSE = 0x710038DAAC, 0x710019D440, 0x710019D7BC
BLEND_TYPE = 0x84FB5798
STATES = []

# (entities: (handle, type, flags, enabled), accept results, resolve results (0 = null), pose flags
#  (pb 188, pb 1A8, pa 188, pa 1A8), time, last key, mode, ctl, list extras)
CASES = [
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [1, 0], [1, 1], (0, 0, 0, 0), 0.5, 2.0, 0, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [0, 1], [1, 1], (1, 1, 1, 1), 3.0, 2.0, 1, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [1, 0], [1, 1], (1, 0, 0, 1), 0.5, 2.0, 2, 1, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [0, 1], [1, 0], (0, 0, 0, 0), 0.5, 2.0, 0, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [1, 0], [0, 1], (0, 0, 0, 0), 0.5, 2.0, 0, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 0), (12, BLEND_TYPE, 2, 1)], [1, 0], [1, 1], (0, 1, 1, 0),
     3.0, 2.0, 2, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, 0x1234, 2, 1), (12, BLEND_TYPE, 6, 1)], [1], [1], (0, 0, 0, 0),
     0.5, 2.0, 1, 0, [0xFFFFFFFF, 0x20011]),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1), (12, BLEND_TYPE, 2, 1)], [1, 1, 0], [1, 1], (1, 1, 0, 0),
     2.0, 2.0, 0, 1, [7]),
    ([], [], [], (0, 0, 0, 0), 0.5, 2.0, 0, 0, []),
    ([(5, BLEND_TYPE, 2, 1)], [0], [], (0, 0, 0, 0), 5.0, 2.0, 2, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [0, 0], [], (0, 0, 0, 0), 0.5, 0.0, 1, 0, []),
    ([(5, BLEND_TYPE, 2, 1), (9, BLEND_TYPE, 2, 1)], [1, 0], [1, 1], (1, 1, 1, 1), 1.0, 2.0, 2, 0, []),
]
for case, (ents, accepts, resolves, pflags, time, last, mode, ctl, extras) in enumerate(CASES):
    base = A + case * 0x1000000
    self, world, lst, handles, anim, keys = (base, base + 0x100000, base + 0x1000, base + 0x2000,
                                             base + 0x3000, base + 0x4000)
    src, out, vt, ctlp, ctlvt = base + 0x5000, base + 0x6000, base + 0x7000, base + 0x8000, base + 0x9000
    table = world + 0x570160
    chunks = [(vt, struct.pack('<4Q', TYPE_FN, TYPE_FN, TYPE_FN, TYPE_FN))]
    hl = [h for h, _, _, _ in ents]
    # the extra handles go first: -1, a handle whose entry is empty, a handle the entity does not hold
    hl = extras + hl
    for i, (h, typ, flags, enabled) in enumerate(ents):
        e = base + 0x10000 + 0x100 * i
        b = bytearray(0x40)
        struct.pack_into('<QII', b, 0, vt, 0, 0)
        struct.pack_into('<IB', b, 0x18, h, flags)
        struct.pack_into('<Bxxxf', b, 0x38, enabled, 0.25 + 0.125 * i)
        chunks.append((e, bytes(b)))
        chunks.append((table + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
    if 7 in extras:
        # entry 7 holds the first entity, which carries another handle
        chunks.append((table + 16 * 7, struct.pack('<QQ', base + 0x10000, 0)))
    chunks.append((table + 16 * 0x11, struct.pack('<QQ', 0, 0)))
    chunks.append((lst, struct.pack('<iiQ', len(hl), 0, handles)))
    if hl:
        chunks.append((handles, struct.pack('<%dI' % len(hl), *hl)))
    s = bytearray(0x30)
    struct.pack_into('<Q', s, 8, anim)
    struct.pack_into('<Qf', s, 0x20, ctlp if ctl else 0, time)
    chunks.append((self, bytes(s)))
    a = bytearray(0x48)
    nkeys = 3 if last else 0
    struct.pack_into('<I', a, 0x28, nkeys)
    struct.pack_into('<Q', a, 0x30, keys)
    struct.pack_into('<ff', a, 0x38, -0.5 + 0.25 * case, 0.75 + 0.5 * case)
    struct.pack_into('<b', a, 0x42, mode)
    chunks.append((anim, bytes(a)))
    if nkeys:
        k = bytearray(0x1C * nkeys)
        for i in range(nkeys):
            struct.pack_into('<ff', k, 0x1C * i, last * (i + 1) / nkeys, 0.5 * i)
        chunks.append((keys, bytes(k)))
    sp = bytearray(0x1B0)
    for i in range(0, 0x16C, 4):
        struct.pack_into('<I', sp, i, 0x3F000000 + 0x101 * i + case)
    chunks.append((src, bytes(sp)))
    chunks.append((out, bytes(0x368)))
    if ctl:
        chunks += [(ctlp, struct.pack('<Q', ctlvt)), (ctlvt, struct.pack('<4Q', STEP_FN, STEP_FN, STEP_FN, STEP_FN))]
    rets = []
    # every alive entity with the right handle asks its type: return each one's own type, in list order
    asked = []
    for h in hl:
        if h in (0xFFFFFFFF, 0x20011, 7):
            continue
        ent = next(e for e in ents if e[0] == h)
        if (ent[2] & 6) == 2:
            asked.append(ent[1])
    rets += [(TYPE_FN, n, 0, t) for n, t in enumerate(asked)]
    rets += [(ACCEPT, n, 0, v) for n, v in enumerate(accepts)]
    rets += [(RESOLVE, n, 0, (base + 0xA000 + 0x100 * n) if v else 0) for n, v in enumerate(resolves)]
    stack = []
    for n in range(2):
        f1, f2 = pflags[2 * n], pflags[2 * n + 1]
        stack += [(POSE, n, 8, 0x188, 1, f1), (POSE, n, 8, 0x1A8, 1, f2)]
        stack += [(POSE, n, 8, 0x10 * j, 8, 0x1111 * (j + 1) + n) for j in range(4)]
    STATES.append(({0: self, 1: world, 2: src, 3: out, 4: lst}, chunks, {'ret': rets, 'stack': stack},
                   {0: fbits(0.125 + 0.0625 * case)}))
