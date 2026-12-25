# Entry states for CommitMaps451380 (0x7100451380), hand-made: 0..3 maps of 0x168 bytes; each has parallel key
# (16 bytes {a, b}) and record (0x18 bytes: shared pointer {ptr, owner}, u32, u8) arrays of 0..14 elements with
# keys from small ranges (duplicates, keys the sorted part already has), nothing / a sorted unique prefix / all
# sorted; record counts equal to the key counts or one off; owners with high counts or count 1 (Destroy is a
# bare ret). The sort, merge, swap and assignments run natively.
#   tools/synthsnap.py 0x7100451380 tools/synth/CommitMaps451380.py
#   tools/equiv.py 0x7100451380 --real --no-step-in --native 0x7100451BA0,0x710008DAC0,0x7100452044,0x710008DDC0,0x7100452100 --max-insns 3000000
import random
import struct

A = 0x7700000000
RET = 0x710006D674
STATES = []
rng = random.Random(4513)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(30):
    base = A + case * 0x1000000
    self_, arrs, owners = base, base + 0x100000, base + 0x800000
    chunks = []
    ovt = owners + 0xF0000
    chunks.append((ovt, q(RET, RET, RET)))
    nown = 4
    own = [owners + 0x100 * k for k in range(nown)]
    counts = [rng.choice([1, 1000, 1000]) for k in range(nown)]
    for k in range(nown):
        chunks.append((own[k], q(ovt) + struct.pack('<i', counts[k])))
    nm = rng.choice([0, 1, 2, 3]) if case > 1 else 2
    s = bytearray(0x38 + 0x168 * max(nm, 1))
    struct.pack_into('<i', s, 0x30, nm)
    for m in range(nm):
        e = 0x38 + 0x168 * m
        n = rng.choice([0, 1, 2, 5, 9, 14])
        mode = rng.choice(['none', 'prefix', 'prefix', 'all'])
        ra, rb = rng.choice([(3, 3), (2, 6), (6, 2)])
        if mode == 'prefix' and n > 1:
            pre = sorted(set((rng.randrange(ra), rng.randrange(rb)) for _ in range(n)))[:max(1, n // 2)]
            srt = len(pre)
            keys = pre + [(rng.randrange(ra), rng.randrange(rb)) for _ in range(n - srt)]
        elif mode == 'all':
            keys = sorted(set((rng.randrange(ra), rng.randrange(rb)) for _ in range(n)))
            n = len(keys)
            srt = n
        else:
            keys = [(rng.randrange(ra), rng.randrange(rb)) for _ in range(n)]
            srt = 0
        nrec = n if rng.random() < 0.85 else max(0, n + rng.choice([-1, 1]))
        ka = arrs + 0x10000 * m
        ra_ = arrs + 0x10000 * m + 0x8000
        chunks.append((ka, b''.join(q(0x1000 + a, 0x2000 + b) for a, b in keys) or bytes(16)))
        recs = b''
        for j in range(max(nrec, n) + 1):
            o = rng.randrange(nown)
            recs += q(0x7A00000000 + o * 0x100, own[o]) + struct.pack('<IB3x', 0x5000 + j, j & 0xFF)
        chunks.append((ra_, recs))
        struct.pack_into('<i4xQi4xQ', s, e + 0x10, n, ka, nrec, ra_)
        struct.pack_into('<Q', s, e + 0x38, srt)
    chunks.append((self_, bytes(s)))
    STATES.append(({0: self_}, chunks))
