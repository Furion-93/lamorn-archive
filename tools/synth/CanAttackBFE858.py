# Entry states for CanAttackBFE858 (0x7100BFE858), hand-made: an aimer whose owner (slot of +0xB4) links a
# target (type 0xC0366DC7 through the stubbed virtual +0x10) with the body's id, state flags, timers, the
# "other" object's mode, the follower's ready flag and config switches; stubbed callees: the body id
# (0x7100198C50, optional id through x8), the pre-check state (0x7100600E90, two buffers through x8, freed),
# the two checks, the key and the request.
#   tools/synthsnap.py 0x7100BFE858 tools/synth/CanAttackBFE858.py
#   tools/equiv.py 0x7100BFE858 --real --no-step-in: REAL-EQUAL 99 %
import struct

TYPEID = 0x7100002B38   # stand-in address of the objects' virtual +0x10
BODYID = 0x7100198C50
STATE = 0x7100600E90
PRE = 0x71005B05A8
SECOND = 0x71005B0334
KEY = 0x71005EBEE0
SEND = 0x71002B8AC0
TYPE = 0xC0366DC7
A = 0x7700000000


def fb(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


# per case: (enabled, target ok, id ok, state flags, pending, busy, refuse, mode8, force, timeCC, timeD0,
#            checkTimers, timeD4, preCheck, timeC8, ready, second, range, pre result, second result, send)
CASES = [
    (1, 1, 1, 0xDA, -1, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xDA, -1, 0, 0, 1, 0, 2.0, 0.0, 1, 0.1, 1, 1.0, 1, 1, 5.0, 1, 1, 0),
    (1, 1, 1, 0xDA, -1, 0, 0, 0, 1, 0.5, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 0, 0xDA, -1, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xD2, -1, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xDA, 7, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xDA, -1, 1, 1, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xDA, -1, 0, 1, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (1, 1, 1, 0xDA, -1, 0, 0, 0, 0, 0.0, 1.0, 1, 0.5, 1, 20.0, 0, 1, 5.0, 0, 0, 1),
    (1, 1, 1, 0xDA, -1, 0, 0, 0, 1, 3.0, 0.0, 1, 0.1, 1, 20.0, 0, 1, -1.0, 1, 0, 1),
    (1, 0, 1, 0xDA, -1, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
    (0, 1, 1, 0xDA, -1, 0, 0, 0, 0, 0.0, 3.0, 0, 0.0, 0, 0.0, 1, 0, 5.0, 1, 1, 1),
]
STATES = []
for case, c in enumerate(CASES):
    (en, tok, idok, flags, pend, busy, refuse, mode8, force, tCC, tD0, chk, tD4, pre, tC8, ready, second, rng,
     preres, secres, send) = c
    if case == 8:
        tD0, tC8 = 3.0, 1.0
    base = A + case * 0x1000000
    world, aim, cfg, body, info, xf, tbody, tinfo, txf, vt, key = (
        base + 0x100000, base, base + 0x1000, base + 0x2000, base + 0x2100, base + 0x2200, base + 0x3000,
        base + 0x3100, base + 0x3200, base + 0x4000, base + 0x4100)
    hOwner, hTarget, hOther, hFollow, hCheck = (0x100001 + case, 0x200011 + case, 0x300021 + case,
                                                0x400031 + case, 0x500041 + case)
    ents = {}
    chunks = []

    def entity(h, addr, eid=None, fl=0x0A, linked=0, b=0, mode=0, rdy=0):
        o = bytearray(0x550)
        struct.pack_into('<QQQIB', o, 0, vt, 0, 0, h if eid is None else eid, fl)
        struct.pack_into('<Q', o, 0x20, b)
        struct.pack_into('<I', o, 0x38, linked)
        struct.pack_into('<i', o, 0x88, mode)
        o[0x54F] = rdy
        chunks.append((addr, bytes(o)))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', addr, 0)))

    entity(hOwner, base + 0x10000, linked=hTarget)
    entity(hTarget, base + 0x11000, fl=flags, b=tbody)
    entity(hOther, base + 0x12000, mode=8 if mode8 else 3)
    entity(hFollow, base + 0x13000, rdy=ready)
    entity(hCheck, base + 0x14000)
    a = bytearray(0x408)
    struct.pack_into('<QQQ', a, 0x20, body, 0, cfg)
    struct.pack_into('<I', a, 0x94, hCheck)
    struct.pack_into('<I', a, 0xA0, hFollow)
    struct.pack_into('<II', a, 0xB4, hOwner, hOther)
    struct.pack_into('<4f', a, 0x3C8, tC8, tCC, tD0, tD4)
    a[0x3F8], a[0x3FA], a[0x3FD], a[0x3FE] = en, force, refuse, busy
    struct.pack_into('<i', a, 0x400, pend)
    g = bytearray(0xA0)
    struct.pack_into('<f', g, 0x94, rng)
    g[0x9A], g[0x9D], g[0x9E] = chk, pre, second
    bd = bytearray(0x98)
    struct.pack_into('<I', bd, 0x18, 0x777 + case)
    struct.pack_into('<Q', bd, 0x38, xf)
    struct.pack_into('<Q', bd, 0x90, info)
    tb = bytearray(0x98)
    struct.pack_into('<Q', tb, 0x38, txf)
    struct.pack_into('<Q', tb, 0x90, tinfo)
    chunks += [(aim, bytes(a)), (cfg, bytes(g)), (body, bytes(bd)), (tbody, bytes(tb)),
               (info, struct.pack('<4I', 0, 0, 0, 0x55)), (tinfo, struct.pack('<4I', 0, 0, 0, 0x55 if idok else 0x56)),
               (xf, bytes(0x3C) + struct.pack('<3f', 1.0, 2.0 + case, 3.0)),
               (txf, bytes(0x3C) + struct.pack('<3f', -4.0, 5.0, 6.0 - case)),
               (vt, struct.pack('<QQQ', TYPEID, TYPEID, TYPEID)), (key, struct.pack('<I', 0xABC0 + case))]
    rets = [(TYPEID, n, 0, TYPE if (tok or n % 2 == 0) else TYPE ^ 2) for n in range(10)]
    rets += [(PRE, 0, 0, preres), (SECOND, 0, 0, secres), (KEY, 0, 0, key), (SEND, 0, 0, send)]
    has = case % 2
    mem = [(BODYID, 0, 8, 0, 4, 0x55 if has else 0x99), (BODYID, 0, 8, 4, 1, has),
           (STATE, 0, 8, 8, 8, base + 0x5000), (STATE, 0, 8, 0x18, 8, base + 0x5100)]
    STATES.append(({0: aim, 1: world}, chunks, {'ret': rets, 'mem': mem}))
