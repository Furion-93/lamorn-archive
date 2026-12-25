# Entry states for Init388B14 (0x7100388B14), hand-made where generated inputs never reach the spawn:
# - x3 lists 1..3 handles (+0x00 array, +0x08 count) of entities in the context's table (x1 +0x570160); an
#   entity of type 0x749749F1 (vtable +0x10, answered through the TYPEID fake entry) has child handles
#   (+0xA8 count, +0xB0 array);
# - self +0x10 owns connections (+0x30 count, +0x38 array of 0x40 bytes, state 0xCE312774 picks them, counted
#   references at +0x28 / +0x38); the stubbed reserve (Fn_71001453D0) gives the array capacity and storage;
# - the stubbed descriptor builder (fn_710038A00C, x0 = frame descriptor, x7 = a second list, its 9th argument
#   a pointer to a failure flag) fills the descriptor's reference (+0x08) and switches (+0x40 / +0x50), the
#   second list and the flag, through 'stack' entries (register 100: the pointer in its first stack argument);
# - x2 names the spawned entity by handle (+0x18) and holds the switches +0x14 / +0x16 / +0x86;
# - self +0x20 names the world part (+0x90); AllocTagged gives a fixed buffer;
# - frees go through the HeapFree page table (0x710182C348) to a heap whose vtable entries are bare `ret`s.
# Every other byte is generated.
#   tools/synthsnap.py 0x7100388B14 tools/synth/Spawn388B14.py
#   tools/equiv.py 0x7100388B14 --real --no-step-in --no-build --max-insns 30000
import random
import struct

RET = 0x710006D674
TYPEID = 0x7100004C48
NEW = 0x710001B840
RESERVE = 0x71001453D0
DESC = 0x710038A00C
T_SPAWN = 0x749749F1

