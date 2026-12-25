# Entry states for Update448158 (0x7100448158), hand-made: a fixed target or none, the 0x387CD84E entity active or
# not, the world's 0xFB450C40 entity blocked or not, the sound entity's sorted hold ids with or without the cue and
# its hold flag, the mode, the timer (zero or running, near its end), fire connections of the kind or others; the
# pending count (Get448C10, a stub), the link walk (Fn_7100085A70, a stub that yields a collector or nothing), the
# gather (a stub that writes 0..6 contacts into the inline or heap list), contacts matching the mask or not.
# GetTypeId runs natively; FireConnection, Fn_7100448A58 and Init448F10 are stubs.
#   tools/synthsnap.py 0x7100448158 tools/synth/Update448158.py
#   tools/equiv.py 0x7100448158 --real --no-step-in --native 0x71012165DC,0x710124E824,0x7100FF6AD4,0x710100379C,0x7100F477F8,0x710122CFE4
import os
import random
import struct

A = 0x7700000000
RET, ONE = 0x710006D674, 0x71000375E8
T_BUSY, T_BLOCK, T_SOUND, T_TGT, T_COLL = 0x387CD84E, 0xFB450C40, 0xCDF88CA0, 0xB692D28B, 0x7D3512D7
TYPEFN = {T_BUSY: 0x71012165DC, T_BLOCK: 0x710124E824, T_SOUND: 0x7100FF6AD4, T_TGT: 0x710100379C,
          T_COLL: 0x7100F477F8, 0: 0x710122CFE4}
