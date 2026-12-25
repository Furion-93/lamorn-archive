# Entry states for DamageHandler::Evaluate (0x71003000F4), hand-made where generated inputs never reach the frees and
# the rule branches:
# - self holds a counted slot table (+0x168 / +0x178 counts, +0x180 array), a node list (+0x1E8 head,
#   +0x1F0 end; nodes inside the pool at +0x1D8 return to the free list +0x1E0), a table of +0xC20 entries at
#   +0xC28 and the rule index +0x158 (-1 = none);
# - the stubbed Init303130 sets the rule switch self +0xF40 ('mem'); the stubbed BuildEntryMask returns 1 (no mask)
#   or a mask with bits 17..18;
# - x3 (the source) names two entities by handle (+0x1820 / +0x1828, handle at +0x18) in the context's table
#   (x1 +0x570160) and holds the switches +0x1858 / +0x1870 / +0xBB8 / +0x1778;
# - every stub that fills a rule object (0xE50 bytes: owned buffers at +0xA10 .. +0xDA0, switches +0x950 /
#   +0xDDC / +0xE20 / +0xE30) does so through 'stack' entries;
# - frees go through the HeapFree page table (0x710182C348) to a heap whose vtable entries are bare `ret`s.
# Every other byte is generated.
#   tools/synthsnap.py 0x71003000F4 tools/synth/Build3000F4.py
#   tools/equiv.py 0x71003000F4 --real --no-step-in --no-build --max-insns 30000 --native
#     0x7100002A38,0x710026D6C8,0x7100349F3C,0x71003066DC,0x710034A008   (what the original has inline)
import random
import struct

RET = 0x710006D674
A6800 = 0x71001A6800
F53B8 = 0x71000F53B8
INIT303130 = 0x7100303130
MASK = 0x7100324D00
A90 = 0x7100302A90
DB0 = 0x7100302DB0
R6388 = 0x7100306388
INIT3066DC = 0x71003066DC
INIT34A008 = 0x710034A008
A094 = 0x710034A094
C630 = 0x710046C630
S6954 = 0x7100306954

PTRS = (0xA10, 0xB38, 0xC50, 0xC98, 0xD58, 0xDA0)
FLAGS = (0x950, 0xDDC, 0xE20, 0xE30)
WORDS = (0xCB0, 0xCB8, 0xDB8, 0xDC0, 0xDC8, 0xDD0, 0xDD8, 0xDE0, 0xDE8, 0xDF0, 0xDF8, 0xE00, 0xE08, 0xE10,
         0xE18, 0xE24, 0xE2C, 0xE34, 0xE3C, 0xE44)

STATES = []
rnd = random.Random(0x3000F4)


def rule_obj(fn, n, reg, heapbase):
    out = []
    for o in PTRS:
        out.append((fn, n, reg, o, 8, rnd.choice((0, heapbase + rnd.randrange(0x10, 0x100000, 0x10)))))
    for o in FLAGS:
        out.append((fn, n, reg, o, 1, rnd.choice((0, 1))))
    for o in WORDS:
        out.append((fn, n, reg, o, 8, rnd.getrandbits(64)))
    return out


