# Entry states for GetShapeEnd (0x71000EA2A4), hand-made: an entity with a mover by either name (0x21C57D2B, else the
# class 0x0FBBDACD) whose body stands somewhere and is turned, and a shape component (0x647EFCCA) with a shape of kind 7
# (its ends both ways round) or of another kind, or without a shape; each of them can be missing. The virtual functions
# are stand-in addresses.
#   tools/synthsnap.py 0x71000EA2A4 tools/synth/LinkedEndPoint0EA2A4.py
#   tools/equiv.py 0x71000EA2A4 --real --no-step-in
import struct

MOVER, MOVER2, SHAPE = 0x0FBBDACD, 0x21C57D2B, 0x647EFCCA
CLASS_OF_MOVER, GET_BODY, TYPE_OF_SHAPE, KIND = 0x7100002A40, 0x7100002A48, 0x7100002A50, 0x7100002A58
STATES = []
for case in range(40):
    base = 0x7700000000 + case * 0x1000000
    slots = base + 0x570160
    owner, entity, mover, shape_c, shape, body = [base + 0x10000 * (k + 1) for k in range(6)]
    by_name = case % 2 == 0
    has_mover = case % 9 != 8
    has_body = case % 10 != 7
    has_shape = case % 11 != 6
    kind = 5 if case % 13 == 5 else 7
    down = (case // 2) % 2
    types = [(0x55, 0x91)] + ([(MOVER2, 0x20003)] if by_name and has_mover else []) + \
        ([(SHAPE, 0x20004)] if has_shape else [])
    classes = [(0x66, 0x92), (0x67, 0x93), (0x68, 0x94), (MOVER, 0x20003)] if has_mover else [(0x66, 0x92)]
    n = max(len(types), len(classes))
    # one list of handles serves both lists of names: put the mover where the class list expects it
    if not by_name:
        types += [(0, 0x95)] * (4 - len(types))
        types = [t for t in types if t[0] != SHAPE][:3] + [(0, 0x20003)] + ([(SHAPE, 0x20004)] if has_shape else [])
    e = bytearray(0x1C0)
    struct.pack_into('<Q', e, 0x38, entity + 0x1000)
    struct.pack_into('<Q', e, 0xB0, entity + 0x2000)
    struct.pack_into('<iiQ', e, 0xC8, len(classes), 0, entity + 0x3000)
    struct.pack_into('<iiQ', e, 0xE8, len(types), 0, entity + 0x4000)
    o = bytearray(0x28)
    struct.pack_into('<Q', o, 0x20, entity)

    def component(addr, handle, vt):
        c = bytearray(0x40)
        struct.pack_into('<Q', c, 0, vt)
        struct.pack_into('<IB', c, 0x18, handle, 2)
        return c

    m, s = component(mover, 0x20003, mover + 0x1000), component(shape_c, 0x20004, shape_c + 0x1000)
    struct.pack_into('<Q', s, 0x38, 0 if case % 14 == 9 else shape)
    ends = [(0.25, 0.5, -1.0), (0.75, -0.5, 1.5)]
    if down:
        ends.reverse()
    b = bytearray(0x140)
    struct.pack_into('<3d', b, 0x28, 110.0 + case, 220.5, 330.25)
    struct.pack_into('<4f', b, 0x40, 0.5, 0.5 - case * 0.01, -0.5, 0.25)
    struct.pack_into('<3d', b, 0x120, 100.0, 200.0, 300.0)
    chunks = [
        (owner, bytes(o)), (entity, bytes(e)), (entity + 0x1000, struct.pack('<18f', *range(1, 19))),
        (entity + 0x2000, b''.join(struct.pack('<I', h) for _, h in types) + bytes(32)),
        (entity + 0x3000, b''.join(struct.pack('<I', t) for t, _ in classes)),
        (entity + 0x4000, b''.join(struct.pack('<I', t) for t, _ in types)),
        (slots + 16 * 3, struct.pack('<QQ', mover, 0)), (slots + 16 * 4, struct.pack('<QQ', shape_c, 0)),
        (mover, bytes(m)), (mover + 0x1000, struct.pack('<17Q', *([0] * 3 + [CLASS_OF_MOVER] + [0] * 12 + [GET_BODY]))),
        (shape_c, bytes(s)), (shape_c + 0x1000, struct.pack('<3Q', 0, 0, TYPE_OF_SHAPE)),
        (shape, struct.pack('<Q', shape + 0x1000) + bytes(0x1C) + struct.pack('<6f', *ends[0], *ends[1])),
        (shape + 0x1000, struct.pack('<5Q', 0, 0, 0, 0, KIND)), (body, bytes(b))]
    calls = {'stack': [], 'ret': [(CLASS_OF_MOVER, 0, 0, MOVER), (GET_BODY, 0, 0, body if has_body else 0),
                                  (TYPE_OF_SHAPE, 0, 0, SHAPE), (TYPE_OF_SHAPE, 1, 0, SHAPE), (KIND, 0, 0, kind)]}
    STATES.append(({0: owner, 1: base, 2: (case // 4) % 2}, chunks, calls))
