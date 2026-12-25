# Entry states for NearPointStateC0E000 (0x7100C0E000), hand-made: inactive, state not done, info flag clear,
# no record table, empty / stale pose handle, something pending, points off, first point past the count,
# a kind-3 point near / far from the pose position, and one skipped because it lies before the first index.
# WorldPoint is a stub too: its float result (s0..s2) is given per state.
# The virtual calls are stubs (described below, so equiv keeps them stubs):
#   tools/synthsnap.py 0x7100C0E000 tools/synth/NearPointStateC0E000.py
#   tools/equiv.py 0x7100C0E000 --real
import struct

A = 0x7700000000
ISDONE = 0x7100002A38
FINISH = 0x710001B840
TYPEID = 0x71000227C0
REACH = 0x7100003D98


def f(v):
    return struct.pack('<f', v)


def d(v):
    return struct.pack('<d', v)


STATES = []
for case in range(12):
    W = A + case * 0x10000000
    self_, svt, state, evt, linked, info, pose, recs, rec = (W + 0x1000000 + k * 0x10000 for k in range(9))
    chunks = []
    vt = bytearray(0xF0)
    struct.pack_into('<Q', vt, 0x70, ISDONE)
    struct.pack_into('<Q', vt, 0xD8, REACH)
    struct.pack_into('<Q', vt, 0xE8, FINISH)
    chunks += [(svt, bytes(vt)), (state, struct.pack('<Q', svt)), (evt, struct.pack('<QQQ', TYPEID, TYPEID, TYPEID))]
    hl, hp = 0x10000 + 0x123 + case, 0x20000 + 0x456 + case
    s = bytearray(0x820)
    struct.pack_into('<II', s, 0xDC, hl, hp)
    struct.pack_into('<Q', s, 0xF8, self_ + 0x800)
    struct.pack_into('<i', s, 0x100, 1)
    struct.pack_into('<i', s, 0x394, 3 if case == 11 else (0 if case == 9 else 2))
    struct.pack_into('<i', s, 0x39C, 1 if case == 6 else 0)
    s[0x553] = 0 if case == 0 else 1
    struct.pack_into('<QQQQ', s, 0x800, 0, 0, state, 0)
    chunks.append((self_, bytes(s)))

    def ent(addr, h, extra):
        e = bytearray(0x148)
        struct.pack_into('<Q', e, 0, evt)
        struct.pack_into('<I', e, 0x18, h)
        e[0x1C] = 0xDA
        for off, b in extra:
            e[off:off + len(b)] = b
        chunks.append((addr, bytes(e)))
        chunks.append((W + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', addr, 0)))

    lh = 0xFFFFFFFF if case == 4 else 0x30000 + 0x77 + case
    ent(linked, hl, [(0xA8, struct.pack('<Q', info))])
    ent(pose, hp, [(0x140, struct.pack('<I', lh))])
    chunks.append((W + 0x6F02B8, struct.pack('<Q', 0 if case == 3 else recs)))
    if case != 4:
        chunks.append((recs + 0x10 + (lh & 0x7FF) * 8, struct.pack('<Q', rec)))
    r = bytearray(0x140)
    struct.pack_into('<I', r, 0, lh + 0x800 if case == 5 else lh)
    r[0x28:0x40] = d(10.5) + d(-3.25) + d(7.0)
    r[0x120:0x138] = d(0.5) + d(0.75) + d(1.0)          # offset position (10, -4, 6)
    chunks.append((rec, bytes(r)))
    n = 0 if case == 8 else 5
    inf = bytearray(0xD10)
    struct.pack_into('<i', inf, 0x18, n)
    inf[0xBE0] = 0x00 if case == 2 else 0x13
    inf[0xD0E] = 0 if case == 7 else 1
    kinds = {9: [3, 3, 0, 0, 0], 10: [2, 1, 3, 0, 3], 11: [3, 0, 1, 3, 0]}.get(case, [1, 1, 3, 1, 3])
    for i, k in enumerate(kinds):
        p = 0x20 + i * 0x58
        struct.pack_into('<QI', inf, p, 0, 0xFFFFFFFF)
        near = (case == 9 and i == 1) or (case == 11 and i == 3) or case in (1, 5, 6)
        loc = (10.0 + 2.0, -4.0 + 1.5, 6.0 - 3.0) if near else (10.0 + 4.0, -4.0 + 2.0, 6.0 + 3.5)
        inf[p + 0xC:p + 0x18] = f(loc[0]) + f(loc[1]) + f(loc[2])
        struct.pack_into('<i', inf, p + 0x40, k)
    chunks.append((info, bytes(inf)))
    near = case in (9, 11)
    wp = (12.0, -2.5, 3.0) if near else (14.0, -2.0, 9.5)   # 15.25 or 41.25 from (10, -4, 6)
    if case == 10:
        wp = (11.0, -2.0, 3.5)                               # 11.25: near too, but only the last kind-3 counts
    calls = {'ret': [(0x71002BAD3C, 0, 32 + k, struct.unpack('<I', f(wp[k]))[0]) for k in range(3)] + [(ISDONE, 0, 0, 0 if case == 1 else 1), (FINISH, 0, 0, 0), (REACH, 0, 0, 0),
                     (TYPEID, 0, 0, 0xD0368513), (TYPEID, 1, 0, 0x21C57D2B)]}
    STATES.append(({0: self_, 1: W}, chunks, calls, {0: struct.unpack('<I', f(0.016))[0]}))
