# Entry states for CBoolStoreComponent::OnLinksResolved (0x710058E290), hand-made: the stubbed collector
# (Fn_710058E5E8) fills the handle vector (inline or with a heap buffer); the handles lead to switches, to
# dead, stale or other components, to an empty slot or to none. The component starts with 0..3 listeners (some
# null) and with an array that is missing, too small or large enough; operator new[] and new return blocks,
# the old array goes back through gHeapRegions.
#   tools/synthsnap.py 0x710058E290 tools/synth/BoolStoreListen58E290.py
#   tools/equiv.py 0x710058E290 --real --no-step-in --native 0x7100FBD490,0x710032CC48: REAL-EQUAL 84 %
# The rest can't run: the array is emptied before it is replaced (nothing to move) and then has room for all.
import struct

COLLECT, NEW, NEWARR = 0x710058E5E8, 0x710001B840, 0x71000227C0
TYPEOK, TYPEBAD = 0x7100FBD490, 0x710032CC48
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
VFN = 0x71001AE04C  # stand-in for the listeners' deleting destructor and the allocator's Free: a stub
A = 0x7700000000
STATES = []

# T switch, d dead, b other type, s stale handle, n -1, z empty slot
SETS = ['', 'T', 'TT', 'TTTTT', 'nT', 'dT', 'bT', 'sT', 'zT', 'TnTbT', 'dn', 'TTT']
OLD = [(0, 0), (0, 4), (1, 1), (3, 3), (2, 8), (3, 0x20)]  # listeners, capacity

for case in range(len(SETS) * len(OLD) * 2):
    s = SETS[case % len(SETS)]
    count, cap = OLD[case // len(SETS) % len(OLD)]
    listen = case % 13 != 5
    heap = case % 3  # 1: ids in a heap buffer, 2: no region owner, the default allocator
    base = A + case * 0x2000000
    self_, props, vtok, vtbad, vec, old, ents, hbuf, alloc, avt, owners, new, newarr, lvt = \
        [base + k * 0x10000 for k in range(14)]
    world = base + 0x1000000
    chunks = [(vtok, struct.pack('<3Q', 0, 0, TYPEOK)), (vtbad, struct.pack('<3Q', 0, 0, TYPEBAD)),
              (lvt, struct.pack('<2Q', VFN, VFN)), (props, struct.pack('<12xB', listen)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<8Q', *([VFN] * 8))),
              (owners, struct.pack('<64Q', *([0 if heap == 2 else alloc] * 64))),
              (REGIONS, struct.pack('<QQQ', base, 0, owners)), (DEFAULT, struct.pack('<Q', alloc)),
              (new, bytes(0x1000)), (newarr, bytes(0x400))]
    me = bytearray(0x48)
    struct.pack_into('<Q', me, 0x30, props)
    struct.pack_into('<iiQ', me, 0x38, count, cap, vec if cap else 0)
    chunks.append((self_, bytes(me)))
    ptrs = [0 if (case + k) % 4 == 3 else old + 0x40 * k for k in range(count)]
    chunks.append((vec, struct.pack('<%dQ' % count, *ptrs) + bytes(0x180)))
    chunks.append((old, struct.pack('<Q56x', lvt) * 3))
    mem, rets, made = [(COLLECT, 0, 4, 0, 4, len(s))], [(NEWARR, 0, 0, newarr)], 0
    if heap:
        mem += [(COLLECT, 0, 4, 0x98, 8, hbuf), (COLLECT, 0, 4, 0xA0, 8, hbuf)]
    ids = []
    for k, kind in enumerate(s):
        h = 0xFFFFFFFF if kind == 'n' else 0x40000 + 0x10 + k
        ids.append(h)
        if kind == 'n':
            continue
        e = ents + 0x100 * k
        slot = world + 0x570160 + (h & 0x1FFFF) * 16
        o = bytearray(0x58)
        struct.pack_into('<QQQI', o, 0, vtbad if kind == 'b' else vtok, 0, 0, h + (kind == 's'))
        o[0x1C] = 0 if kind == 'd' else 0xDA
        tail = ents + 0x1000 + 0x40 * k if (case + k) % 2 else 0  # the switch has a listener already
        struct.pack_into('<QQQ', o, 0x40, tail, tail, 1 if tail else 0)
        if tail:
            chunks.append((tail, bytes(0x40)))
        chunks += [(e, bytes(o)), (slot, struct.pack('<QQ', 0 if kind == 'z' else e, 0))]
        if kind == 'T':
            rets.append((NEW, made, 0, new + 0x40 * made))
            made += 1
    if heap:
        chunks.append((hbuf, struct.pack('<%dI' % len(ids), *ids) + bytes(4)))
    else:
        mem += [(COLLECT, 0, 4, 0xC + 4 * k, 4, h) for k, h in enumerate(ids)]
    STATES.append(({0: self_, 1: world}, chunks, {'ret': rets, 'mem': mem}))
