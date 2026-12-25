# Entry states for Fn_710040FE90 (speed of the target of an action) and Fn_7100372B80 (its direction, see
# TargetDirection372B80.py): two lists of names, each with the searched one at any place, absent or empty, the id found
# there, an object table entry that is absent, of another id, of another kind or fine, and a body that moved or not.
#   tools/synthsnap.py 0x710040FE90 tools/synth/TargetSpeed40FE90.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x7100005000=1:0,0x7100839D50=2:0 tools/equiv.py 0x710040FE90 --real --no-step-in
import random
import struct

A = 0x7700000000
TYPE, BODY = 0x7100005000, 0x7100839D50
NAMES = (0x21C57D2B, 0x0FBBDACD)
KIND = 0x0FBBDACD


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def build(seed):
    states = []
    for case in range(160):
        rnd = random.Random(seed + case)
        world, props, ids, entity, vt, body = A, A + 0x1000000, A + 0x1001000, A + 0x1002000, A + 0x1003000, A + 0x1004000
        ident = rnd.randrange(1, 64) << 17 | rnd.randrange(1, 0x1FFFF)
        chunks = [(props, bytes(0x100)), (props + 0xB0, struct.pack('<Q', ids))]
        slots = [0xFFFFFFFF] * 8
        # the first list wins unless its id is -1, then the second one is searched
        for k, (count_at, name) in enumerate(((0xE8, NAMES[0]), (0xC8, NAMES[1]))):
            n = rnd.choice([0, 1, 3])
            words = [rnd.randrange(1 << 32) for _ in range(n)]
            names = A + 0x1001100 + 0x100 * k
            if n and rnd.random() < 0.8:
                place = rnd.randrange(n)
                words[place] = name
                slots[place] = ident if rnd.random() < (0.5 if k == 0 else 0.9) else slots[place]
            chunks += [(props + count_at, struct.pack('<iiQ', n, n, names)), (names, struct.pack('<%dI' % (n + 1), *(words + [0])))]
        chunks.append((ids, struct.pack('<8I', *slots)))
        found = rnd.choice(['fine'] * 6 + ['absent', 'id', 'flags'])
        chunks.append((world + 0x570160 + (ident & 0x1FFFF) * 16, struct.pack('<Q', 0 if found == 'absent' else entity)))
        chunks += [(entity, struct.pack('<Q', vt)), (entity + 0x18, struct.pack('<I', ident ^ (0x20000 if found == 'id' else 0))),
                   (entity + 0x1C, bytes([rnd.choice([0, 4, 6]) if found == 'flags' else rnd.choice([2, 0xFA, 3])])),
                   (vt + 0x18, struct.pack('<Q', TYPE)), (vt + 0x80, struct.pack('<Q', BODY))]
        base = [float(rnd.randrange(-500, 500)) for _ in range(3)]
        old = [v + rnd.uniform(-5, 5) for v in base]
        new = [v + rnd.choice([0.0, 1e-5, 1e-3, 0.5, -2.0]) * (case % 7 != 0) for v in old]
        if case % 11 == 3:
            new[rnd.randrange(3)] = rnd.choice([float('nan'), float('inf'), 1e300])
        chunks += [(body + 0x28, struct.pack('<3d', *new)), (body + 0x50, struct.pack('<3d', *old)), (body + 0x120, struct.pack('<3d', *base))]
        ret = [(TYPE, 0, 0, rnd.choice([KIND] * 6 + [0x1234])), (BODY, 0, 0, rnd.choice([body] * 6 + [0]))]
        step = rnd.choice([1 / 60, 1 / 30, 1 / 60, 0.25, 1.0, 0.0, -1.0 if case % 3 == 0 else 1 / 60])
        states.append(({0: world, 1: props}, chunks, {'ret': ret}, {0: fbits(step)}))
    return states


STATES = build(4090)
