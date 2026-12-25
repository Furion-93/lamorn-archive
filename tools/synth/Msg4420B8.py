# Entry states for Fn_71004420B8, hand-made: the message (a2: id from the handler's switch, its neighbours
# or others, the payload at +0x48 with plausible words and floats) sent to the component (self: active or
# not (+0x1C), flag bytes +0x184..+0x18B, its parameter block +0x30, the objects at +0x48 / +0x88 / +0xC8 /
# +0x1F0 / +0x1F8 with vtables of functions that only return, the connection owner +0x10 with 0..2
# connections, the owner parameters +0x20 and the lists at +0x100 / +0x150 / +0x200 / +0x208). All callees
# are stubs.
#   tools/synthsnap.py 0x71004420B8 tools/synth/Msg4420B8.py
#   MP4_EQUIV_INTRET=1 tools/equiv.py 0x71004420B8 --real --no-step-in
import os
import random
import struct

A = 0x7700000000
GNULL = 0x7101825338
STUB = 0x710007A864
POOL = [0x71000FC970, 0x710011E2D8, 0x710014D92C, 0x71001C047C, 0x7100279EA4, 0x7100361784, 0x71004010F0,
        0x710042FD18, 0x710044BDD8, 0x710045F010, 0x710045F014, 0x710046DAF0, 0x710048FA04, 0x7100498C88,
        0x7100498C8C, 0x710049BE70, 0x710049E3D8, 0x71004E498C, 0x71004E4990, 0x71004ED4C8]
IDS = [0x2F831C10, 0x318CDE1E, 0x3396C0DB, 0x40C2A001, 0x40C30601, 0x40C30602, 0x41434D50, 0x41435456,
       0x47321E8A, 0x47321E8B, 0x49434D4F, 0x49434D50, 0x49435456, 0x562FA036, 0x5844454B, 0x5844454C,
       0x58D427E6, 0x5F1EEBAA, 0x5F1EEBAB, 0x74EDF869, 0x770837BE, 0xB61A71A3, 0xB773531A, 0xBDA67E0F,
       0xBE5307E1, 0xBE5307E2, 0xC4C3FD26, 0xC4C3FD27, 0xCB5AAAF0, 0xE8AD1B6D, 0xF75F889C, 0xF75F889D,
       0xF7F521CB, 0xF89058B4, 0xF89058B5, 0x0FA0FCF6, 0xFA78A041, 0xFCC350E9, 0xFCC350EA]
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4420)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', f(v))[0]

for case in range(len(IDS) * 4):
    base = A + case * 0x1000000
    self_, world, msg, misc, objs = [base + k * 0x100000 for k in range(5)]
    chunks = [(GNULL, q(GNULL + 0x80) + struct.pack('<i', 1000)), (GNULL + 0x80, q(STUB) * 4)]
    vt = misc + 0x8000
    chunks.append((vt, q(*(POOL * 4))))
    nobj = [0]

    def obj(size=0x400):
        o = objs + 0x1000 * nobj[0]
        nobj[0] += 1
        chunks.append((o, q(vt) + bytes(size - 8)))
        return o

    sb = bytearray(0x220)
    sb[0x1C] = rng.choice([0xD8, 0xD8, 0xD8, 0xD9, 0x50])
    for o in range(0x184, 0x18C):
        sb[o] = rng.choice([0, 0, 1])
    pb = bytearray(f(*[rng.uniform(0, 3) for _ in range(0x100 // 4)]))
    for o in (0x60, 0x64, 0x66, 0x68):
        pb[o] = rng.choice([0, 1])
    pr = misc + 0x100
    chunks.append((pr, bytes(pb)))
    struct.pack_into('<Q', sb, 0x30, pr)
    for o in (0x48, 0x88, 0xC8, 0x1F0, 0x1F8, 0x100, 0x150, 0x200, 0x208):
        struct.pack_into('<Q', sb, o, obj())
    nconn = rng.choice([0, 1, 2])
    cdata = misc + 0x400
    chunks.append((cdata, b''.join(struct.pack('<I', rng.randrange(1 << 32)) + bytes(0x3C) for _ in range(nconn))))
    co = obj()
    chunks[-1] = (co, q(vt) + bytes(0x28) + struct.pack('<iIQ', nconn, 0, cdata) + bytes(0x3C0))
    struct.pack_into('<Q', sb, 0x10, co)
    own = obj()
    mtx = misc + 0x700
    chunks.append((mtx, f(*[rng.uniform(-9, 9) for _ in range(12)])))
    chunks[-2] = (own, q(vt) + bytes(0x30) + q(mtx) + bytes(0x3C0))
    struct.pack_into('<Q', sb, 0x20, own)
    for o in (0x148, 0x170, 0x178, 0x18, 0x188):
        struct.pack_into('<I', sb, o, fb(rng.uniform(0, 2)))
    chunks.append((self_, bytes(sb)))
    mid = IDS[case // 4] if case % 4 else rng.randrange(1 << 32)
    pay = misc + 0x600
    pyb = bytearray(f(*[rng.uniform(-2, 2) for _ in range(0x40 // 4)]))
    struct.pack_into('<i', pyb, 8, rng.choice([0, 1, 2, 3]))
    pyb[0x10] = rng.choice([0, 1])
    chunks.append((pay, bytes(pyb)))
    mb = bytearray(0x60)
    struct.pack_into('<I', mb, 0x40, mid)
    struct.pack_into('<Q', mb, 0x48, pay)
    chunks.append((msg, bytes(mb)))
    fl = {k: fb(rng.choice([0.0, 0.5, -1.0, 2.0])) for k in range(4)}
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: world, 2: msg}, chunks, {}, fl))
