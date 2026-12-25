# Entry states for InitB92860: a list of ids looked up in a table (missing, wrong id, flag clear, found) and an argument
# block with n1 entries from the front and n2 from the back of its 20 slots, never more than 20 together. Generated
# inputs give any 16-bit count, so the copies run past the block on the stack.
#   tools/synthsnap.py 0x7100B92860 tools/synth/BindListB92860.py
#   tools/equiv.py 0x7100B92860 --real
import random
import struct

SELF, TABLE, IDS, ENTRIES, HOLDER, BLOCK = (0x7700000000 + 0x100000 * i for i in range(6))
OBJ, SUB, DEF = 0x7710000000, 0x7720000000, 0x7730000000
STATES = []

for case in range(60):
    rnd = random.Random(92860 + case)
    n = rnd.choice([0, 1, 2, 5])
    size = 8
    chunks = [(SELF, bytes(0x60)), (SELF + 0x60, struct.pack('<IIQ', n, 0, IDS)),
              (TABLE + 0x10, struct.pack('<IIQ', size, 0, ENTRIES))]
    ids = [rnd.randrange(0, size + 2) | rnd.randrange(1, 0x7F) << 24 for _ in range(n)]
    chunks.append((IDS, struct.pack('<%dI' % (n + 1), *ids, 0)))
    for slot in range(size):
        here = [i for i in ids if i & 0xFFFFFF == slot]
        obj, sub, dfn = OBJ + slot * 0x1000, SUB + slot * 0x1000, DEF + slot * 0x1000
        chunks.append((ENTRIES + slot * 16, struct.pack('<QQ', obj if rnd.random() < 0.85 else 0, 0)))
        chunks.append((obj + 0x28, struct.pack('<I', here[0] if here and rnd.random() < 0.85 else 0x55AA)))
        chunks.append((obj + 0x38, struct.pack('<Q', sub)))
        chunks.append((sub + 0xF0, struct.pack('<Q', dfn)))
        chunks.append((dfn, struct.pack('<H', 0x1000 if rnd.random() < 0.8 else 0xEFFF)))
    front = rnd.choice([0, 0, 1, 3, 20])
    back = rnd.choice([0, 1, 4, 20]) if not front else rnd.choice([0, 1, 20 - front]) if front < 20 else 0
    chunks.append((HOLDER + 0x18, struct.pack('<Q', BLOCK if case % 8 else 0)))
    words = [(k + 1) * 0x9E3779B97F4A7C15 & (1 << 64) - 1 for k in range(0x200 // 8)]
    block = bytearray(struct.pack('<%dQ' % len(words), *words))
    struct.pack_into('<HH', block, 0x1C, front, back)
    chunks.append((BLOCK, bytes(block)))
    STATES.append(({0: SELF, 1: TABLE, 2: 0x7740000000, 3: HOLDER}, chunks))
