# Entry states for Load472304 (0x7100472304), hand-made: an in-memory stream (native or big-endian order) holding
# the guid, the id, two u16 flags (bit 0 of the first set or not) and 24 words (the curve ranges positive or
# not); the asset source's Find, Fn_7100B88BC0 (the resolved id: null, count 0 or a count), the six curve reads
# (0 or more keys, data in the arena buffer or not, post / out modes), the two value reads (kinds around 11) and
# the default curve's build are stubs that write their results; curve 5's keys are real for EvaluateCurveRaw.
# ReadGuid, AssetRef's copy and destructor, MakeCurve and EvaluateCurveRaw run natively, old curve data is freed
# through the heap regions.
#   tools/synthsnap.py 0x7100472304 tools/synth/Load472304.py
#   tools/equiv.py 0x7100472304 --real --no-step-in --native 0x7100144F8C,0x7100047F30,0x7100019F00,0x71000B8400,0x7100018C20
import os
import random
import struct

A = 0x7700000000
STUB, RET, ONE = 0x710007A864, 0x710006D674, 0x71000375E8
FIND = 0x710006E810
RESOLVE, READCURVE, READVALUE, BUILD = 0x7100B88BC0, 0x71001E2D58, 0x7100B88F20, 0x7100275680
ALLOC, NEWA = 0x71000223E4, 0x71000227C0
GNULL = 0x7101825338
STATES = []
ONLY = [int(x) for x in os.environ.get('ONLY', '').split(',') if x]
rng = random.Random(4723)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)

