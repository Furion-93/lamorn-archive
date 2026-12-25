# Entry states for DamageHandler::Hit (0x71002FF5EC), hand-made for what follows the evaluation: the entity that
# hits and its collider, the own collider, the component that is killed or damaged and the one that is asked are live
# in the context's table (+0x570160). HitHalf's assignment is stubbed and sets the flags of the two halves (+0xDE0).
#   tools/synthsnap.py 0x71002FF5EC tools/synth/Hit2FF5EC.py
#   tools/equiv.py 0x71002FF5EC --real --no-step-in
import random
import struct

BASE = 0x7700000000
HANDLER, CTX, RULES, SOURCE, PLACE, RESULT = (BASE + 0x1000000 * i for i in range(6))
OBJECTS = BASE + 0x6000000
ASSIGN = 0x71000F53B8     # HitHalf::operator=
CONTAINS = 0x7100400DFC
CAST_COLLIDER = 0x71003000AC
CAST_CALLBACK = 0x710073F574
# any functions, called through the vtables
CLASS_FN, KILLED_TYPE_FN, DAMAGE_TYPE_FN, VOID_FN = 0x7100FA6904, 0x7100FA7F60, 0x7100F5E46C, 0x7100F88D14
COLLIDER, HEALTH, DAMAGE, KILLED = 0x3F069BE4, 0xBDE4AB05, 0xE860F513, 0xC0AF4F1D
NONE = 0xFFFFFFFF


def u32(*v):
    return struct.pack('<%dI' % len(v), *v)


def u64(*v):
    return struct.pack('<%dQ' % len(v), *v)


STATES = []
rnd = random.Random(0x2FF5EC)
for case in range(240):
    chunks = []

    def live(index, vtable=0, info=0, dead=False):
        obj = OBJECTS + index * 0x1000
        handle = 0x20000 + index
        chunks.append((obj, u64(vtable or OBJECTS + 0x80000)))
        chunks.append((obj + 0x18, u32(handle, 0 if dead else 2) + u64(info)))
        chunks.append((CTX + 0x570160 + index * 16, u64(obj, 0)))
        return handle

    def vtable(index, slots):
        table = OBJECTS + 0x80000 + index * 0x1000
        for off in (0x10, 0x18, 0x80, 0x100):
            chunks.append((table + off, u64(slots.get(off, VOID_FN))))
        return table

    collider_vt = vtable(1, {0x18: CLASS_FN})
    info = OBJECTS + 0x100000
    entity = live(1, info=info if rnd.random() < 0.95 else 0, dead=rnd.random() < 0.05)
    component = live(2, collider_vt)
    own = live(3)
    own_component = live(4, collider_vt, dead=rnd.random() < 0.1)
    damage = live(5, vtable(2, {0x10: DAMAGE_TYPE_FN}))
    killed = live(6, vtable(3, {0x10: KILLED_TYPE_FN}))
    callback = live(7)
    chunks.append((OBJECTS + 6 * 0x1000 + 0x30, u64(OBJECTS + 0x110000)))

    # the components of the entity
    types = [HEALTH if rnd.random() < 0.1 else 0x1234, 0x5678]
    classes = [COLLIDER if rnd.random() < 0.7 else 0x9ABC, 0x5678]
    chunks += [(info + 0xB0, u64(info + 0x400)), (info + 0x400, u32(component, own)),
               (info + 0xC8, u32(2)), (info + 0xD0, u64(info + 0x500)), (info + 0x500, u32(*classes)),
               (info + 0xE8, u32(2)), (info + 0xF0, u64(info + 0x600)), (info + 0x600, u32(*types))]

    # the handler
    props = HANDLER + 0x10000
    chunks += [(HANDLER + 0x30, u64(props)),
               (props + 0x48, struct.pack('<f', rnd.choice((0.0, 0.5, 2.0)))),
               (props + 0x50, bytes([rnd.randrange(2)])),
               (HANDLER + 0xF44, u32(rnd.choice((NONE, 3)), rnd.choice((NONE, 0, 4, 5, NONE - 1)))),
               (HANDLER + 0x1E90, u32(rnd.randrange(3))), (HANDLER + 0x1E98, u64(HANDLER + 0x11000)),
               (HANDLER + 0xF60, u32(rnd.randrange(3), 2) + u64(HANDLER + 0x20000)),
               (HANDLER + 0x1F7C, u32(damage if rnd.random() < 0.8 else NONE)),
               (HANDLER + 0x1F80, u32(killed if rnd.random() < 0.6 else NONE)),
               (HANDLER + 0x1F88, u32(callback if rnd.random() < 0.8 else NONE))]
    ignored = [0x31111, 0x32222, component if rnd.random() < 0.07 else 0x33333, entity if rnd.random() < 0.07 else 1]
    count = rnd.randrange(5)
    chunks += [(HANDLER + 0xF70, u32(count, rnd.choice((4, 6))) + u64(HANDLER + 0x12000))]
    chunks += [(HANDLER + 0x12000 + i * 8, u32(h, i)) for i, h in enumerate(ignored)]
    for i in range(3):
        chunks.append((HANDLER + 0x11000 + i * 0x20, u64(HANDLER + 0x13000 + i * 0x100, VOID_FN, 0, 0)))

    # the source
    chunks += [(SOURCE + 0x1820, u64(OBJECTS + 0x1000 if rnd.random() < 0.95 else 0, OBJECTS + 0x3000)),
               (SOURCE + 0x187C, u32(component if rnd.random() < 0.7 else NONE,
                                     own_component if rnd.random() < 0.6 else NONE)),
               (SOURCE + 0x1884, struct.pack('<f', rnd.choice((0.0, 0.25, 1.0, -1.0))))]

    first = 1 if rnd.random() < 0.1 else rnd.choice((3, 3 | 1 << 22))
    second = 1 if rnd.random() < 0.15 else 1 | rnd.choice((0, 8)) | rnd.choice((0, 1 << 17, 1 << 18, 3 << 17))
    calls = {
        'ret': [(CONTAINS, 0, 0, rnd.randrange(2)),
                (CAST_COLLIDER, 0, 0, rnd.choice((0, OBJECTS + 0x2000))),
                (CAST_CALLBACK, 0, 0, rnd.choice((0, OBJECTS + 0x7000))),
                (KILLED_TYPE_FN, 0, 0, KILLED if rnd.random() < 0.9 else 1),
                (DAMAGE_TYPE_FN, 0, 0, DAMAGE if rnd.random() < 0.9 else 1)] +
               [(CLASS_FN, i, 0, COLLIDER if rnd.random() < 0.9 else 1) for i in range(3)],
        'mem': [(ASSIGN, 0, 0, 0xDE0, 8, first), (ASSIGN, 1, 0, 0xDE0, 8, second)],
    }
    regs = {0: HANDLER, 1: CTX, 2: RULES, 3: SOURCE, 4: PLACE, 5: rnd.randrange(5), 8: RESULT}
    STATES.append((regs, chunks, calls))
