# Entry states for CBoolStoreComponent::Update (0x710032C330), hand-made as CompareLinked2D4CD0.py: the link iterator
# (Fn_7100085A70, stubbed) yields the result entity or ends; the input collector (Fn_710020A650, stubbed)
# fills the handle vector (sometimes with a heap buffer, freed through gHeapRegions); inputs are true, false,
# dead, stale, -1 or of another type (their GetTypeId runs natively: 0x7100FBD490 gives 0x05DD288E,
# 0x710032CC48 another id). Every operator 0..10 with several input sets, a result that changes or not, busy
# once, 0..2 listeners, a message when asked for, and connections for both sent states.
#   tools/synthsnap.py 0x710032C330 tools/synth/LogicGate32C330.py
#   tools/equiv.py 0x710032C330 --real --no-step-in --native 0x7100FBD490,0x710032CC48
import struct

A = 0x7700000000
ADV, COLLECT, SEND = 0x7100085A70, 0x710020A650, 0x71003C747C
TYPEOK, TYPEBAD = 0x7100FBD490, 0x710032CC48
LISTEN = 0x71000691E0      # a big two-argument function (this, world) as the member function: a stub
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C         # stand-in for the allocator's Free: a stub
STATES = []

# input kinds: 'T'/'F' alive inputs, 'd' dead (true), 'b' other type (true), 's' stale handle, 'n' -1,
# 'z' empty slot
SETS = ['TTT', 'FFF', 'TFT', 'FTFT', 'T', 'F', 'dF', 'bFF', 'nT', 'sF', 'TT', 'zTF', 'dT', 'bT', 'nF', '']


def value(k):
    return k in 'Tdb'


def expect(op, s):
    valid = [value(k) for k in s if k in 'TF']
    alive = [value(k) for k in s if k in 'TFb']
    if not s:
        res = False
    elif op in (0, 3):
        res = True in valid
    elif op in (4, 7):
        res = alive.count(True) == 1
    elif op in (5, 8):
        res = valid.count(True) % 2 == 1
    elif op in (6, 9):
        v0 = value(s[0]) if s[0] in 'TF' else True
        res = (not v0) in [value(k) for k in s[1:] if k in 'TF']
    else:
        res = False not in valid
    return res != (op in (2, 3, 7, 8, 9))


CASES = []
for op in range(11):
    for si, s in enumerate(SETS):
        CASES.append((op, s, (op + si) % 5 != 0, 0, None))
CASES += [(1, 'TT', True, 1, None), (0, 'TF', True, 2, None), (4, 'TT', True, 3, None), (1, 'TT', True, 4, None),
          (5, 'TF', True, 0, 'heap'), (6, 'FT', True, 0, 'heap0')]

