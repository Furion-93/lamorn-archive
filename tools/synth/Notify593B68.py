# Entry states for Notify593B68 (0x7100593B68), hand-made like Attach59A180.py: the link iterator stub
# (Fn_7100085A70) yields 0..4 links (cursor, end and handle given after every call; x0 / x8 marked known);
# the entities behind the handles are live and of type 0xC04D4753 (GetTypeId runs natively), of another
# type, dead, under another id or missing; mode 1 or another; self's source is null or returns a progress
# below 0, inside [0, 1] or above 1 (a native `ldr s0, [x0, #0xc]` function). Fn_7100593DFC runs natively
# (its tail call stays a stub), Fn_7100065CA0 is a stub.
#   tools/synthsnap.py 0x7100593B68 tools/synth/Notify593B68.py
#   tools/equiv.py 0x7100593B68 --real --no-step-in --native 0x7100F9DB78,0x710122CFE4,0x7100D94D2C,0x7100593DFC
import random
import struct

A = 0x7700000000
ADV = 0x7100085A70
RET = 0x710006D674
TYPE_OK, TYPE_OTHER, PROGRESS = 0x7100F9DB78, 0x710122CFE4, 0x7100D94D2C
STATES = []
rng = random.Random(593)

for case in range(30):
    base = A + case * 0x1000000
    self_, owner, data, refsrc, ref, src, ents, world = [base + k * 0x100000 for k in range(8)]
    chunks = []
    nlinks = rng.choice([0, 1, 2, 4]) if case > 1 else 3
    mode = [1, 0, 2][case % 3]
    s = bytearray(rng.randrange(256) for _ in range(0x58))
    struct.pack_into('<QI', s, 0x10, owner, 0x5E000000 + case)
    struct.pack_into('<Q', s, 0x20, refsrc)
    hassrc = case % 5 != 4
    struct.pack_into('<Q', s, 0x50, src if hassrc else 0)
    chunks.append((self_, bytes(s)))
    chunks.append((refsrc, struct.pack('<56xQ', ref)))
    chunks.append((ref, bytes(rng.randrange(256) for _ in range(0x30))))
    chunks.append((src, struct.pack('<Q4xf', src + 0x800, rng.choice([-0.75, 0.0, 0.375, 0.875, 1.0, 2.5]))))
    chunks.append((src + 0x800, struct.pack('<4Q', RET, RET, RET, PROGRESS)))
    chunks.append((owner + 0x40, struct.pack('<16xiiQ', nlinks, 8, data)))
    if nlinks:
        chunks.append((data, bytes(range(0x30)) * nlinks))
    stack = []
    picks = [rng.randrange(nlinks) for _ in range(rng.choice([1, 2, 3]))] if nlinks else []
    for k, p in enumerate(picks + [nlinks] if nlinks else []):
        h = 0x30000 + 0x777 * (k + 1) + case
        stack += [(ADV, k, 0, 0, 0, 0), (ADV, k, 8, 0, 0, 0), (ADV, k, 1, 0, 8, data + 0x30 * p),
                  (ADV, k, 1, 8, 8, data + 0x30 * nlinks), (ADV, k, 3, 0x48, 4, h)]
        if k < len(picks):
            st = rng.choice(['ok', 'ok', 'ok', 'other', 'dead', 'id', 'missing'])
            e = ents + 0x1000 * k
            vt = e + 0x800
            chunks.append((vt, struct.pack('<3Q', RET, RET, TYPE_OTHER if st == 'other' else TYPE_OK)))
            b = bytearray(rng.randrange(256) for _ in range(0x48))
            struct.pack_into('<Q', b, 0, vt)
            struct.pack_into('<IB', b, 0x18, h + (st == 'id'), rng.choice([0xD2, 0xDA, 0x12]) if st != 'dead' else 6)
            b[0x38] = rng.choice([0, 1])
            chunks.append((e, bytes(b)))
            chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', 0 if st == 'missing' else e, 0)))
    STATES.append(({0: self_, 1: world, 2: mode}, chunks, {'stack': stack}))
