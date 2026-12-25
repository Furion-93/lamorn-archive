# Entry states for Fn_7100FC6300, hand-made: state 2 first resolves the owner's entity through the world's
# table (a vcall returns the type hash 0xBFF963D2 or another); then fn_7100085A70 searches the entries at
# [0x10]+0x58 (0x30 bytes each) and writes the found position through x1 and the found id at x3 + 0x48;
# a found id builds an event that goes to a member function of [0x20]+0x90.
#   tools/synthsnap.py 0x7100FC6300 tools/synth/CtorFC6300.py
#   tools/equiv.py 0x7100FC6300 --real --max-insns 100000
import struct

A = 0x7700000000
FIND = 0x7100085A70
FN = 0x7100F6CF14      # a big function as the vcall targets: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, owner, ents, sys_, tbl, world = [base + k * 0x100000 for k in range(6)]
    n = [0, 1, 3, 5][case % 4]
    found = case % 3 != 0 and n > 0
    s = bytearray(0x90)
    struct.pack_into('<Q', s, 0x10, owner)
    struct.pack_into('<I', s, 0x18, 0x500 + case)
    struct.pack_into('<Q', s, 0x20, sys_)
    eid = 0x40 + case
    struct.pack_into('<I', s, 0x84, 0xFFFFFFFF if case == 5 else eid)
    struct.pack_into('<I', s, 0x88, 2 if case % 2 else 1)
    o = bytearray(0x60)
    struct.pack_into('<i', o, 0x50, n)
    struct.pack_into('<Q', o, 0x58, ents)
    sy = bytearray(0x98)
    struct.pack_into('<Q', sy, 0x90, tbl)
    t = bytearray(0x4008)
    struct.pack_into('<QQQ', t, 0x3FF0, tbl + 0x100, FN, 0)
    chunks = [(self_, bytes(s)), (owner, bytes(o)), (ents, bytes(0x30 * max(n, 1))), (sys_, bytes(sy)),
              (tbl, bytes(t))]
    ret = []
    if case % 2:
        # world: [a1 + 0x6F0298] -> [+8]; the entity slot at a1 + 0x570160 + (id & 0x1FFFF) * 16
        holder, ent, vt = world + 0x8000000, world + 0x8100000, world + 0x8200000
        chunks.append((world + 0x6F0298, struct.pack('<Q', holder)))
        chunks.append((holder, struct.pack('<QQ', 0, 0x1234)))
        slot = world + 0x570160 + (eid & 0x1FFFF) * 16
        chunks.append((slot, struct.pack('<Q', 0 if case == 9 else ent)))
        e = bytearray(0x88)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, eid if case != 7 else eid + 1)
        e[0x1C] = 0x2 if case != 11 else 0x4
        struct.pack_into('<Q', e, 0x80, 0x7800000000 + case)
        chunks.append((ent, bytes(e)))
        chunks.append((vt, struct.pack('<QQQ', FN, FN, FN)))
        ret.append((FN, 0, 0, 0xBFF963D2 if case % 4 == 1 else 0x1111))
    pos = ents + 0x30 * (case % max(n, 1)) if found else ents + 0x30 * n
    calls = {'stack': [(FIND, 0, 1, 0, 8, pos), (FIND, 0, 3, 0x48, 4, 0x77 + case if case != 4 else 0xFFFFFFFF)],
             'ret': ret}
    STATES.append(({0: self_, 1: world}, chunks, calls))
