# Entry states for InitB15DC0 (0x7100B15DC0), hand-made: parameter sets that miss one of the first three
# keys (the setup is queued) or hold all five, an entity behind the first handle, linked objects of which
# none or one has the wanted type (stubbed GetTypeId results), and a made object or none. Every virtual
# call goes to a stand-in function that stays a stub.
#   tools/synthsnap.py 0x7100B15DC0 tools/synth/InitB15DC0.py
#   tools/equiv.py 0x7100B15DC0 --real --no-step-in
import struct

A = 0x7700000000
TYPE = 0x7100005340     # stand-in for the virtual GetTypeId (+0x10)
DELETE = 0x7100005440   # stand-in for the made object's virtual delete (+0x08)
COUNT, LINKED, MAKE = 0x71002B7BF8, 0x7100361450, 0x7100B161A0
KEYS = [0x7240E1B9, 0x7BA9E07D, 0x3E653482, 0x63BC86B0, 0xA45DBE95]
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, params, keys, vals, world, vt, ent, items, made = [base + k * 0x10000 for k in range(9)]
    # which keys are present: cases 0..2 miss one of the first three, 3 misses D and E
    present = [k for i, k in enumerate(KEYS) if not (case < 3 and i == case) and not (case == 3 and i >= 3)]
    order = present[case % len(present):] + present[:case % len(present)]
    order = [0x11111111 * (1 + case % 3)] + order + [0x22222222]   # extra keys around them
    kd, vd = bytearray(), bytearray()
    for i, k in enumerate(order):
        kd += struct.pack('<I', k)
        vd += struct.pack('<I', 0x30000 + 0x101 * i + case if k != KEYS[0] else 0x500 + case)
    p = bytearray(0xF8)
    struct.pack_into('<Q', p, 0xB0, vals)
    struct.pack_into('<iiQ', p, 0xE8, len(order), 0, keys)
    o = bytearray(0x118)
    o[0x1C] = [0xD8, 0xD0, 0xDA, 0x18, 0xFF, 0xD4][case % 6]
    struct.pack_into('<Q', o, 0x20, params)
    h = 0x500 + case
    chunks = [(self_, bytes(o)), (params, bytes(p)), (keys, bytes(kd)), (vals, bytes(vd)),
              (vt, struct.pack('<4Q', 0, DELETE, TYPE, 0)), (ent, struct.pack('<Q', vt)),
              (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)),
              (made, struct.pack('<Q', vt))]
    n = case % 4                     # linked objects
    hit = case % 5 if case % 5 < n else -1
    lst = bytearray()
    for i in range(n):
        a = base + 0xA0000 + 0x100 * i
        chunks.append((a, struct.pack('<Q', vt)))
        lst += struct.pack('<Q', a)
    chunks.append((items, bytes(lst) or bytes(8)))
    rets = [(COUNT, 0, 0, 3 + case), (LINKED, 0, 0, items), (LINKED, 0, 1, n)]
    for i in range(n):
        rets.append((TYPE, 1 + i, 0, 0xC87C4554 if i == hit else 0x1000 + i))
    calls = {'ret': rets, 'mem': [(MAKE, 0, 8, 0, 8, made if case % 3 else 0)]}
    STATES.append(({0: self_, 1: world}, chunks, calls))
