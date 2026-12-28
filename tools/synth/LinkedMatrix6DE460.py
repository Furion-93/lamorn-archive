# Entry states for GetEyeMatrix (0x71006DE460), hand-made: a component of an entity that has an eye component
# (0xC5CE49CA) with or without the name of a joint, with or without points (0xCEAFD99C; with or without a source, with
# or without an offset), or only a placed component (0x3ED22227), or nothing. The matrices are upright or not. The type
# ids come from the stand-in addresses TYPE of the virtual +0x10, one for each component.
#   tools/synthsnap.py 0x71006DE460 tools/synth/LinkedMatrix6DE460.py
#   tools/equiv.py 0x71006DE460 --real --no-step-in
import struct

EYE, POINTS, PLACED = 0xC5CE49CA, 0xCEAFD99C, 0x3ED22227
TYPE = {EYE: 0x7100002A40, POINTS: 0x7100002A48, PLACED: 0x7100002A50}
GET_POINT, CHARACTER, LOOKUP, JOINT = 0x7100002A58, 0x71000D2F20, 0x7100632F00, 0x71000A7714
STATES = []


def matrix(k, steep):
    m = [0.8, 0.1 * k, 0.6, 10.0 + k, 0.2, 0.9, 0.9999 if steep else 0.3, 20.0 + k, -0.6, 0.25, 0.8, 30.0 + k]
    return struct.pack('<12f', *m) + struct.pack('<6f', 1, 1, 1, 100.0 + k, 200.0 + k, 300.0 + k)


for case in range(40):
    base = 0x7700000000 + case * 0x1000000
    world = base
    slots = world + 0x570160
    self_c, self_e, eye, eye_e, pts, placed, placed_e = [base + 0x10000 * (k + 1) for k in range(7)]
    source, vsource = base + 0x90000, base + 0x91000
    has_eye = case % 5 != 4
    joint = case % 4 == 1
    has_points = case % 3 != 2
    has_source = case % 2 == 0
    valid = case % 8 != 6
    offset = [(0.0, 0.0, 0.0), (0.5, 0.0, 0.0), (0.0, -1.5, 0.25)][(case // 3) % 3]
    has_placed = case % 10 != 9
    steep = case % 7 == 3
    chunks = []
    calls = {'stack': [], 'ret': []}

    def component(addr, handle, entity, kind=None, dead=False):
        c = bytearray(0xA0)
        vt = addr + 0x1000
        struct.pack_into('<Q', c, 0, vt)
        struct.pack_into('<IB', c, 0x18, handle, 4 if dead else 2)
        struct.pack_into('<Q', c, 0x20, entity)
        struct.pack_into('<Q', c, 0x30, addr + 0x2000)
        if kind:
            chunks.append((vt, struct.pack('<4Q', 0, 0, TYPE[kind], 0)))
            calls['ret'] += [(TYPE[kind], n, 0, kind) for n in range(4)]
        if kind == POINTS and has_source:
            struct.pack_into('<Q', c, 0x98, source)
        chunks.append((addr, bytes(c)))
        chunks.append((slots + 16 * (handle & 0x1FFFF), struct.pack('<QQ', addr, 0)))

    def entity(addr, handle, parts, k):
        e = bytearray(0x1C0)
        struct.pack_into('<I', e, 0x18, handle)
        struct.pack_into('<Q', e, 0x38, addr + 0x1000)
        struct.pack_into('<Q', e, 0xB0, addr + 0x2000)
        struct.pack_into('<i', e, 0xE8, len(parts))
        struct.pack_into('<Q', e, 0xF0, addr + 0x3000)
        chunks.append((addr, bytes(e)))
        chunks.append((addr + 0x1000, matrix(k, steep)))
        chunks.append((addr + 0x2000, b''.join(struct.pack('<I', h) for _, h in parts) + bytes(4)))
        chunks.append((addr + 0x3000, b''.join(struct.pack('<I', t) for t, _ in parts) + bytes(4)))

    component(self_c, 0x20001, self_e, dead=case % 20 == 19)
    entity(self_e, 0x20002, [(0x1234, 0x99)] + ([(EYE, 0x20003)] if has_eye else []) +
           ([(PLACED, 0x20005)] if has_placed else []), 1)
    component(eye, 0x20003, eye_e, EYE)
    entity(eye_e, 0x20004, [(0x77, 0x98), (POINTS, 0x20006)] if has_points else [(0x77, 0x98)], 2)
    component(pts, 0x20006, eye_e, POINTS)
    component(placed, 0x20005, placed_e, PLACED)
    entity(placed_e, 0x20007, [], 3)
    chunks.append((eye + 0x2000, struct.pack('<4Q', 0, eye + 0x3000, 0, 5 if joint else 0)))
    chunks.append((eye + 0x3000, b'Head1\0\0\0'))
    chunks.append((pts + 0x2000, struct.pack('<Q3f', 0, *offset)))
    chunks.append((source, struct.pack('<Q', vsource)))
    chunks.append((vsource, struct.pack('<4Q', 0, 0, 0, GET_POINT)))
    for k, v in enumerate((1.5, 2.5, 3.5)):
        calls['stack'].append((GET_POINT, 0, 8, 4 * k, 4, struct.unpack('<I', struct.pack('<f', v))[0]))
    calls['stack'].append((GET_POINT, 0, 8, 12, 4, 1 if valid else 0))
    for k, v in enumerate(struct.unpack('<12I', matrix(4, steep)[:48])):
        calls['stack'].append((JOINT, 0, 8, 4 * k, 4, v))
    calls['ret'] += [(CHARACTER, 0, 0, 0 if case % 12 == 5 else base + 0xA0000), (LOOKUP, 0, 0, 7)]
    STATES.append(({0: world, 1: 0xFFFFFFFF if case == 38 else 0x20001, 8: base + 0xF00000}, chunks, calls))
