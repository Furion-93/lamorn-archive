# Entry states for fn_710039333C (ReadObjects39333C): the asset (AssetRef::Get stubbed) has a buffer of k
# records (or none); the header reader (Fn_710036D114) gives each record's size, the skip runs on the
# in-memory stream; in the second pass the object reader (fn_7100ECA324) returns an object (x8) and moves the
# stream's total (+0x30, through its frame address); the objects' keys (+0xD0) are null, repeated or new;
# the object and key vectors start empty, with room or full.
#   tools/synthsnap.py 0x710039333C tools/synth/ReadObjects39333C.py
#   tools/equiv.py fn_710039333C --real --no-step-in
import random
import struct

BASE = 0x7700000000
GET, HEADER, READ, NEWA, ALLOC = 0x7100058990, 0x710036D114, 0x7100ECA324, 0x71000227C0, 0x71000223E4
SKIP = 0x7100D4E5A4
CALLEES = (SKIP, 0x7100019F00, ALLOC, NEWA, 0x7100047F30, GET, 0x71000FBF14, HEADER, 0x71006D2090, READ)

STATES = []
rnd = random.Random(12)
for case in range(40):
    self_, holder, data, buf = BASE, BASE + 0x1000000, BASE + 0x2000000, BASE + 0x3000000
    k = 0 if case % 10 == 9 else rnd.randrange(1, 6)
    sizes = [rnd.randrange(1, 40) for _ in range(k)]
    size = sum(sizes)
    ncap = rnd.choice([0, 0, 2, 8])
    nobj = rnd.randrange(0, ncap + 1) if ncap else 0
    kcap = rnd.choice([0, 1, 4])
    nkey = rnd.randrange(0, kcap + 1) if kcap else 0
    keys = [(rnd.randrange(1, 4), rnd.randrange(2)) for _ in range(nkey)]
    chunks = [(self_, struct.pack('<iiQ', nobj, ncap, BASE + 0x4000000 if ncap else 0)),
              (BASE + 0x4000000, b''.join(struct.pack('<Q', BASE + 0x5000000 + i * 0x1000) for i in range(nobj))),
              (self_ + 0x10, struct.pack('<iiQ', nkey, kcap, BASE + 0x6000000 if kcap else 0)),
              (BASE + 0x6000000, b''.join(struct.pack('<QQ', a, b) for a, b in keys)),
              (holder + 8, struct.pack('<Q', data)), (data + 0x268, struct.pack('<iiQ', size, 0, buf)),
              (buf, bytes(max(size, 1)))]
    calls = {'ret': [(GET, 0, 0, holder)] + [(NEWA, i, 0, BASE + 0x7000000 + i * 0x10000) for i in range(8)] +
             [(ALLOC, i, 0, BASE + 0x8000000 + i * 0x10000) for i in range(8)], 'stack': []}
    pass1 = list(sizes)
    if k and case % 4 == 1:  # a record past the buffer: the unbuffered skip fails (then the rest follows)
        pass1.insert(rnd.randrange(len(pass1) + 1), size + 50)
        calls['ret'].append((SKIP, 0, 0, 0))
    elif k and case % 4 == 3:  # ... or succeeds and ends the pass
        pass1[-1] += 50
        calls['ret'].append((SKIP, 0, 0, 1))
    for i, sz in enumerate(pass1 + sizes):
        calls['stack'].append((HEADER, i, 0, 8, 8, sz))
    total = 0
    for i, sz in enumerate(sizes):
        total += sz
        obj = BASE + 0x9000000 + i * 0x1000
        calls['stack'] += [(READ, i, 8, 0, 8, obj), (READ, i, 0, 0x30, 8, total)]
        r = rnd.random()
        key = (0, 0) if r < 0.3 else (keys[0] if keys and r < 0.5 else (rnd.randrange(1, 4), rnd.randrange(2)))
        chunks.append((obj + 0xD0, struct.pack('<QQ', *key)))
    for callee in CALLEES:
        for i in range(12):
            for reg in range(9):
                calls['stack'].append((callee, i, reg, 0, 0, 0))
    STATES.append(({0: self_}, chunks, calls))
