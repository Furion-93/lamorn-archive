# Entry states for Init2409E8 (0x71002409E8), hand-made: the 0x28-byte entries at self+0x198 (count +0x190;
# id, position, key at +0x14) are compared pair by pair: same key, both ids live entities of type 0xD5DCB013
# (vtable +0x10) whose bodies (+0x20 -> +0x38 -> position at +0x3C) are nearer to the other entry's position
# -> the positions are swapped and both are dispatched. Then, once the timer at +0x1C0 has run out, every
# handler at self+0x1A8 (count +0x1A0; member function pointers, plain or virtual) is called; Get241310 leaves
# a list of ids in the caller's buffer (count at +0x48 of the frame, ids after it) whose live entities of
# that type get Fn_71006C7F54; the timer is reloaded from self+0x30 -> +0x28.
#   tools/synthsnap.py 0x71002409E8 tools/synth/Init2409E8.py
#   tools/equiv.py 0x71002409E8 --real --no-step-in --max-insns 400000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
TYPE, HPLAIN, HVIRT = 0x7100005340, 0x710000F510, 0x710002D280     # big functions as call targets (stay stubs)
GET = 0x7100241310
T = 0xD5DCB013
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, ents, a1, vt, hnd, hobj, hvt, cfg = [base + k * 0x100000 for k in range(8)]
    n1 = [0, 2, 3, 4][case % 4]
    n2 = [0, 1, 2, 3][(case // 4) % 4] if case != 5 else 2
    s = bytearray(0x1D0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<IIQ', s, 0x190, n1, 0, ents)
    struct.pack_into('<IIQ', s, 0x1A0, n2, 0, hnd)
    struct.pack_into('<f', s, 0x1C0, [0.5, 3.0, -1.0, 2.0][case % 4])
    e = bytearray(0x28 * 4)
    ids = [0x300 + case, 0x301 + case, 0x300 + case if case % 5 == 0 else 0x302 + case, 0xFFFFFFFF]
    keys = [0x77, 0x77, 0x77 if case % 3 else 0x1344B4AA, 0x78]
    pos = [(1.0, 2.0, 3.0), (10.0, 2.5, -4.0), (0.5, 0.5, 9.0), (2.0, 2.0, 2.0)]
    for k in range(4):
        struct.pack_into('<I3fII', e, 0x28 * k, ids[k], *pos[k], 0, keys[k])
    chunks = [(self_, bytes(s)), (ents, bytes(e)), (vt, struct.pack('<4Q', 0, 0, TYPE, 0)),
              (cfg, bytes(0x28) + struct.pack('<f', 4.5 + case))]
    # entities: body positions near the other entry (swap) or far
    for k, i in enumerate(ids[:3] + [0x310 + case, 0x311 + case]):
        if i == 0xFFFFFFFF or (case == 7 and k == 1):
            continue
        ent = base + 0x900000 + k * 0x10000
        body, shape = ent + 0x1000, ent + 0x2000
        ve = bytearray(0x28)
        struct.pack_into('<Q', ve, 0, vt)
        struct.pack_into('<I', ve, 0x18, i if case % 7 != 3 or k else i + 1)
        ve[0x1C] = 0x2 if (case + k) % 6 else 0x4
        struct.pack_into('<Q', ve, 0x20, body)
        o = pos[1 - k] if k < 2 else pos[k % 4]
        far = case % 2 == 0
        sp = (o[0] + (50.0 if far else 0.1), o[1], o[2]) if k < 3 else (0.0, 0.0, 0.0)
        chunks += [(a1 + 0x570160 + (i & 0x1FFFF) * 16, struct.pack('<Q', 0 if case == 9 and k == 0 else ent)),
                   (ent, bytes(ve)), (body, bytes(0x38) + struct.pack('<Q', shape)),
                   (shape, bytes(0x3C) + struct.pack('<3f', *sp))]
    # handlers: plain (bit 0 clear) or virtual (vtable of the adjusted object + offset)
    h = bytearray(0x28 * 3)
    for k in range(3):
        virt = (case + k) % 2
        struct.pack_into('<3Q', h, 0x28 * k, hobj, 0x10 if virt else HPLAIN, (0x20 << 1) | 1 if virt else 0x40)
    chunks += [(hnd, bytes(h)), (hobj + 0x20, struct.pack('<Q', hvt)), (hvt, struct.pack('<4Q', 0, 0, HVIRT, 0))]
    regs = {0: self_, 1: a1, 2: 0x1234 + case}
    vregs = {k: fbits([1.0, 0.25, -0.5, 2.0, 3.5, -4.0, 0.125, 8.0][k] + case * 0.01) for k in range(8)}
    vregs[0] = fbits([1.0, 0.25, 5.0, 1.5][case % 4])       # f0: the timer runs out or not
    ret = [(TYPE, k, 0, T if (case + k) % 9 else 0x1111) for k in range(64)]
    for tgt in (HPLAIN, HVIRT):
        for k in range(4):
            for r in range(4):
                ret.append((tgt, k, 32 + r, fbits(0.5 * r + k + case * 0.1)))
    nid = case % 4
    stack = [(GET, k, 2, 0x28, 4, nid) for k in range(3)]
    for k in range(3):
        for j in range(nid):
            stack.append((GET, k, 2, 0x2C + 4 * j, 4, [0x310 + case, 0x311 + case, 0x300 + case][j]))
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}, vregs))
