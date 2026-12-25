# Entry states for Init220FB4 (0x7100220FB4), hand-made: self+0x10 holds a list (count at +0x50, 0x30-byte
# entries at +0x58); Fn_7100085A70 leaves the iterator (sp+0x18) at an entry or at the end and the entity id
# in its x3 buffer (+0x48). The entity table slot at a1+0x570160 holds an entity or not, with that id or
# another, flags +0x1C & 6 == 2 or not, and a type (vtable +0x10) 0x7D3512D7 or another. Fn_7100058FC0
# returns a position (+0, +4, +8) and a valid flag (+0xC); Get2211AC returns 0x30 bytes whose floats at
# +0xC / +0x1C / +0x2C are the target; the squared distance is above or below the threshold, or one
# difference is not finite.
#   tools/synthsnap.py 0x7100220FB4 tools/synth/Init220FB4.py
#   tools/equiv.py 0x7100220FB4 --real --no-step-in --max-insns 200000
import struct


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


A = 0x7700000000
FIND, POS, GET = 0x7100085A70, 0x7100058FC0, 0x71002211AC
VA = 0x7100005340                       # big function as vcall target (stays a stub)
TYPE = 0x7D3512D7
STATES = []
for case in range(20):
    base = A + case * 0x1000000
    self_, cont, ents, a1, ent, vt, out, oth = [base + k * 0x100000 for k in range(8)]
    n = 0 if case == 0 else 2
    eid = 0x2345 + case * 3
    s = bytearray(0x28)
    struct.pack_into('<Q', s, 0x10, cont)
    struct.pack_into('<Q', s, 0x20, oth)
    c = bytearray(0x60)
    struct.pack_into('<i', c, 0x50, n)
    struct.pack_into('<Q', c, 0x58, ents)
    e = bytes((case * 7 + k) & 0xFF for k in range(0x60))
    ve = bytearray(0x20)
    struct.pack_into('<Q', ve, 0, vt)
    struct.pack_into('<I', ve, 0x18, eid if case % 7 != 3 else eid + 1)
    ve[0x1C] = 0x2 if case % 6 != 4 else 0x6
    slot = a1 + 0x570160 + (eid & 0x1FFFF) * 16
    chunks = [(self_, bytes(s)), (cont, bytes(c)), (ents, e), (oth, bytes(0x40)),
              (slot, struct.pack('<Q', 0 if case == 5 else ent)), (ent, bytes(ve)),
              (vt, struct.pack('<4Q', VA, VA, VA, VA)), (out, bytes(0x40))]
    regs = {0: self_, 1: a1, 8: out}
    vregs = {k: fbits(0.25 * k + case) for k in range(8)}
    atend = case == 1
    stack = [(FIND, 0, 1, 0, 8, ents + 0x60 if atend else ents + 0x30),
             (FIND, 0, 3, 0x48, 4, 0xFFFFFFFF if case == 2 else eid)]
    # position and valid flag
    px, py, pz = 1.0 + case, -2.0 * case, 0.5 * case
    stack += [(POS, 0, 8, 0, 4, fbits(px)), (POS, 0, 8, 4, 4, fbits(py)), (POS, 0, 8, 8, 4, fbits(pz)),
              (POS, 0, 8, 0xC, 1, 0 if case == 6 else 1)]
    # target: near (case 7), far, or a non-finite coordinate (cases 8..10)
    d = 0.001 if case == 7 else 3.0 + case
    tx, ty, tz = px - d, py + 2 * d, pz - 0.5 * d
    if case == 8:
        tx = float('inf')
    if case == 9:
        ty = float('nan')
    if case == 10:
        tz = float('-inf')
    g = [(GET, 0, 8, k, 4, 0x01010101 * ((case + k) & 0x7F)) for k in range(0, 0x30, 4)]
    g = [x for x in g if x[3] not in (0xC, 0x1C, 0x2C)]
    g += [(GET, 0, 8, 0xC, 4, fbits(tx)), (GET, 0, 8, 0x1C, 4, fbits(ty)), (GET, 0, 8, 0x2C, 4, fbits(tz))]
    stack += g
    ret = [(VA, 0, 0, TYPE if case != 11 else TYPE + 1)]
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}, vregs))
