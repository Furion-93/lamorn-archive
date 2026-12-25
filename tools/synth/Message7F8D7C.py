# Entry states for Message7F8D7C (0x71007F8D7C, src/ui/Message7F8D7C.cpp), hand-made: an enabled component
# (or a disabled one) asked messages 0..7, with connections for its states (FireConnection is a stub that
# leaves its arguments as they were), on or off, its target (type 0xC9EEBC83, GetTypeId 0x7100FC6628 runs
# natively) live, missing or owned by another; for message 2 the config's flags, a live source entity whose
# kind (virtual +0x70, a stub) is 1 or not, name entries with or without the name (tag 4) whose string has
# '_' or not and a buffer or not, listed entities; the manager behind the world and the world's flag object.
# The events go to a handler that copies their first 40 bytes into a sink (Fn_7100843F6C, run natively);
# the allocations (stubs) return fresh blocks in a heap region:
#   tools/synthsnap.py 0x71007F8D7C tools/synth/Message7F8D7C.py
#   tools/equiv.py 0x71007F8D7C --real --no-step-in --native 0x7100FC6628,0x7100843F6C
import random
import struct

A = 0x7E00000000
FIRE = 0x71000E9EE0
NULLRES = 0x7101825338
NULLGOT = 0x7101822E08
TYPEFN, OTHERFN = 0x7100FC6628, 0x710122CFE4
COPY40 = 0x7100843F6C
NEW, NEWA = 0x710001B840, 0x71000227C0
FIND = 0x7100602430
KINDFN = 0x7100F6CF14     # a big function as the source's virtual +0x70: a stub
OWNFN = 0x71007F9A48      # the owner object's virtual +0x10: a stub (a done function, so its arguments are compared)
HEAPFREE = 0x7100A64FC0
REGIONS = 0x710182C348
RET = 0x710006D674
STATES_ = [0x8A1BEC43, 0xA9D82964, 0xA7E67AC2, 0x12345678]
STATES = []

