# Entry states for DamageHandler::EvaluateHit (0x7100620314), hand-made: the rules of the caller, of the handler or
# none, a set with up to 92 conditions in the order of their buckets, a selector with and without a function of its
# own. EvaluateDamage is stubbed: it sets the flags of the two halves (+0xDE0) and the reaction (+0xD74) of the copy.
#   tools/synthsnap.py 0x7100620314 tools/synth/EvaluateHit620314.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_POINTEE_AT=0x71006208DC=0xD80
#     tools/equiv.py 0x7100620314 --real --no-step-in --max-insns 40000
import random
import struct

BASE = 0x7700000000
HANDLER, CTX, SOURCE, INFO, EFFECT, RULES, RESULT = (BASE + 0x1000000 * i for i in range(7))
EVALUATE = 0x71006208DC
CONDITIONS = HANDLER + 0x1D8
SENTINEL = CONDITIONS + 0x20
SLOTS, SLOT, NUM_SLOTS = CONDITIONS + 0x38, 0x1C, 92


def u32(*v):
    return struct.pack('<%dI' % len(v), *v)


def u64(*v):
    return struct.pack('<%dQ' % len(v), *v)


STATES = []
rnd = random.Random(0x620314)
for case in range(120):
    count = rnd.choice([0, 0, 1, 2, 5, 17, 40, NUM_SLOTS])
    buckets = rnd.choice([1, 2, 12, 60, 98]) if count < 40 else 98
    names = sorted((rnd.randrange(0x7FFFFFFF) for _ in range(count)), key=lambda n: n % (buckets - 1) if buckets > 1 else 0)
    slots = rnd.sample(range(NUM_SLOTS), count)
    nodes = [SLOTS + SLOT * i + 8 for i in slots]
    ring = [SENTINEL] + nodes + [SENTINEL]
    chunks = [(CONDITIONS, u64(SLOTS, 0, ring[1], SENTINEL, ring[-2], ring[1]) + u32(count))]
    for i, name in enumerate(names):
        chunks.append((nodes[i], u64(ring[i], ring[i + 2]) + u32(name)))
    chunks.append((CONDITIONS + 0xA48, u32(buckets)))
    chunks.append((HANDLER + 0xF40, bytes(rnd.randrange(2) for _ in range(3)) + b'\0' + u32(rnd.getrandbits(31), 0xFFFFFFFE)))

    chunks.append((HANDLER + 0xF0, u64(RULES if rnd.random() < 0.8 else 0) + bytes([rnd.random() < 0.8])))
    chunks.append((HANDLER + 0x138, u64(HANDLER + 0x100000, 0x7100F88D14, 0, rnd.choice([0, 0, 0x7100F88D14])) +
                   u32(rnd.randrange(8))))
    chunks.append((EFFECT, u32(0x3F800000, 7, 9)))

    bits = [1 << 6, 1 << 17, 1 << 18, 1 << 30, 1 << 32, 1 << 3, 1]
    flags = sum(b for b in rnd.sample(bits, rnd.choice([1, 1, 2]))) if rnd.random() < 0.9 else 0
    first = rnd.choice([0, 1, 1 << 16, 1 << 16 | 1, 1 << 17, 1 << 15])
    calls = {'stack': [(EVALUATE, 0, 8, 0xDE0, 8, first), (EVALUATE, 0, 8, 0xE58 + 0xDE0, 8, flags),
                       (EVALUATE, 0, 7, 0xD74, 8, rnd.getrandbits(63))]}
    regs = {0: HANDLER, 1: CTX, 2: SOURCE, 3: INFO, 4: EFFECT, 5: RULES + 0x1000 if rnd.random() < 0.6 else 0,
            6: rnd.randrange(2), 8: RESULT}
    STATES.append((regs, chunks, calls))
