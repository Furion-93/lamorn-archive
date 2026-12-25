# Entry states for HitDamage::DealInfos (0x7100264B80): a damage with or without an amount, the callback +0xB90, the
# callbacks x6 and x7, that may be the object's own, an entity x3 or none, and others (a list on the heap is freed).
#   tools/synthsnap.py 0x7100264B80 tools/synth/HitDamageDealInfos.py
#   MP4_EQUIV_POINTEE_AT=0x7100265040=32,0x7100265D10=32 tools/equiv.py 0x7100264B80 --real --no-step-in
#     --native 0x7100265674
# and once more without --native and with 16 instead of 32 bytes: then the list of others gets a heap block to free.
import random
import struct

A = 0x7700000000
FREE, ARENA, INSERT = 0x7100839D50, 0x710182C348, 0x7100265674
BEFORE = 0x7100C2866C  # stands for the callback, any function with four arguments
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))
f = lambda v: struct.pack('<f', v)

for case in range(200):
    rnd = random.Random(0x264B80 + case)
    self_, info, area, vt = A, A + 0x4000, A + 0x5000, A + 0x8000
    noise = lambda n: bytes(rnd.randrange(256) for _ in range(n))
    body, damage = bytearray(noise(0xBB8)), bytearray(noise(0x4A8))
    body[0xBB0], body[0xBB1] = rnd.randrange(2), rnd.randrange(2)
    damage[0x80:0x82] = struct.pack('<H', rnd.choice([0, 0, 0, 1, 256]))
    damage[0x3DC:0x3E0] = f(rnd.choice([0.0, 0.0, -1e-6, 1e-5, -4.0, 4.0]))
    damage[0x3C0], damage[0x88] = rnd.choice([0, 0, 1]), rnd.choice([0, 2, 8, 1])
    damage[0x84:0x88] = i(rnd.choice([-1, 0, 5]))
    damage[0x3E0:0x3E4] = f(rnd.choice([0.0, -1.0, 3.0, 3.0]))
    kind = rnd.choice(['none', 'none', 'function', 'virtual', 'unk18'])
    body[0xB90:0xBB0] = {'none': q(0, 0, 0, 0), 'function': q(A + 0x9000, BEFORE, 0, 0),
                         'virtual': q(A + 0x9000 - 8, 0x18, 17, 0), 'unk18': q(0, BEFORE, 0, A + 0x9000)}[kind]
    ids = [0x100 + n for n in range(rnd.choice([3, 4, 25]))]
    chunks = [(self_, bytes(body)), (info, bytes(damage)), (area, noise(0x4A8)), (A + 0x9000, q(vt)), (vt + 0x18, q(BEFORE)),
              (A + 0x5800, i(0x31)), (A + 0x5810, i(rnd.choice([-1, 0x32, 0x33]))),
              (A + 0x5900, i(len(ids), 0, len(ids), *ids)), (A + 0x5980, q(A + 0x590C)),
              (A + 0x5A00, q(A + 0x5B00, 7)), (A + 0x5A40, noise(0x18) + q(rnd.choice([0, 0, 5]))),
              (A + 0x5A80, noise(0x18) + q(rnd.choice([0, 0, 5])))]
    heaps, pages, base = [A + 0x30000, A + 0x40000], A + 0x20000, A + 0x40000000
    chunks += [(h, q(A + 0x18000)) for h in heaps]
    chunks += [(A + 0x18030, q(FREE)), (ARENA, q(base)), (ARENA + 0x10, q(pages)),
               (ARENA + 0x20, q(rnd.choice([0, heaps[1], heaps[1]]))), (pages + 8, q(rnd.choice([0, heaps[0], heaps[0]])))]
    block = rnd.choice([0, base + 0x100000 + 0x100 * rnd.randrange(1, 9)])
    regs = {0: self_, 1: A + 0x10000, 2: A + 0x5800, 3: A + 0x5810, 4: A + 0x5900, 5: A + 0x5A00,
            6: rnd.choice([A + 0x5A40, A + 0x5A40, self_ + 0xB50]), 7: rnd.choice([A + 0x5A80, A + 0x5A80, self_ + 0xB70])}
    calls = {'args': [(0, 8, info), (8, 8, area)], 'stack': [(INSERT, 0, 0, 0x78, 8, block)]}
    STATES.append((regs, chunks, calls))
