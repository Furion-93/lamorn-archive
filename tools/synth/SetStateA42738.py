# Entry states for SetStateA42738 (0x7100A42738, src/ui/SetStateA42738.cpp), hand-made: the component in a state,
# asked for every state 0..14 (the same one too), its connections (some with the fired state ids, set in the
# state variables at 0x7101AC0CD0..), the step against the config's last step, the armed flag, the 0xA17D5F1F
# entity with 0..2 slots of kinds 1..5 (started or not), the 0x8FD0BA5E entities with their connections, the
# viewer behind the world's +0x6F0268, the shared empty resource (released to zero in some states). FireConnection, LookAt and the steps are stubs; the GetTypeId functions
# run natively:
#   tools/synthsnap.py 0x7100A42738 tools/synth/SetStateA42738.py
#   tools/equiv.py 0x7100A42738 --real --no-step-in --native 0x710126B3B8,0x7101361508
import random
import struct

A = 0x7900000000
RET = 0x710006D674
TYPEFN = {0xA17D5F1F: 0x710126B3B8, 0x8FD0BA5E: 0x7101361508}
STATEVARS = [0x7101AC0CD0, 0x7101AC0CE4, 0x7101AC0CE8, 0x7101AC0CEC]
CONSTS = [0x6C593090, 0xC65A1576, 0xB53D5709]   # 0x71013D700C / 7014 / 7018
LOOKAT = 0x710012CDEC
FIRE = 0x71000E9EE0
NULLRES = 0x7101825338
VFN = 0x7100F6CF14     # a big function as the release target: too big for AUTO, so the call stays a stub
STATES = []

