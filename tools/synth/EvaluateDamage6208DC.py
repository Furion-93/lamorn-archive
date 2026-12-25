# Entry states for DamageHandler::EvaluateDamage (0x71006208DC): those of Ctor6208DC.py with a whole damage, source and
# HitHalf::kNone, so that the constructors and destructors of the damages can run natively. All bytes of the result
# are compared then.
#   tools/synthsnap.py 0x71006208DC tools/synth/EvaluateDamage6208DC.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71006208DC --real --no-step-in --max-insns 100000 --native
#     0x710026D6C8,0x7100349F3C,0x710034A008,0x710034A094,0x7100302F70,0x7100302DB0,0x71001A6800,0x710042BFA4,
#     0x7100265674,0x7100302A90,0x71002FDD1C,0x7100301C94,0x7100792178,0x7100248660,0x71002487F0,0x7100248D1C,
#     0x71002490A4
import importlib.util
import os
import random
import struct

path = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'Ctor6208DC.py')
spec = importlib.util.spec_from_file_location('Ctor6208DC', path)
base = importlib.util.module_from_spec(spec)
spec.loader.exec_module(base)

NONE_HALF, EMPTY_REF = 0x71018B0660, 0x7101822E08
NATIVE = (0x710034A094, 0x7100302F70, 0x7100302DB0, 0x7100302A90)
rnd = random.Random(0x6208DD)


def put(data, at, fmt, *values):
    struct.pack_into('<' + fmt, data, at, *values)


def damage(size, at, ref, plain):
    """A DamageInfo without lists at the start of an object of that size that is at `at`."""
    data = bytearray(size)
    if plain:
        put(data, 0, '5f', *(rnd.uniform(-9, 9) for _ in range(5)))   # mAmounts
        put(data, 0x84, '7I', *(rnd.getrandbits(31) for _ in range(7)))  # mKind
        put(data, 0x3F8, 'I', rnd.choice([0xFFFFFFFF, 0x77]))
    for items, inline in ((0x78, 0x58), (0x140, 0xAC), (0x188, 0x154)):
        put(data, items, 'Q', at + inline)
    for holder in (0x448, 0x458):
        put(data, holder, 'Q', ref)
    return data


STATES = []
for regs, chunks, calls in base.STATES:
    area = regs[0] + 0x40000
    ref, info, none = area, area + 0x1000, bytearray(damage(0xE58, NONE_HALF, area, False))
    flags = next(struct.unpack('<I', data)[0] for at, data in chunks if at == regs[4] + 0x88)
    value = damage(0x4A8, info, ref, True)
    put(value, 0x88, 'I', flags)
    put(none, 0xDE0, 'QII', 1, 0xFFFFFFFF, 0xFFFFFFFF)
    source = bytearray(0x98)
    source[:8] = next(data for at, data in chunks if at == regs[3])[:8]
    others = rnd.randrange(3)
    put(source, 8, 'I', others)
    put(source, 0x14, '3I', *(rnd.getrandbits(31) for _ in range(3)))
    put(source, 0x88, 'QII', area + 0x2000 + 0x14, rnd.randrange(3), rnd.getrandbits(31))
    chunks = chunks + [(ref, struct.pack('<QI', 0, 1000)), (EMPTY_REF, struct.pack('<Q', ref)), (info, bytes(value)),
                       (area + 0x2000, bytes(source)), (NONE_HALF, bytes(none)),
                       (regs[2], struct.pack('<8I', *(rnd.getrandbits(31) for _ in range(8))))]
    calls = dict(calls, stack=[entry for entry in calls['stack'] if entry[0] not in NATIVE])
    STATES.append((regs | {3: area + 0x2000, 4: info}, chunks, calls))
