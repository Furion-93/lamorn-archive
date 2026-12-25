# Entry states for SetRecordSlot: 0 to 5 records of 0x60 bytes; each equals the searched id, kind and key of eight
# words or differs in one of them; the slot number is also used as a shift (of 8 flag bits) and as a signed byte.
#   tools/synthsnap.py 0x7100153380 tools/synth/SetRecordSlot153380.py
#   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x7100153380 --real --no-step-in
import random
import struct

A = 0x7700000000
STATES = []
for case in range(120):
    rnd = random.Random(1533 + case)
    key = [rnd.randrange(1 << 32) for _ in range(8)]
    ident, kind, n = rnd.randrange(1 << 32), rnd.randrange(256), rnd.choice([0, 1, 2, 5])
    chunks = [(A, struct.pack('<iiQ', n, n, A + 0x1000)), (A + 0x10, bytes(rnd.randrange(256) for _ in range(0x40))),
              (A + 0x800, struct.pack('<8I', *key)), (A + 0xC00, bytes(0x400))]
    for k in range(n):
        at, differ = A + 0x1000 + 0x60 * k, rnd.choice([None, None, None, 'id', 'kind'] + list(range(8)))
        words = [w ^ (0x100 if differ == j else 0) for j, w in enumerate(key)]
        chunks += [(at, bytes(rnd.randrange(256) for _ in range(0x60))), (at, struct.pack('<I', ident ^ (differ == 'id'))),
                   (at + 0x17, bytes([kind ^ (differ == 'kind')])), (at + 0x18, struct.pack('<8I', *words))]
    slot = rnd.choice([0, 1, 2, 3, 4, 5, 6, 7, 9, 0x81])
    value = struct.unpack('<I', struct.pack('<f', rnd.uniform(-9, 9)))[0]
    STATES.append(({0: A, 1: ident, 2: kind, 3: A + 0x800, 4: slot}, chunks, {}, {0: value}))