for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, cfg, defn, conns, ent, misc = (base + k * 0x100000 for k in range(6))
    world = base + 0x800000
    state = case % 15
    cur = rnd.choice([state, 0, 2, 3, 13, 7]) if rnd.random() < 0.2 else rnd.randrange(15)
    svals = [0x1000 + 0x11 * i + case for i in range(4)]
    chunks = [(a, struct.pack('<I', v)) for a, v in zip(STATEVARS, svals)]

    def conn_list(addr, ids):
        n = rnd.randrange(6)
        cl = b''.join(struct.pack('<II', (rnd.choice(ids) if rnd.random() < 0.8 else rnd.choice([0, 0x77])), 0) + bytes(0x38) for _ in range(n))
        return n, cl

    n, cl = conn_list(conns, svals)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, conns)
    chunks += [(defn, bytes(d)), (conns, cl)]
    s = bytearray(0x2B0)
    struct.pack_into('<QQIBxxxQ', s, 0x08, 0, defn, 0x55 + case, 0xDA, misc + 0x9000)
    struct.pack_into('<Q', s, 0x30, cfg)
    h_slots, h_t, h_o = 0x20000 + case, 0x21000 + case, 0x22000 + case
    struct.pack_into('<IIII', s, 0xD4, h_slots, rnd.choice([0xFFFFFFFF, 5]), h_t, 0)
    struct.pack_into('<I', s, 0xEC, h_o)
    for i in range(0x194, 0x1C4, 4):
        struct.pack_into('<f', s, i, rnd.uniform(-1, 1))
    struct.pack_into('<3f', s, 0x254, rnd.uniform(-1, 1), rnd.uniform(-1, 1), rnd.uniform(-1, 1))
    struct.pack_into('<ff', s, 0x270, 0.25, 0.75)
    struct.pack_into('<ffI', s, 0x280, 0.5, rnd.choice([0.0, 1.0, -1.0]), 9)
    struct.pack_into('<i', s, 0x290, rnd.randrange(6))
    s[0x29B] = rnd.randrange(2)
    s[0x2A1] = cur
    s[0x2A2] = rnd.choice([13, 1, 4])
    chunks += [(self, bytes(s)), (misc + 0x9000, bytes(0x38) + struct.pack('<Q', misc + 0xA000)),
               (misc + 0xA000, bytes(struct.pack('<12f', *(rnd.uniform(-1, 1) for _ in range(12)))))]
    c = bytearray(0x110)
    struct.pack_into('<fi', c, 0xD0, 0.125, rnd.randrange(5))
    struct.pack_into('<f', c, 0x10C, 0.375)
    chunks.append((cfg, bytes(c)))
    # the slots entity
    if rnd.random() < 0.8:
        e = bytearray(0x260)
        struct.pack_into('<QQQI', e, 0, ent + 0x8000, 0, 0, h_slots)
        e[0x1C] = 2
        struct.pack_into('<I', e, 0x250, 7)
        struct.pack_into('<Q', e, 0x30, ent + 0x9000)
        ns = rnd.randrange(3)
        struct.pack_into('<i', e, 0xC8, ns)
        for i in range(2):
            o = 0xCC + 0x68 * i
            struct.pack_into('<i', e, o, rnd.randrange(1, 6))
            e[o + 0x44:o + 0x4C] = bytes([0x31, 0x32, 0x33, 0x34, rnd.randrange(2), 1 if rnd.random() < 0.5 else 0, 0x5A, 0x5B])
            e[o + 0x5C:o + 0x68] = bytes(range(0x61, 0x6D))     # (the flags at +0x60 among them)
            struct.pack_into('<ff', e, o + 0x4C, -3.3 - i, -4.7 - i)   # (low bytes set: a float store over it is not padding)
        chunks += [(ent, bytes(e)), (ent + 0x8000, struct.pack('<3Q', RET, RET, TYPEFN[0xA17D5F1F])),
                   (ent + 0x9000, bytes(0x88) + struct.pack('<f', 2.5)),
                   (world + 0x570160 + (h_slots & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0))]
    # the 0x8FD0BA5E entities
    for k, h in enumerate((h_t, h_o)):
        if rnd.random() < 0.8:
            t = ent + 0x20000 * (k + 1)
            n2, cl2 = conn_list(t + 0x1000, CONSTS)
            tb = bytearray(i & 0xFF for i in range(0x40, 0x140))
            struct.pack_into('<QQQI', tb, 0, t + 0x8000, 0, t + 0x2000, h)
            tb[0x1C] = 2
            struct.pack_into('<I', tb, 0x80, 0x600 + k)
            td = bytearray(0x40)
            struct.pack_into('<iiQ', td, 0x30, n2, 0, t + 0x1000)
            chunks += [(t, bytes(tb)), (t + 0x8000, struct.pack('<3Q', RET, RET, TYPEFN[0x8FD0BA5E])),
                       (t + 0x2000, bytes(td)), (t + 0x1000, cl2),
                       (world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', t, 0))]
    # the viewer
    viewer = misc + 0x4000 if rnd.random() < 0.7 else 0
    chunks += [(world + 0x6F0268, struct.pack('<Q', misc + 0x3000)), (misc + 0x3000, bytes(0x20) + struct.pack('<Q', viewer))]
    if viewer:
        chunks += [(viewer, bytes(0x38) + struct.pack('<Q', misc + 0x5000)),
                   (misc + 0x5000 + 0x3C, struct.pack('<3f', 1.0, 2.0, 3.0))]
    stack = [(LOOKAT, k, 8, 4 * i, 4, struct.unpack('<I', struct.pack('<f', rnd.uniform(-1, 1)))[0])
             for k in range(2) for i in range(12)]
    for k in range(24):     # FireConnection leaves its arguments as they were (the owner at x3 + 8 is read back)
        stack += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, NULLRES)]
    chunks += [(NULLRES, struct.pack('<Qi', misc + 0xB000, 1 if case % 7 == 3 else 0x1000)),
               (misc + 0xB000, struct.pack('<4Q', VFN, VFN, VFN, VFN))]
    STATES.append(({0: self, 1: world, 2: state}, chunks, {'stack': stack}))