PEND, ADV, GATHER = 0x7100448C10, 0x7100085A70, 0x71004028C8
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4481)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(80):
    base = A + case * 0x1000000
    self_, world, misc, ents = base, base + 0x100000, base + 0x800000, base + 0x900000
    chunks = []
    vts = {}
    for k, (t, fn) in enumerate(TYPEFN.items()):
        vts[t] = misc + 0x100 * (k + 1)
        chunks.append((vts[t], q(RET, RET, fn)))
    table = bytearray(0x10 * 8)
    def entity(h, t, size=0x200, extra=()):
        e = ents + 0x4000 * h
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, vts[t if rng.random() < 0.9 else 0])
        struct.pack_into('<IB', b, 0x18, h, 2)
        for off, v in extra:
            b[off] = v
        chunks.append((e, bytes(b)))
        struct.pack_into('<Q', table, 0x10 * h, e)
        return e
    def params(pairs):
        p = misc + 0x10000 + 0x1000 * len(chunks)
        b = bytearray(0x100)
        struct.pack_into('<Q', b, 0x38, misc + 0x9000)
        struct.pack_into('<Q', b, 0xB0, p + 0x200)
        struct.pack_into('<i4xQ', b, 0xE8, len(pairs), p + 0x100)
        chunks.extend([(p, bytes(b)), (p + 0x100, struct.pack('<%dI' % max(1, len(pairs)), *([k for k, _ in pairs] or [0]))),
                       (p + 0x200, struct.pack('<%dI' % max(1, len(pairs)), *([v for _, v in pairs] or [0])))])
        return p
    chunks.append((misc + 0x9000, bytes(rng.randrange(256) for _ in range(0x30))))
    entity(1, T_BUSY, extra=[(0x1B4, rng.choice([0, 1, 1, 1]))])
    entity(2, T_BLOCK, size=0x2310, extra=[(0x2309, rng.choice([0, 0, 0, 1]))])
    wps = params([(T_BLOCK, 2)] if rng.random() < 0.7 else [])
    wpu = misc + 0x3000
    chunks.append((wpu, bytes(0x20) + q(wps if rng.random() < 0.9 else 0)))
    chunks.append((world + 0x6F0268, q(wpu)))
    # sound entity with sorted hold ids
    ids = sorted(rng.sample(range(1, 30), rng.choice([0, 1, 3, 5])))
    holds = misc + 0x4000
    hb = b''.join(struct.pack('<IB3x', 0, rng.choice([0, 1, 1])) for _ in ids) or bytes(8)
    chunks += [(misc + 0x5000, struct.pack('<%dI' % max(1, len(ids)), *(ids or [0]))), (holds, hb)]
    e3 = entity(3, T_SOUND)
    chunks.append((e3 + 0xA8, struct.pack('<i4xQ8xQ', len(ids), misc + 0x5000, holds)))
    entity(4, T_COLL, extra=[(0x120, rng.choice([0, 1]))])
    chunks.append((world + 0x570160, bytes(table)))
    keys = [(T_BUSY, 1 if rng.random() < 0.95 else 7), (T_SOUND, 3 if rng.random() < 0.85 else 7)]
    P = params(keys)
    # owner links for FireConnection
    fk = 0x5151
    chunks.append((0x7101A1E2D4, struct.pack('<I', fk)))
    links = misc + 0x6000
    nl = rng.choice([0, 1, 3])
    chunks.append((links, b''.join(struct.pack('<I', rng.choice([fk, fk, 9])) + bytes(0x3C) for _ in range(max(nl, 1)))))
    owner = misc + 0x7000
    chunks.append((owner, bytes(0x30) + struct.pack('<i4xQ', nl, links) + bytes(0x10) + struct.pack('<i4xQ', rng.choice([0, 2, 2]), misc + 0x7800)))
    desc = misc + 0x8000
    cue = rng.choice(ids + [77]) if ids else 77
    mask = rng.choice([1, 2, 3])
    chunks.append((desc, bytes(8) + struct.pack('<I', cue) + bytes(0x10) + struct.pack('<II', rng.randrange(16), mask)))
    s = bytearray(0x1D88)
    struct.pack_into('<QI', s, 0x10, owner, rng.randrange(1 << 32))
    struct.pack_into('<Q', s, 0x20, P)
    struct.pack_into('<Q', s, 0x30, desc)
    s[0x68:0x98] = bytes(rng.randrange(256) for _ in range(0x30))
    struct.pack_into('<I', s, 0xBC, 0xFFFFFFFF if rng.random() < 0.9 else 5)
    struct.pack_into('<f', s, 0xD0, rng.choice([0.0, 0.0, 0.5, 2.0]))
    s[0xDC] = rng.choice([0, 1])
    struct.pack_into('<i', s, 0xE8, rng.choice([0, 1, 2]))
    struct.pack_into('<i', s, 0x138, rng.choice([0, 0, 1]))
    onheap = rng.random() < 0.3
    s[0x6E4] = int(onheap)
    heap = misc + 0xA000
    struct.pack_into('<QQ', s, 0xC78, heap, self_ + 0x6EC)
    chunks.append((self_, bytes(s)))
    # the gather writes the contacts
    nc = rng.choice([0, 1, 3, 6])
    mem = []
    cbase = heap if onheap else self_ + 0x6EC
    for k in range(nc):
        mem.append((GATHER, 0, None, cbase + 0x2C * k, 4, rng.choice([0, 1, 2, 3, 4])))
        mem.append((GATHER, 0, None, cbase + 0x2C * k + 4, 8, rng.randrange(1 << 64)))
    mem += [(GATHER, 0, None, self_ + 0x6E0, 4, nc), (GATHER, 0, None, self_ + 0xC80, 8, cbase)]
    if onheap:
        mem += [(GATHER, 0, None, self_ + 0xC70, 4, nc + rng.choice([0, 0, 2])), (GATHER, 0, None, self_ + 0xC74, 4, 16)]
    else:
        mem += [(GATHER, 0, None, self_ + 0x6E8, 4, nc + rng.choice([0, 0, 2]))]
    chunks.append((heap, bytes(0x2C * 16)))
    ret = [(PEND, 0, 0, rng.choice([0, 1, 1, 2]))]
    found = rng.random() < 0.8
    stack = [(ADV, 0, 1, 0, 8, misc + 0xB000), (ADV, 0, 1, 8, 8, misc + 0xB000 + (0x30 if found else 0)),
             (ADV, 0, 3, 0x48, 4, 4 if found else 0xFFFFFFFF), (ADV, 0, 0, 0, 0, 0), (ADV, 0, 1, 0, 0, 0), (ADV, 0, 8, 0, 0, 0)]
    for k in range(4):
        stack += [(0x71000E9EE0, k, 3, 0, 0, 0), (0x71000E9EE0, k, 4, 0, 0, 0)]
    for reg in (2, 8):
        stack.append((GATHER, 0, reg, 0, 0, 0))
    chunks += [(0x7101825338, q(misc + 0xC000) + struct.pack('<i', 1000)), (misc + 0xC000, q(ONE) * 4),
               (0x7101A1E2E8, struct.pack('<I', 3))]
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret, 'mem': mem},
                       {0: struct.unpack('<I', f(rng.choice([1 / 60, 0.5])))[0]}))