for case in range(256):
    rnd = random.Random(case)
    base = A + case * 0x1000000
    self, defn, conns, info, ref, slot, sink, cfg, owner, vt, tgt, src, names, misc, heap, heapobj, table = \
        [base + k * 0x40000 for k in range(17)]
    world = base + 0x800000
    msg = rnd.choice([1, 1, 2, 2, 2, 5, 6, 6, 0, 3, 7])
    myid = 0x3A000000 + case
    s = bytearray(0xA0)
    struct.pack_into('<QQQIB', s, 0, 0x1111, 0, defn, myid, 0xDA if rnd.random() < 0.95 else 0x52)
    struct.pack_into('<QQQ', s, 0x20, info, 0, cfg)
    struct.pack_into('<Q', s, 0x48, owner if rnd.random() < 0.7 else 0)
    th = 0x60000 + 0x111 * (case + 1)
    tmode = rnd.randrange(4)  # 0 -1, 1 empty slot, 2/3 live
    struct.pack_into('<II', s, 0x88, 0xFFFFFFFF if tmode == 0 else th, 0x5555)
    s[0x90:0x93] = bytes([rnd.randrange(2), 0x77, 0x66])
    n = rnd.randrange(5)
    c = b''.join(struct.pack('<II', rnd.choice(STATES_), 0) + bytes(0x38) for _ in range(n))
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, conns)
    chunks = [(self, bytes(s)), (defn, bytes(d)), (conns, c),
              (info, bytes(0x38) + struct.pack('<Q', ref) + bytes(0x50) + struct.pack('<Q', slot)),
              (ref, bytes(rnd.getrandbits(8) for _ in range(0x30))),
              (slot + 0x3FF0, struct.pack('<QQQ', sink, COPY40, 0)), (sink, bytes(0x40)),
              (owner, struct.pack('<Q', vt + 0x300)), (vt + 0x300, struct.pack('<3Q', RET, RET, OWNFN)),
              (vt, struct.pack('<3Q', 0, 0, TYPEFN)), (vt + 0x100, struct.pack('<3Q', 0, 0, OTHERFN)),
              (NULLRES, struct.pack('<Qi', vt + 0x500, 0x1000)), (vt + 0x500, struct.pack('<2Q', RET, RET)),
              (NULLGOT, struct.pack('<Q', NULLRES))]
    if tmode >= 2:
        chunks.append((world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', tgt, 0)))
        t = bytearray(0x88)
        struct.pack_into('<QQQIB', t, 0, vt if rnd.random() < 0.85 else vt + 0x100, 0, 0, th, 2)
        struct.pack_into('<I', t, 0x80, myid if tmode == 3 else 0x9999)
        chunks.append((tgt, bytes(t)))
    cf = bytearray(0x40)
    for o in (0x31, 0x32, 0x34):
        cf[o] = 1 if rnd.random() < 0.5 else 0
    cf[0x35] = rnd.randrange(256)
    chunks.append((cfg, bytes(cf)))
    # the source entity
    sh = 0x70000 + 0x77 * (case + 1)
    sm = rnd.randrange(4)  # 0 -1, 1 dead, 2/3 live
    if sm:
        chunks.append((world + 0x570160 + (sh & 0x1FFFF) * 16, struct.pack('<QQ', src, 0)))
        e = bytearray(0x6C8)
        struct.pack_into('<QQQIB', e, 0, vt + 0x200, 0, 0, sh, 6 if sm == 1 else 2)
        k = rnd.randrange(4)
        struct.pack_into('<iiQ', e, 0x1D0, k, 0, names)
        m = rnd.randrange(4)
        struct.pack_into('<iiQ', e, 0x6B8, m, 0, misc + 0x3000)
        chunks += [(src, bytes(e)), (vt + 0x200, struct.pack('<15Q', *([RET] * 14 + [KINDFN]))),
                   (misc + 0x3000, struct.pack('<4I', *(0x80000 + j + case for j in range(4))))]
        nm = b''
        for j in range(k):
            tag = 4 if rnd.random() < 0.5 else rnd.randrange(4)
            nm += struct.pack('<QQ', names + 0x1000 + 0x100 * j, 0)
            text = ''.join(rnd.choice('abc_') for _ in range(rnd.randrange(0, 9))).encode()
            sbuf = misc + 0x100 * j if rnd.random() < 0.5 else 0
            chunks += [(names + 0x1000 + 0x100 * j, struct.pack('<QIIQ', 0, tag, 0, names + 0x2000 + 0x100 * j)),
                       (names + 0x2000 + 0x100 * j, bytes(0x18) + struct.pack('<QQQ', names + 0x3000 + 0x100 * j, sbuf, len(text))),
                       (names + 0x3000 + 0x100 * j, text + b'\0')]
            if sbuf:
                chunks.append((sbuf, struct.pack('<Qi', 0x40, rnd.choice([1, 2, 5]))))
        chunks.append((names, nm or bytes(16)))
    # the world
    mgr = base + 0xF00000
    mg = bytearray(0x290)
    struct.pack_into('<I', mg, 0x1E0, 0x1344B4AA if rnd.random() < 0.6 else 0x1111)
    struct.pack_into('<I', mg, 0x1F8, rnd.choice([0, 0, 3]))
    struct.pack_into('<I', mg, 0x200, rnd.choice([0, 7]))
    struct.pack_into('<I', mg, 0x218, rnd.choice([0, 9]))
    mg[0x274], mg[0x288] = 0x33, 0x44
    viewer = base + 0xE00000
    chunks += [(world + 0x10, struct.pack('<Q', base + 0xE80000)), (base + 0xE80000 + 8, struct.pack('<Q', base + 0xE90000)),
               (base + 0xE90000 + 0x7F5D0, struct.pack('<Q', mgr)), (mgr, bytes(mg)),
               (world + 0x6F0298, struct.pack('<Q', viewer)), (viewer + 8, struct.pack('<Q', viewer + 0x100)),
               (viewer + 0x170, struct.pack('<I', th if rnd.random() < 0.5 else 0x4444)),
               (world + 0x6F02E8, struct.pack('<Q', base + 0xD00000 if rnd.random() < 0.8 else 0)),
               (base + 0xD00000 + 0xA6A8, bytes([0x21, 0x22, 0x23, 0x24]))]
    # the heap the allocations come from
    chunks += [(REGIONS, struct.pack('<QQQ', heap, 0, table)), (table, struct.pack('<Q', heapobj) * 4),
               (heapobj, struct.pack('<Q', heapobj + 0x100)), (heapobj + 0x100, struct.pack('<7Q', *([RET] * 6 + [HEAPFREE]))),
               (heap + 0x1000, bytes(0x40)), (heap + 0x2000, bytes(0x40))]
    st = []
    for k in range(12):
        st += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, NULLRES), (FIRE, k, 4, 0, 0, 0)]
    ret = [(NEW, 0, 0, heap + 0x1000), (NEWA, 0, 0, heap + 0x2000), (FIND, 0, 0, rnd.choice([0xFFFFFFFF, 0x4321])),
           (KINDFN, 0, 0, 1 if rnd.random() < 0.8 else 0)]
    STATES.append(({0: self, 1: world, 2: msg, 3: 0xFFFFFFFF if sm == 0 else sh}, chunks, {'stack': st, 'ret': ret}))
