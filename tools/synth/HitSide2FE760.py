# Entry states for GetHitSide (0x71002FE760), hand-made: two entities at random places, with or without a collider
# (class 0x3F069BE4, GetBounds in slot 0x70), one of them fast, the direction of a given place or that of the entity.
# GetFastVelocity and GetSideOf are stubbed, so their arguments are compared (the matrix has 48 bytes).
#   tools/synthsnap.py 0x71002FE760 tools/synth/HitSide2FE760.py
#   MP4_EQUIV_POINTEE_AT=0x71002FEEA0=48 tools/equiv.py 0x71002FE760 --real --no-step-in
import random
import struct

BASE = 0x7700000000
CLASS_FN, BOUNDS_FN = 0x7100F25400, 0x7100F25410  # stubbed: any two functions
FAST, SIDE = 0x71002FEAC0, 0x71002FEEA0
CLASS = 0x3F069BE4


def bits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


STATES = []
rnd = random.Random(7)
for case in range(48):
    base = BASE + case * 0x1000000
    world, info, other, vt, given, sides = base, base + 0x800000, base + 0x810000, base + 0x820000, base + 0x830000, \
        base + 0x840000
    use_middle = [0, 1, 1, 1][case % 4]
    fast = [0, 0, 0, 1, 2][case % 5]                  # nobody, this one, the other one
    near = case % 7 == 6                              # both at the same place
    chunks, calls = [], {'ret': [], 'stack': []}
    place = [rnd.uniform(-9, 9) for _ in range(3)]
    n_class = 0
    for k, address in enumerate((info, other)):
        handle = 0x20000 * (k + 1) | (case * 3 + k + 1)
        entity, lists, ref = address + 0x1000, address + 0x2000, address + 0x3000
        kind = (case // 4 + k) % 6                    # 0..2: fine, 3: no collider, 4: dead, 5: another class
        count = 0 if case % 11 == 10 else 3
        body = bytearray(0xF8)
        struct.pack_into('<Q', body, 0x38, ref)
        struct.pack_into('<iiQ', body, 0xA8, count, count, lists + 0x100)
        struct.pack_into('<iiQ', body, 0xC8, count, count, lists)
        spot = place if near else [rnd.uniform(-9, 9) for _ in range(3)]
        if case % 13 == 12 and k == 1:                # only one coordinate differs
            spot = [place[0], place[1], place[2] + 0.5]
        elif k == 0:
            spot = place
        e = bytearray(0x20)
        struct.pack_into('<Q', e, 0, vt)
        struct.pack_into('<I', e, 0x18, handle)
        e[0x1C] = 6 if kind == 4 else 2
        chunks += [(address, bytes(body)), (entity, bytes(e)),
                   (lists, struct.pack('<3I', 0x1111, 0x2222, CLASS if kind != 3 else 0x3333)),
                   (lists + 0x100, struct.pack('<3I', 5, 6, handle)),
                   (ref, struct.pack('<12f', *(rnd.uniform(-1, 1) for _ in range(12))) + bytes(12) +
                    struct.pack('<3f', *spot)),
                   (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', entity, 0))]
        if not fast and use_middle == 1 and count and kind not in (3, 4):
            calls['ret'].append((CLASS_FN, n_class, 0, CLASS if kind != 5 else 0x1234))
            n_class += 1
            if kind != 5:
                n = sum(c[0] == BOUNDS_FN for c in calls['stack']) // 6
                calls['stack'] += [(BOUNDS_FN, n, 8, i * 4, 4, bits(rnd.uniform(-9, 9))) for i in range(6)]
    slots = [0] * 16
    slots[3], slots[14] = CLASS_FN, BOUNDS_FN
    chunks += [(vt, struct.pack('<16Q', *slots)),
               (given, struct.pack('<12f', *(rnd.uniform(-1, 1) for _ in range(12))) + bytes([case // 2 % 2, 0, 0, 0])),
               (sides, struct.pack('<HH', rnd.choice([0x7F, 0x78, 0x18, 0x7FE]), 0))]
    calls['ret'] += [(FAST, 0, 0, int(fast == 1)), (FAST, 1, 0, int(fast == 2)), (SIDE, 0, 0, rnd.randint(1, 10))]
    for n in range(2):
        velocity = [0.0, 0.0, 0.0] if fast != n + 1 or case % 9 == 8 else [rnd.uniform(-90, 90) for _ in range(3)]
        calls['stack'] += [(FAST, n, 2, i * 4, 4, bits(v)) for i, v in enumerate(velocity)]
    STATES.append(({0: world, 1: info, 2: other, 3: use_middle, 4: sides, 5: given, 6: 0}, chunks, calls))