for k in range(200):
    base = 0x7700000000 + k * 0x1000000
    self_, ctx, a2, a3, vt, heap, pages = (base + j * 0x100000 for j in range(7))
    ents, slots, pool = base + 0x800000, base + 0x900000, base + 0xA00000
    chunks = [(vt, struct.pack('<Q', RET) * 16), (heap, struct.pack('<Q', vt)), (pages, bytes(0x400)),
              (0x710182C348, struct.pack('<QQQ', base, 0, pages)), (0x710182C368, struct.pack('<Q', heap))]
    # self
    s = {}
    n1, n2 = rnd.choice((0, 1, 3)), rnd.choice((0, 1, 2, 4))
    s[0x158] = struct.pack('<I', rnd.choice((0xFFFFFFFF, 0, 2, 2)))
    s[0x168] = struct.pack('<I', n1)
    s[0x178] = struct.pack('<I', n2)
    s[0x180] = struct.pack('<Q', slots)
    # node list: sentinel at pool + 0x2000, nodes inside the pool (returned) or outside
    nn = rnd.choice((0, 1, 2, 3))
    sent = pool + 0x2000
    nodes = [rnd.choice((pool + 0x100 * (j + 1), pool + 0x3000 + 0x100 * j)) for j in range(nn)]
    seq = nodes + [sent]
    prev = sent
    for j, nd in enumerate(nodes):
        chunks.append((nd - 8, struct.pack('<QQQ', 0, prev, seq[j + 1])))
        prev = nd
    chunks.append((sent, struct.pack('<QQ', prev, seq[0])))
    s[0x1D8] = struct.pack('<QQQQ', pool, pool + 0x5000, seq[0], sent)
    s[0x208] = struct.pack('<I', 10)
    s[0xC20] = struct.pack('<i', rnd.choice((0, 1, 3, -1)))
    for o, b in s.items():
        chunks.append((self_ + o, b))
    # source
    t = bytearray(0x1890)
    hs = []
    for j, off in enumerate((0x1820, 0x1828)):
        kind = rnd.choice(('null', 'none', 'miss', 'ent', 'ent', 'ent'))
        if kind == 'null':
            hs.append(None)
            continue
        h = 0xFFFFFFFF if kind == 'none' else 0x20003 * (j + 1) + 0x100 * k
        hp = base + 0xB00000 + 0x100 * j
        struct.pack_into('<Q', t, off, hp - 0x18)
        chunks.append((hp, struct.pack('<I', h)))
        if kind == 'ent':
            e = ents + 0x10000 * j
            chunks.append((ctx + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<Q', e)))
            b = bytearray(0x40)
            struct.pack_into('<IB', b, 0x18, rnd.choice((h, h, h ^ 0x1000)), rnd.choice((2, 2, 6, 0)))
            struct.pack_into('<Q', b, 0x20, rnd.choice((0, e + 0x1000, e + 0x1000)))
            chunks.append((e, bytes(b)))
            chunks.append((e + 0x1038, struct.pack('<Q', e + 0x2000)))
            chunks.append((e + 0x2000, bytes(rnd.getrandbits(8) for _ in range(0x30))))
    struct.pack_into('<I', t, 0x1858, rnd.choice((0xFFFFFFFF, 1, 1)))
    struct.pack_into('<I', t, 0x1864, rnd.getrandbits(32))
    struct.pack_into('<I', t, 0x1870, rnd.choice((2, 0, 0, 1)))
    struct.pack_into('<III', t, 0x1874, rnd.choice((0xFFFFFFFF, 5)), rnd.choice((0xFFFFFFFF, 7)),
                     rnd.getrandbits(32))
    struct.pack_into('<I', t, 0x1880, rnd.getrandbits(32))
    t[0xBB8] = rnd.choice((0, 1))
    t[0x1778] = rnd.choice((0, 1))
    for o in range(0, 0x1820, 8):
        if o not in (0xBB8, 0x1778) and not (0xBB0 <= o < 0xBC0) and not (0x1770 <= o < 0x1780):
            struct.pack_into('<Q', t, o, rnd.getrandbits(64))
    chunks.append((a3, bytes(t)))
    chunks.append((a2 + 0x10, struct.pack('<QQ', rnd.getrandbits(64), rnd.getrandbits(64))))
    # stub outputs
    mem = [(INIT303130, 0, 0, 0xF40, 1, rnd.choice((0, 1, 1)))]
    stack = []
    for n in range(4):
        for fn, reg in ((A6800, 0), (F53B8, 0), (A90, 8), (DB0, 0), (R6388, 8), (INIT3066DC, 0),
                        (INIT34A008, 0), (A094, 0), (C630, 0)):
            stack += rule_obj(fn, n, reg, base)
    stack += rule_obj(S6954, 0, 4, base) + rule_obj(S6954, 0, 5, base)
    ret = [(MASK, 0, 0, rnd.choice((1, 1, 0x20000, 0x40000, 0x60000))),
           (MASK, 1, 0, rnd.choice((1, 1, 0x20000, 0x40000, 0x60000)))]
    regs = {0: self_, 1: ctx, 2: a2, 3: a3, 8: base + 0xC00000}
    STATES.append((regs, chunks, {'stack': stack, 'mem': mem, 'ret': ret}))
