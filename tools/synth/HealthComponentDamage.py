# Entry states for CHealthComponent::TakeDamage (0x710026617C), hand-made: the component active or not, with and without
# the object that keeps the health, 0 to 3 modifiers (some gone or not active) that ignore, take or block the damage and
# say who did it or not, damage that kills, damage over time that runs already or not. Every answer is a stub's.
#   tools/synthsnap.py 0x710026617C tools/synth/HealthComponentDamage.py
#   tools/equiv.py 0x710026617C --real --no-step-in --max-calls 2000 --native \
#       0x710031DF70,0x7100567C50,0x7100270630,0x7100002A38
import random
import struct

A = 0x7700000000
# stand-ins for the virtual functions, each with as many parameters as the real one
TAKE, BLOCKS, ON_DAMAGE, TWO, ONE, MODIFY = (0x710026617C, 0x710027239C, 0x7100B5736C, 0x7100A8A83C, 0x7100F419FC,
                                             0x7100F41F5C)
COPY_INFO, ASSIGN_INFO, COPY_OVER_TIME, GET_KIND = 0x710034A094, 0x71002A76EC, 0x71005B3CFC, 0x7100879498
IS_NEW, CAST = 0x710101A54C, 0x7100269F8C
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

STATES = []
for case in range(160):
    rnd = random.Random(26617 + case)
    base = A + case * 0x4000000
    world = base + 0x1000000
    self_, source, info, result, ent, props, health, vt, handles, mods, by, watcher = [
        base + k * 0x4000 for k in range(12)]
    chunks, ret, stack, mem = [], [], [], []
    flag = lambda p=0.5: int(rnd.random() < p)

    count = rnd.randrange(4)
    sb = bytearray(0x100)
    struct.pack_into('<IB', sb, 0x18, 0x700, 0xDA if case % 20 else 0xD2)
    struct.pack_into('<Q', sb, 0x20, ent if flag(0.9) else 0)
    struct.pack_into('<Q', sb, 0x30, props)
    struct.pack_into('<Q', sb, 0x80, health if flag(0.8) else 0)
    struct.pack_into('<iiQ', sb, 0xC0, count, count, handles)
    struct.pack_into('<I', sb, 0xE0, 0x20009 if flag(0.8) else 0xFFFFFFFF)
    chunks.append((self_, bytes(sb)))
    chunks.append((ent + 0x18, struct.pack('<I', 0x555)))
    chunks.append((props + 8, bytes([flag(0.8)])))

    entries = bytearray(0x10 * 16)
    hb = b''
    for k in range(4):
        at = mods + 0x100 * k
        kind = rnd.choice(['ok', 'ok', 'ok', 'gone', 'none', 'off', 'old'])
        struct.pack_into('<Q', entries, 0x10 * (k + 1), 0 if kind == 'gone' else at)
        chunks.append((at, q(vt) + bytes(0x10) + struct.pack('<IB', 0x20001 + k + (kind == 'old') * 0x20000,
                                                             0xD2 if kind == 'off' else 0xDA) + bytes(0x20)))
        hb += struct.pack('<I', 0xFFFFFFFF if kind == 'none' else 0x20001 + k)
    struct.pack_into('<Q', entries, 0x90, watcher)
    chunks += [(watcher, q(vt) + bytes(0x10) + struct.pack('<IB', 0x20009, 0xDA) + bytes(0x20)), (handles, hb)]
    chunks.append((world + 0x570160, bytes(entries)))
    chunks.append((by, q(vt) + bytes(0x40)))
    chunks.append((health, q(vt + 0x200)))
    table = [ONE] * 32
    table[13], table[14], table[15], table[16] = MODIFY, ONE, TAKE, BLOCKS
    chunks.append((vt, q(*table)))
    table = [TWO] * 32
    table[2], table[4], table[5], table[6] = TAKE, ON_DAMAGE, BLOCKS, BLOCKS
    chunks.append((vt + 0x200, q(*table)))

    ib = bytearray(0x4A8)
    struct.pack_into('<i', ib, 0x88, rnd.choice([0, 0x40, 8, 4, 0, 0, 1, 2, 9, 10]))
    ib[0x3C0] = flag(0.7)
    struct.pack_into('<f', ib, 0x3E8, 0.75)
    struct.pack_into('<I', ib, 0x3F8, 0x321)
    struct.pack_into('<fB', ib, 0x434, 2.5, flag())
    ib[0x461], ib[0x462] = flag(), flag()
    chunks.append((info, bytes(ib)))
    chunks.append((source, struct.pack('<II', 0x123, 0x456) + bytes(0x88) + struct.pack('<iI', flag(0.8), 0)))
    chunks.append((result, struct.pack('<Iiiif', 0xFFFFFFFF, 0, 0, 0, 0)))

    stack += [(COPY_INFO, 0, 0, 0x3F8, 4, 0x321), (COPY_INFO, 0, 0, 0x460, 1, flag())]
    for i in range(4):
        answer = rnd.choice([0, 0, 1, 1, 2])
        ret += [(MODIFY, i, 0, answer), (TAKE, i, 0, 0), (ONE, i, 0, 70 + i), (TWO, i, 0, 90 + i),
                (BLOCKS, i, 0, flag(0.6)), (IS_NEW, i, 0, flag(0.6)), (CAST, i, 0, watcher if flag(0.7) else 0)]
        stack += [(MODIFY, i, 4, 0x4A8, 1, flag(0.7)), (MODIFY, i, 5, 0, 8, by if flag(0.7) else 0)]
        for j in range(5):
            value = struct.unpack('<I', struct.pack('<f', rnd.choice([0.0, 1.5, 3.25, 10.0])))[0]
            stack.append((ASSIGN_INFO, i, 0, 4 * j, 4, value))
        stack += [(ASSIGN_INFO, i, 0, 0x3F8, 4, 0x321), (ASSIGN_INFO, i, 0, 0x460, 1, 1)]
        # the result is not on the stack
        mem.append((TAKE, i, None, result + 4, 4, rnd.randrange(8)))
        stack += [(COPY_OVER_TIME, i, 0, at, 8, 0) for at in (0xC8, 0x110, 0x180, 0x190, 0x1E0, 0x1E8)]
        stack += [(GET_KIND, i, 8, at, 8, 0) for at in (0xB8, 0x100)]
    STATES.append(({0: self_, 1: world, 2: source, 3: info, 4: result}, chunks, {'ret': ret, 'stack': stack,
                  'mem': mem}, {}))