STATES = []
rnd = random.Random(0x388B14)
for k in range(160):
    base = 0x7700000000 + k * 0x1000000
    self_, ctx, desc, hlist, props, owner, conns, vt = (base + j * 0x100000 for j in range(8))
    ents, heap, pages, bufs = base + 0x800000, base + 0x900000, base + 0x910000, base + 0xA00000
    chunks = [(vt, struct.pack('<Q', RET) * 16), (vt + 0x10, struct.pack('<Q', TYPEID)),
              (heap, struct.pack('<Q', vt)), (pages, bytes(0x400)),
              (0x710182C348, struct.pack('<QQQ', base, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # a counted object: vtable of rets, count 1 (released to 0) or 1000
    objs = [base + 0xB00000 + 0x100 * j for j in range(16)]
    for o in objs:
        chunks.append((o, struct.pack('<QI', vt, rnd.choice((1, 1000)))))
    p = bytearray(0xB0)
    p[0xAB] = rnd.choice((1, 1, 1, 0))
    struct.pack_into('<fIH', p, 0x5C, rnd.uniform(0, 5), rnd.getrandbits(32), rnd.getrandbits(16))
    p[0x9D] = rnd.choice((0, 1))
    chunks.append((props, bytes(p)))
    chunks.append((self_ + 0x10, struct.pack('<Q', owner)))
    chunks.append((self_ + 0x20, struct.pack('<Q', base + 0xE00000)))
    chunks.append((base + 0xE00090, struct.pack('<Q', base + 0xE10000)))
    chunks.append((self_ + 0x30, struct.pack('<Q', props)))
    chunks.append((self_ + 0x10B, struct.pack('<B', rnd.choice((0, 0, 1)))))
    # handles and entities
    types, calls_ret, n_type = [], [], 0
    hs = []
    nh = rnd.choice((0, 1, 2, 3))
    for j in range(nh):
        h = 0x30003 * (j + 1) + 0x100 * k
        kind = rnd.choice(('none', 'miss', 'other', 'spawn', 'spawn'))
        hs.append(0xFFFFFFFF if kind == 'none' else h)
        if kind in ('none', 'miss'):
            continue
        e = ents + 0x10000 * j
        chunks.append((ctx + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<Q', e)))
        b = bytearray(0xC0)
        struct.pack_into('<QI', b, 0, vt, 0)
        struct.pack_into('<IB', b, 0x18, h, 2)
        nc = rnd.choice((0, 1, 2)) if kind == 'spawn' else 0
        struct.pack_into('<i4xQ', b, 0xA8, nc, e + 0x1000)
        chunks.append((e, bytes(b)))
        kids = []
        for c in range(nc):
            hc = h + 0x11 * (c + 1)
            if rnd.random() < 0.6:
                ec = e + 0x2000 + 0x1000 * c
                chunks.append((ctx + 0x570160 + 16 * (hc & 0x1FFFF), struct.pack('<Q', ec)))
                chunks.append((ec, struct.pack('<QI', vt, 0) + bytes(0xC) + struct.pack('<I', hc)))
            kids.append(hc)
        chunks.append((e + 0x1000, b''.join(struct.pack('<I', x) for x in kids) or b'\0'))
        calls_ret.append((TYPEID, n_type, 0, T_SPAWN if kind == 'spawn' else 0x12345678))
        n_type += 1
    chunks.append((hlist, b''.join(struct.pack('<I', x) for x in hs) or b'\0'))
    chunks.append((hlist + 0x40, struct.pack('<QQ', hlist, nh)))
    # connections
    nconn = rnd.choice((0, 1, 3))
    cb = bytearray()
    for j in range(nconn):
        c = bytearray(0x40)
        struct.pack_into('<I', c, 0, rnd.choice((0xCE312774, 0x11111111)))
        struct.pack_into('<QQ', c, 0x28, rnd.choice(objs), 0)
        struct.pack_into('<Q', c, 0x38, rnd.choice(objs))
        cb += c
    chunks.append((owner + 0x30, struct.pack('<i4xQ', nconn, conns)))
    chunks.append((conns, bytes(cb) or b'\0'))
    stack = [(RESERVE, 0, 0, 0x14, 4, 4), (RESERVE, 0, 0, 0x18, 8, bufs)]
    # the descriptor builder's outputs
    n2 = rnd.choice((0, 0, 1, 2))
    l2 = bufs + 0x10000
    chunks.append((l2, b''.join(bytes(0x20) + struct.pack('<QQ', rnd.choice(objs), 0) for _ in range(n2)) or b'\0'))
    fail = rnd.choice((0, 0, 1))
    stack += [(DESC, 0, 0, 0x08, 8, rnd.choice(objs)), (DESC, 0, 0, 0x40, 1, rnd.choice((0, 0, 1))),
              (DESC, 0, 0, 0x48, 8, 0), (DESC, 0, 0, 0x50, 1, rnd.choice((0, 0, 1))),
              (DESC, 0, 7, 0x10, 4, n2), (DESC, 0, 7, 0x18, 8, l2 if n2 else 0),
              (DESC, 0, 100, 0, 1, fail)]
    # the spawned entity
    hs_ = 0x50005 + 0x100 * k
    se = base + 0xC00000
    if rnd.random() < 0.8:
        chunks.append((ctx + 0x570160 + 16 * (hs_ & 0x1FFFF), struct.pack('<Q', se)))
        chunks.append((se, struct.pack('<QI', vt, 0) + bytes(0xC) + struct.pack('<IB', hs_, rnd.choice((2, 2, 6)))))
    d = bytearray(0x90)
    struct.pack_into('<HHI', d, 0x14, rnd.getrandbits(16), rnd.choice((0, 1)), hs_)
    d[0x86] = rnd.choice((0, 1))
    chunks.append((desc, bytes(d)))
    ret = calls_ret + [(NEW, 0, 0, base + 0xD00000), (NEW, 1, 0, base + 0xD10000), (0x71000223E4, 0, 0, base + 0xD20000)]
    regs = {0: self_, 1: ctx, 2: desc, 3: hlist + 0x40}
    STATES.append((regs, chunks, {'stack': stack, 'ret': ret}))