for case, (op, s, change, special, heap) in enumerate(CASES):
    base = A + case * 0x1000000
    (self_, world, owner, links, cfg, r, holder, data, rcfg, lis, vtok, vtbad, einfo, eref, conns, ents,
     hbuf, alloc, avt, owners) = [base + k * 0x40000 for k in range(20)]
    world = base + 0x2000000 * 0  # world gets its own area below
    world = A + 0x80000000 + case * 0x1000000
    hR = 0x10021
    exp = expect(op, s)
    prev = (not exp) if change else exp
    busy = special == 1
    rfound = special not in (2, 3)
    rtype = TYPEBAD if special == 3 else TYPEOK
    if special == 4:
        prev = not exp
    nlis = case % 3
    notify = case % 4 != 1

    def ent(vt, handle, size, flags=2, extra=()):
        e = bytearray(size)
        struct.pack_into('<QQQI', e, 0, vt, 0, owner, handle)
        e[0x1C] = flags
        for off, fmt, v in extra:
            struct.pack_into(fmt, e, off, v)
        return bytes(e)

    lisb = bytearray(0x30 * 2)
    for k in range(nlis):
        struct.pack_into('<QQQQ', lisb, 0x30 * k + 0x10, lis + 0x30 * (k + 1) if k + 1 < nlis else 0,
                         base + 0xE00000 + k * 0x100, LISTEN, 0)
    cb = bytearray(0x40 * 3)
    sts = [(0x54D8E12E, 0x80ED9147, 0x54D8E12E if case % 2 else 0x80ED9147), (0x54D8E12E,) * 3,
           (0x80ED9147,) * 3][case % 3]
    for k, st in enumerate(sts):
        struct.pack_into('<II', cb, 0x40 * k, st, 0x1000 + k)
    ownb = bytearray(0x60)
    struct.pack_into('<i4xQ', ownb, 0x30, 3 if case % 7 else 0, conns)
    struct.pack_into('<i4xQ', ownb, 0x50, 2, links)
    chunks = [(self_, ent(vtok, 0x10020, 0x38, 2, [(0x20, '<Q', einfo), (0x30, '<Q', cfg)])),
              (owner, bytes(ownb)), (links, bytes(0x60)), (conns, bytes(cb)),
              (einfo, struct.pack('<56xQ', eref)), (eref, bytes(range(0x40, 0x70))),
              (cfg, struct.pack('<8xI', op)),
              (vtok, struct.pack('<3Q', 0, 0, TYPEOK)), (vtbad, struct.pack('<3Q', 0, 0, TYPEBAD)),
              (base + 0x3F0000, struct.pack('<3Q', 0, 0, rtype)),
              (r, ent(base + 0x3F0000, hR, 0x48, 2, [(0x20, '<Q', holder), (0x30, '<Q', rcfg),
                                                 (0x38, '<B', 1 if prev else 0), (0x39, '<B', 1 if busy else 0),
                                                 (0x40, '<Q', lis if nlis else 0)])),
              (holder, struct.pack('<56xQ', data)), (data, bytes(range(0x30))),
              (rcfg, struct.pack('<10xB', 1 if notify else 0)), (lis, bytes(lisb)),
              (world + 0x570160 + (hR & 0x1FFFF) * 16, struct.pack('<QQ', r, 0))]
    handles = []
    for k, kind in enumerate(s):
        h = 0x10040 + k
        e = ents + k * 0x100
        if kind == 'n':
            handles.append(0xFFFFFFFF)
            continue
        handles.append(h)
        slot = world + 0x570160 + (h & 0x1FFFF) * 16
        if kind == 'z':
            chunks.append((slot, struct.pack('<QQ', 0, 0)))
            continue
        hid = h + 0x100 if kind == 's' else h
        chunks.append((e, ent(vtbad if kind == 'b' else vtok, hid, 0x40, 0 if kind == 'd' else 2,
                              [(0x38, '<B', 1 if value(kind) else 0)])))
        chunks.append((slot, struct.pack('<QQ', e, 0)))
    st = []
    cur = links if rfound else links + 2 * 0x30
    st += [(ADV, 0, 1, 0, 8, cur), (ADV, 0, 8, 0, 8, cur), (ADV, 0, 3, 0x48, 4, hR if rfound else 0xFFFFFFFF),
           (ADV, 0, 0, 0x28, 8, 0)]
    st.append((COLLECT, 0, 5, 0, 4, len(handles)))
    for k, h in enumerate(handles):
        st.append((COLLECT, 0, 5, 0xC + 4 * k, 4, h))
    if heap:
        st.append((COLLECT, 0, 5, 0x98, 8, hbuf))
        ow = bytearray(8 * 0x10)
        for k in range(0x10):
            struct.pack_into('<Q', ow, 8 * k, alloc if heap == 'heap' else 0)
        chunks += [(alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))), (owners, bytes(ow)),
                   (REGIONS, struct.pack('<QQQ', base, 0, owners)), (DEFAULT, struct.pack('<Q', alloc))]
    st.append((SEND, 0, 2, 0, 4, hR))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': st}))
