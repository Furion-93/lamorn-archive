# Entry states for fn_710038BB24 (AimLinked38BB24): an aiming component, on or off, with random timers; its owner
# (+0x20) lists parts of type 0xCDF88CA0 (a sorted key list with flagged entries, the parameters' key in it or
# not) and 0xD77368BB (active or idle); the link search (Fn_7100085A70, a stub) finds a frame object of type
# 0x7D3512D7 for the component and, for the owner, another object whose frame Get2211AC (a stub) returns. The aim
# angle (Get38C660), sin / cos, the tracked object (Fn_71007FCCD8) and its offset point are stub results.
# GetTypeId is a plain-ret function per type.
#   tools/synthsnap.py 0x710038BB24 tools/synth/AimLinked38BB24.py
#   tools/equiv.py fn_710038BB24 --real --no-step-in
import math
import random
import struct

A = 0x7700000000
ADV, KEYED, ANGLE, FRAME, IDLE, TRACK, TRACKED, OFFSET = (0x7100085A70, 0x71007BBD5C, 0x710038C660, 0x71002211AC,
                                                          0x710038C370, 0x710038CD9C, 0x71007FCCD8, 0x710038CE48)
T_KEY, T_FRAME, T_IDLE, T_OTHER = 0xCDF88CA0, 0x7D3512D7, 0xD77368BB, 0x5555
TYPE_FN = {T_KEY: 0x710006D674, T_FRAME: 0x71000FC970, T_IDLE: 0x710011E2D8, T_OTHER: 0x710014D92C}
STATES = []
rng = random.Random(0x38BB24)
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
f = lambda *v: struct.pack('<%df' % len(v), *v)
fb = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(64):
    base = A + case * 0x1000000
    self_, owner, world, misc = base, base + 0x10000, base + 0x100000, base + 0xA00000
    ents = base + 0x200000
    chunks, ret, stack = [], [], []
    for j, (t, fn) in enumerate(TYPE_FN.items()):
        chunks.append((misc + 0x800 + 0x100 * j, q(*[fn] * 8)))
        for i in range(40):
            ret.append((fn, i, 0, t))

    def entity(h, t, extra=b''):
        e = ents + 0x2000 * (h - 0x100)
        eb = bytearray(0x800)
        tt = t if rng.random() < 0.9 else T_OTHER
        struct.pack_into('<Q', eb, 0, misc + 0x800 + 0x100 * list(TYPE_FN).index(tt))
        struct.pack_into('<I', eb, 0x18, h if rng.random() < 0.92 else h + 1)
        eb[0x1C] = rng.choice([2, 2, 2, 6]) | rng.choice([0xD8, 0xD8, 0x10])
        eb[0x1C] = (eb[0x1C] & 0xF8) | (2 if rng.random() < 0.92 else 6)
        eb[len(eb) - len(extra):] = extra
        chunks.append((world + 0x570160 + 16 * h, q(e)))
        return e, eb

    # the key part (0x101), the idle part (0x102), the frame object (0x103), the owner's linked object (0x104)
    key = rng.choice([3, 5, 9])
    ek, kb = entity(0x101, T_KEY)
    nk = rng.choice([0, 1, 3, 6])
    keys = sorted(rng.sample(range(1, 12), nk))
    if rng.random() < 0.5 and nk:
        keys[rng.randrange(nk)] = key
        keys.sort()
    struct.pack_into('<i', kb, 0xA8, nk)
    struct.pack_into('<Q', kb, 0xB0, misc + 0x2000)
    struct.pack_into('<Q', kb, 0xC0, misc + 0x2100 if rng.random() < 0.85 else 0)
    chunks.append((misc + 0x2000, struct.pack('<%dI' % max(nk, 1), *(keys or [0]))))
    vals = bytearray(8 * max(nk, 1))
    for i in range(nk):
        vals[8 * i + 5] = rng.choice([0, 1, 1])
    chunks.append((misc + 0x2100, bytes(vals)))
    chunks.append((ek, bytes(kb)))
    ei, ib = entity(0x102, T_IDLE)
    struct.pack_into('<I', ib, 0x6E8, rng.choice([0, 1, 1]))
    chunks.append((ei, bytes(ib)))
    ef, fbb = entity(0x103, T_FRAME)
    struct.pack_into('<Q', fbb, 0x30, misc + 0x3000)
    fbb[0x120] = rng.randrange(2)
    chunks.append((misc + 0x3000, bytes(0x12C) + f(rng.uniform(-2, 2))))
    chunks.append((ef, bytes(fbb)))
    eo, ob = entity(0x104, T_FRAME)
    chunks.append((eo, bytes(ob)))
    et, tb = entity(0x105, T_OTHER)
    chunks.append((et, bytes(tb)))
    # the owner: children by type, its links, its matrix
    types, hs = [], []
    if rng.random() < 0.8:
        types.append(T_KEY), hs.append(0x101)
    if rng.random() < 0.7:
        types.append(T_IDLE), hs.append(0x102)
    o = bytearray(0x100)
    struct.pack_into('<Q', o, 0x10, misc + 0x4000)
    struct.pack_into('<Q', o, 0x38, misc + 0x4400)
    struct.pack_into('<Q', o, 0xB0, misc + 0x4600)
    struct.pack_into('<i', o, 0xE8, len(types))
    struct.pack_into('<Q', o, 0xF0, misc + 0x4700)
    chunks.append((owner, bytes(o)))
    chunks.append((misc + 0x4600, struct.pack('<%dI' % max(len(hs), 1), *(hs or [0]))))
    chunks.append((misc + 0x4700, struct.pack('<%dI' % max(len(types), 1), *(types or [0]))))
    m = [rng.uniform(-1, 1) for _ in range(12)]
    if rng.random() < 0.15:
        m[2] = m[10] = 0.0
    chunks.append((misc + 0x4400, f(*m)))
    # the link lists of the component (misc + 0x5000) and of the owner (misc + 0x4000)
    for ent, data, n in ((misc + 0x5000, misc + 0x5100, rng.choice([0, 1, 2, 2])), (misc + 0x4000, misc + 0x4100, rng.choice([0, 1, 1]))):
        chunks.append((ent + 0x40, bytes(0x10) + struct.pack('<i4xQ', n, data)))
        chunks.append((data, bytes(0x30 * max(n, 1))))
    s = bytearray(0x1240)
    struct.pack_into('<Q', s, 0x10, misc + 0x5000)
    struct.pack_into('<Q', s, 0x20, owner)
    struct.pack_into('<Q', s, 0x30, misc + 0x6000)
    chunks.append((misc + 0x6000, bytes(8) + struct.pack('<I', key)))
    struct.pack_into('<f', s, 0x11C0, rng.uniform(-1, 1))
    struct.pack_into('<f', s, 0x11F0, rng.uniform(-1, 1))
    s[0x11B4] = rng.randrange(2)
    struct.pack_into('<I', s, 0x11B8, rng.choice([0x105, 0x103, 0xFFFFFFFF]))
    s[0x11D9] = int(rng.random() < 0.3)
    s[0x1234] = int(rng.random() < 0.2)
    s[0x1235] = int(rng.random() < 0.9)
    chunks.append((self_, bytes(s)))
    # the link searches: the component's first, then the owner's
    for i, (lst, h) in enumerate(((misc + 0x5100, 0x103), (misc + 0x4100, 0x104))):
        found = rng.random() < 0.85
        stack += [(ADV, i, 1, 0, 8, lst if found else lst + 0x30), (ADV, i, 3, 0x48, 4, h if rng.random() < 0.9 else 0xFFFFFFFF),
                  (ADV, i, 0, 0, 0, 0)]
    for k in range(12):
        stack.append((FRAME, 0, 8, 4 * k, 4, fb(rng.uniform(-1, 1) if k not in (2, 10) or rng.random() < 0.8 else 0.0)))
    ang = rng.uniform(-90, 90)
    ret.append((ANGLE, 0, 32, fb(ang)))
    half = ang * 0.017453292 * 0.5
    ret += [('cosf', 0, 32, fb(math.cos(half))), ('sinf', 0, 32, fb(math.sin(half)))]
    ret.append((KEYED, 0, 0, rng.randrange(2)))
    ret.append((TRACKED, 0, 0, rng.choice([0, et, ef])))
    ret += [(OFFSET, 0, 32, fb(rng.uniform(-5, 5))), (OFFSET, 0, 33, fb(rng.uniform(-5, 5))), (OFFSET, 0, 34, fb(rng.uniform(-5, 5)))]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': ret, 'stack': stack}, {0: fb(rng.uniform(0, 0.1))}))