for case in range(40):
    base = A + case * 0x1000000
    self_, stream, data, src, misc, curves, bufs = [base + k * 0x100000 for k in range(7)]
    regown, alloc, avt, nvt = A + 0x30000000, A + 0x30100000, A + 0x30200000, A + 0x30300000
    chunks = [(0x710182C348, q(A, 0, regown)), (0x710182C368, q(0)),
              (regown, q(alloc) * 0x400), (alloc, q(avt)), (avt, q(STUB) * 8),
              (GNULL, q(nvt) + struct.pack('<i', 1000)), (nvt, q(ONE) * 4)]
    native = rng.random() < 0.7
    pk = '<' if native else '>'
    buf = bytes(rng.randrange(256) for _ in range(16))
    buf += struct.pack(pk + 'I', rng.randrange(1, 50))
    buf += struct.pack(pk + 'HH', rng.randrange(0x10000), rng.randrange(0x10000))
    words = [rng.randrange(1 << 32) for _ in range(24)]
    for k in (5, 7):
        words[k] = struct.unpack('<I', f(rng.choice([0.0, -1.0, 0.5, 2.0, 7.5])))[0]
    for k in (6, 8):
        words[k] = struct.unpack('<I', f(rng.choice([0.0, 1.0, -2.0, 0.3])))[0]
    buf += b''.join(struct.pack(pk + 'I', w) for w in words)
    buf += bytes(64)
    st = bytearray(0x40)
    struct.pack_into('<QQQQQ', st, 0, stream + 0x400, 0, len(buf), len(buf), data)
    st[0x28], st[0x29] = 0, 1
    struct.pack_into('<QI', st, 0x30, 0, 1 if native else 0)
    chunks += [(stream, bytes(st)), (stream + 0x400, q(STUB) * 8), (data, buf)]
    # self: garbage
    chunks.append((self_, bytes(rng.randrange(256) for _ in range(0x278))))
    # asset source: Find writes {object, locked = 0}
    svt = src + 0x800
    chunks += [(src, q(svt)), (svt, q(RET, RET, RET, RET, FIND))]
    aobj = misc
    chunks.append((aobj, struct.pack('<ii', 5, 0) + bytes(0x40)))
    stack = [(FIND, 0, 8, 0, 8, aobj), (FIND, 0, 8, 8, 1, 0), (FIND, 0, 0, 0, 0, 0), (FIND, 0, 1, 0, 0, 0)]
    # ids (a4): a 20-byte block
    ids = misc + 0x1000
    chunks.append((ids, bytes(rng.randrange(256) for _ in range(0x20))))
    mem = []
    kind = rng.choice(['null', 'zero', 'count', 'count'])
    rptr, rown = misc + 0x2000, misc + 0x2100
    chunks += [(rptr, struct.pack('<I', 0 if kind == 'zero' else rng.randrange(1, 9))),
               (rown, q(rown + 0x80) + struct.pack('<i', 3)), (rown + 0x80, q(ONE) * 4)]
    mem += [(RESOLVE, 0, None, self_ + 0x38, 8, 0 if kind == 'null' else rptr), (RESOLVE, 0, None, self_ + 0x40, 8, rown)]
    # the six curve reads
    for n in range(6):
        cnt = rng.choice([0, 0, 1, 3]) if case > 2 else [0, 2, 3][case]
        cdata = curves + 0x1000 * n
        keys = b''
        x = 0.0
        for k in range(max(cnt, 1)):
            keys += f(x, rng.uniform(-100, 60000)) + bytes([rng.choice([0, 1]), rng.choice([0, 1]), 0, 0]) + f(0, 0, 0, 0)
            x += rng.uniform(0.5, 3)
        chunks.append((cdata, keys))
        ptr = cdata if (cnt or rng.random() < 0.5) else 0
        abuf = rng.choice([0, 0, ptr, misc + 0x3000])
        stack += [(READCURVE, n, 0, 0, 8, 0), (READCURVE, n, 0, 8, 8, abuf), (READCURVE, n, 0, 0x10, 4, cnt),
                  (READCURVE, n, 0, 0x14, 4, cnt + rng.choice([0, 2])), (READCURVE, n, 0, 0x18, 8, ptr),
                  (READCURVE, n, 0, 0x20, 4, struct.unpack('<I', f(rng.choice([-5.0, 0.0])))[0]),
                  (READCURVE, n, 0, 0x24, 4, struct.unpack('<I', f(rng.choice([10.0, 50000.0])))[0]),
                  (READCURVE, n, 0, 0x28, 1, rng.choice([0, 1])), (READCURVE, n, 0, 0x29, 1, rng.choice([0, 1, 1, 2])),
                  (READCURVE, n, 0, 0x2A, 1, rng.choice([0, 0, 1, 2])), (READCURVE, n, 8, 0, 0, 0)]
    for n in range(2):
        stack += [(READVALUE, n, 0, 0, 4, rng.choice([3, 10, 11, 12, 40])), (READVALUE, n, 0, 4, 4, rng.randrange(1 << 32)),
                  (READVALUE, n, 0, 8, 8, rng.randrange(1 << 64)), (READVALUE, n, 8, 0, 0, 0)]
    # default curve builds: one key in a buffer of their own
    for n in range(2):
        bd = curves + 0x10000 + 0x1000 * n
        chunks.append((bd, f(0.0, 1.0) + bytes([0, 0, 0, 0]) + f(0, 0, 0, 0)))
        stack += [(BUILD, n, 0, 0, 8, 0), (BUILD, n, 0, 8, 8, 0), (BUILD, n, 0, 0x10, 4, 1), (BUILD, n, 0, 0x14, 4, 1),
                  (BUILD, n, 0, 0x18, 8, bd), (BUILD, n, 0, 0x20, 4, 0), (BUILD, n, 0, 0x24, 4, 0x3F800000),
                  (BUILD, n, 0, 0x28, 4, 0x010000), (BUILD, n, 1, 0, 0, 0), (BUILD, n, 8, 0, 0, 0)]
    ret = [(NEWA, n, 0, bufs + 0x1000 * n) for n in range(4)] + [(ALLOC, n, 0, bufs + 0x10000 + 0x1000 * n) for n in range(2)]
    # the owner (a3): its guid at +0x14 and the word at +0x28
    chunks.append((misc + 0x4000, bytes(rng.randrange(256) for _ in range(0x30))))
    if not ONLY or case in ONLY:
        STATES.append(({0: self_, 1: stream, 2: src, 3: misc + 0x4000, 4: ids}, chunks,
                       {'stack': stack, 'ret': ret, 'mem': mem}))
