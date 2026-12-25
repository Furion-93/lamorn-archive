# Entry states for Fn_7100243600, hand-made: self+0x10 holds a list (0x30-byte entries at +0x58, count at
# +0x50; +0x40 is that list's header) that is walked with an iterator; Fn_7100085A70 moves its start, sets the
# found flag and the entity id; Fn_71002439E0 advances it to the end in a few steps. Each entry has a
# refcounted object (+0x20) and a key (+0x18 -> +8, compared with a4); the entity table at a1+0x570160 has
# the id or not, with type 0x56ADBAB3 or another, a link whose job flag is set or not and whose count is 0 or
# not; the shared default object (g_7101822E08) and the entry object are released, one to zero.
#   tools/synthsnap.py 0x7100243600 tools/synth/Ctor243600.py
#   tools/equiv.py 0x7100243600 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
FIND, ADV = 0x7100085A70, 0x71002439E0
VA, VB, VD = 0x7100005340, 0x710000F510, 0x710002D280     # big functions as vcall targets (stay stubs)
DEFOBJ, CNT = 0x7101822E08, 0x7101825340
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self_, cont, ents, a1, key, robj, vt, defo, ent, link, lobj, ljob = [base + k * 0x100000 for k in range(12)]
    n = [0, 1, 2, 3][case % 4] if case != 13 else 1
    a4 = 0x4400 + case
    eid = 0x1234 + case
    struct_self = struct.pack('<QQQ', 0, 0, cont)
    c = bytearray(0x60)
    struct.pack_into('<I', c, 0x50, n)
    struct.pack_into('<Q', c, 0x58, ents)
    e = bytearray(0x30 * 4)
    for k in range(4):
        struct.pack_into('<4Q', e, 0x30 * k, 0x11 * (k + 1) + case, 0x22 * (k + 1), 0x33 * (k + 1), key)
        struct.pack_into('<Q', e, 0x30 * k + 0x20, robj)
        e[0x30 * k + 0x28] = (case + k) & 1
    rcount = 1 if case % 3 == 0 else 3
    chunks = [(self_, struct_self), (cont, bytes(c)), (ents, bytes(e)),
              (key, struct.pack('<QI', 0, a4 if case % 5 else a4 + 1)),
              (robj, struct.pack('<QI', vt, rcount)), (vt, struct.pack('<20Q', *([VD, VD, VD, VA] + [VD] * 15 + [VB]))),
              (defo, struct.pack('<QI', vt, 1 if case % 4 == 1 else 5)),
              (DEFOBJ, struct.pack('<Q', defo)), (CNT, struct.pack('<I', 7))]
    # entity table slot
    slot = a1 + 0x570160 + (eid & 0x1FFFF) * 16
    ve = bytearray(0x20)
    struct.pack_into('<Q', ve, 0, vt)
    struct.pack_into('<I', ve, 0x18, eid if case % 7 else eid + 1)
    ve[0x1C] = 0x2 if case % 6 else 0x4
    chunks += [(slot, struct.pack('<Q', 0 if case == 10 else ent)), (ent, bytes(ve)),
               (link, struct.pack('<Q', lobj)),
               (lobj, bytes(0x18) + struct.pack('<Q', ljob) + bytes(0x158) + bytes([case & 1])),
               (ljob, struct.pack('<QI', 0, 0 if case % 2 == 0 else 2))]
    # the vtable reuses VD for slot 1 (+8: release) and slot 0x13 (+0x98) is VB: put VB there
    regs = {0: self_, 1: a1, 2: 0x9E3779B1 * (case + 1) & 0x7FFFFF00, 3: 0x5BD1E995 * (case + 2) & 0x7FFFFF00,
            4: a4}
    vregs = {k: fbits(0.5 * k + case) for k in range(8)}
    start = 1 if case in (6, 7, 14) else 0           # Fn_7100085A70 skips the first entry
    stack = [(FIND, 0, 1, 0, 8, ents + 0x30 * start), (FIND, 0, 3, 0x18, 1, 1 if case % 4 else 0),
             (FIND, 0, 3, 0x48, 4, eid if case != 9 else 0xFFFFFFFF),
             (FIND, 0, 3, 0, 8, base + 0x10 + case), (FIND, 0, 3, 8, 8, base + 0x20 + case),
             (FIND, 0, 3, 0x10, 8, base + 0x30 + case)]
    steps = max(0, n - start)
    for k in range(steps):
        stack.append((ADV, k, 0, 0, 8, ents + 0x30 * (start + k + 1)))
    ret = [(VA, k, 0, 0x56ADBAB3 if case % 8 != 3 else 0x1111) for k in range(6)]
    ret += [(VB, k, 0, 0 if case == 11 else link) for k in range(6)]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}, vregs))
