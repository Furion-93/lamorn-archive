# Entry states for Fn_7100000980 (0x7100000980), hand-made: a set of entries per object handle, kept sorted by a
# priority, with a list of u32 values each, updated from a frame's handle table.
#   x0 self: vtable (+0x38 added, +0x48 removed), +0x08 frame (from a1 + 0x6F0924), +0x0C a handle,
#            +0x18 / +0x1C / +0x20 entries (0x68 bytes), +0x28 / +0x2C / +0x30 values (u32 handle, u32 value),
#            +0x38 / +0x3C / +0x40 added (u32 handle, u32 value)
#   x1 the frame: +0x570160 16-byte slots by handle & 0x1FFFF (+0 object), +0x6F0924 u32
# object: vtable (+0x18 type hash 0x79E2181, +0x68 -> {u32 priority, u32 kind}), +0x18 u32 handle, +0x1C u8 state
#     (bits 1..2 == 2: alive)
# entry: +0 priority, +4, +8 handle, +0x10 frame, +0x14 kind, +0x18 value count, +0x1C u8 on the heap,
#     +0x20 inline count, +0x24 eight inline values, +0x48 / +0x4C / +0x50 heap values, +0x58 the values, +0x60 u8
# Every vtable entry is a target of its own outside the image (T(kind, slot)): equiv stubs it and compares all
# argument registers; 'ret' entries give its results.
#   tools/synthsnap.py 0x7100000980 tools/synth/Entries980.py
#   tools/equiv.py 0x7100000980 --real --no-step-in --max-insns 300000 --native 0x7100003E00
# REAL-EQUAL, 84 % / 56 % covered (a few generated mixes without an allocator crash in the original too and are
# not counted). Not covered, unreachable: frees of heap pointers just moved out and zeroed, copy loops of the
# added / value lists after their count was set to 0, the paths of the temporary entry's list (it holds at most one
# value), a missing allocator (the original stores through null) and the second capacity check after a growth.
# Break tests: self+0x0C stored as -2, the type hash 0x79E2180 and a flipped byte +0x60 of a moved entry all come
# out DIFFERENT.
import struct

A = 0x7700000000
FN_TARGETS = 0x7A00000000
HASH = 0x079E2181
TABLE, FRAME = 0x570160, 0x6F0924
CUR_THREAD = '_ZN2nn2os16GetCurrentThreadEv'
NEW_ARR = 0x71000227C0
ALLOC_MAP, ALLOC_DEFAULT = 0x710182C348, 0x710182C368
SLOTS_A = 0x710182C3A0              # 16 thread ids, u16 flags at +0x80
SLOTS_B = 0x710182C440              # 16 thread ids, 0x30-byte scopes at +0x80
TID = 0x5A5A0000_00001234
GALLOC = A + 0xF10000
COMMON = [(ALLOC_MAP, struct.pack('<QQQ', A, 0, A + 0xF30000)), (A + 0xF30000, bytes(0x20000)),
          (ALLOC_DEFAULT, struct.pack('<Q', GALLOC)), (GALLOC, struct.pack('<Q', GALLOC + 0x800))]


def T(kind, slot):
    return FN_TARGETS + kind * 0x1000 + slot * 8


def vt(kind):
    return struct.pack('<32Q', *[T(kind, i) for i in range(32)])


K_SELF, K_ALLOC = 1, 2
# the objects' getters (+0x18 type hash, +0x68 priority and kind) read only this: done functions taking this
# only (equiv's live() reads x0 alone, stubbed), so equiv compares x0 alone and not left-over registers; one pair per object
GETTERS = [0x7100016B5C, 0x710003E684, 0x710005D430, 0x7100074A4C, 0x7100075210, 0x710007F870, 0x7100083AD0,
           0x7100088B58, 0x71000A1890, 0x71000A5794, 0x7100108B28, 0x710010B270, 0x7100113A7C, 0x710012C990,
           0x7100134078, 0x710014CEAC, 0x7100176D74, 0x7100182B14, 0x71001BC4E4, 0x71001CAD0C, 0x71001D1B38,
           0x71001DA3B0, 0x71001F6B50, 0x71001FD480, 0x7100239518, 0x710025CC1C, 0x7100269DB0, 0x71002F70E4,
           0x710030DC5C, 0x710036DD10, 0x7100376500, 0x710037E870, 0x71003C0878, 0x7100406D48, 0x7100416F44,
           0x710044F6AC, 0x710048C078, 0x71004C38C0, 0x71004C6BBC, 0x71004D9E3C]
K_OBJ = 0x10                        # + object number

STATES = []


def entry(e, addr, heapbuf):
    """e: dict(h, prio, kind, vals, heap, frame, b60)"""
    b = bytearray(0x68)
    vals = list(e.get('vals', ()))
    heap = e.get('heap', len(vals) > 8)
    struct.pack_into('<IIIIII', b, 0, e.get('prio', 0x10), 0x4444, e['h'], 0x5555, e.get('frame', 0x60), e.get('kind', 2))
    struct.pack_into('<iB', b, 0x18, len(vals), 1 if heap else 0)
    if heap:
        struct.pack_into('<iiQQ', b, 0x48, len(vals), max(len(vals), e.get('cap', 16)), heapbuf, heapbuf)
    else:
        struct.pack_into('<i', b, 0x20, len(vals))
        struct.pack_into('<%dI' % len(vals), b, 0x24, *vals)
        struct.pack_into('<Q', b, 0x58, addr + 0x24)
        hv = e.get('hv')        # a heap vector kept beside inline values: (count, capacity)
        if hv:
            struct.pack_into('<iiQ', b, 0x48, hv[0], hv[1], heapbuf)
            vals = [0xA00 + j for j in range(hv[0])]
            heap = True
    struct.pack_into('<B', b, 0x60, e.get('b60', 0x21))
    return bytes(b), (struct.pack('<%dI' % len(vals), *vals) + bytes(0x40)) if heap else None


def state(case, *, entries=(), added=(), values=(), objs=None, own=0xFFFF0000, ecap=None, acap=None, vcap=None,
          frame=0x99, slots=(TID,), flags=0x40, xret=(), default0=False):
    """objs: {handle: dict(alive, hash, prio, kind, gone, wrong)}; handles not in objs have no object"""
    base = A + case * 0x1000000
    S, EA, VA, AA, F, OB, HB = base, base + 0x10000, base + 0x20000, base + 0x30000, base + 0x100000, \
        base + 0x40000, base + 0x60000
    chunks = []
    ret = [(CUR_THREAD, n, 0, TID) for n in range(16)]
    entries = list(entries)
    n_e = len(entries)
    ecap = n_e + 2 if ecap is None else ecap
    acap = len(added) if acap is None else acap
    vcap = len(values) if vcap is None else vcap
    s = bytearray(0x48)
    struct.pack_into('<Q', s, 0, S + 0x800)
    struct.pack_into('<II', s, 8, 0x1111, own)
    struct.pack_into('<iiQ', s, 0x18, n_e, ecap, EA)
    struct.pack_into('<iiQ', s, 0x28, len(values), vcap, VA)
    struct.pack_into('<iiQ', s, 0x38, len(added), acap, AA)
    chunks += [(S, bytes(s)), (S + 0x800, vt(K_SELF))]
    eb = bytearray()
    for i, e in enumerate(entries):
        b, hb = entry(e, EA + i * 0x68, HB + i * 0x400)
        eb += b
        if hb:
            chunks.append((HB + i * 0x400, hb))
    chunks.append((EA, bytes(eb) + bytes(0x68 * 3)))
    chunks.append((VA, b''.join(struct.pack('<II', h, v) for h, v in values) + bytes(0x40)))
    chunks.append((AA, b''.join(struct.pack('<II', h, v) for h, v in added) + bytes(0x40)))
    chunks.append((F + FRAME, struct.pack('<I', frame)))
    handles = {e['h'] for e in entries} | {h for h, v in added} | {h for h, v in values}
    objs = objs or {}
    for i, h in enumerate(sorted(handles)):
        if h == 0xFFFFFFFF:
            continue
        o = objs.get(h, {})
        slot = F + TABLE + (h & 0x1FFFF) * 16
        if o.get('gone'):
            chunks.append((slot, bytes(16)))
            continue
        O = OB + i * 0x1000
        k = K_OBJ + case * 0x40 + i
        g_hash, g_info = GETTERS[2 * i], GETTERS[2 * i + 1]
        v = list(struct.unpack('<32Q', vt(k)))
        v[3], v[13] = g_hash, g_info
        chunks.append((slot, struct.pack('<QQ', O, 0)))
        ob = bytearray(0x40)
        struct.pack_into('<Q', ob, 0, O + 0x800)
        struct.pack_into('<IB', ob, 0x18, h ^ 0x40000 if o.get('wrong') else h, 2 if o.get('alive', True) else 6)
        chunks += [(O, bytes(ob)), (O + 0x800, struct.pack('<32Q', *v)), (O + 0x100, struct.pack('<II', o.get('prio', 0x20), o.get('kind', 2)))]
        ret += [(g_hash, n, 0, HASH if o.get('hash', True) else 0x1234) for n in range(6)]
        ret += [(g_info, n, 0, O + 0x100) for n in range(6)]
    ta = list(slots) + [0] * (16 - len(slots))
    chunks.append((SLOTS_A, struct.pack('<16Q', *ta) + struct.pack('<16H', *[flags + i for i in range(16)])))
    sb = bytearray(16 * 0x30)
    for k in range(16):
        struct.pack_into('<Q', sb, k * 0x30 + 0x28, GALLOC if k % 2 == 0 else 0)
    chunks.append((SLOTS_B, struct.pack('<16Q', *ta) + bytes(sb)))
    chunks += COMMON + [(GALLOC + 0x800, vt(K_ALLOC))]
    if default0:
        chunks.append((ALLOC_DEFAULT, bytes(8)))
    ret += [(NEW_ARR, n, 0, base + 0x70000 + n * 0x1000) for n in range(4)]
    chunks += [(base + 0x70000 + n * 0x1000, bytes(0x200)) for n in range(4)]
    # the allocator (vtable +0x28) of grown arrays and value lists: fixed buffers
    ret += [(T(K_ALLOC, 5), n, 0, base + 0x80000 + n * 0x2000) for n in range(8)]
    chunks += [(base + 0x80000 + n * 0x2000, bytes(0x2000)) for n in range(8)]
    ret += list(xret)
    STATES.append(({0: S, 1: F}, chunks, {'ret': ret, 'stack': [], 'mem': []}))


def E(h, prio=0x10, kind=2, vals=(), **k):
    return dict(h=h, prio=prio, kind=kind, vals=vals, **k)


# --- entries only: all alive, one dead, one gone, one of another type, one with a wrong handle
state(0, entries=[E(0x101, 0x10, vals=[1, 2]), E(0x102, 0x20, vals=[3]), E(0x103, 0x30)])
state(1, entries=[E(0x101, 0x10, vals=[1, 2]), E(0x102, 0x20, vals=[3]), E(0x103, 0x30, vals=[4, 5, 6])],
      objs={0x102: dict(alive=False)})
state(2, entries=[E(0x101, 0x10), E(0x102, 0x20, vals=list(range(10, 22))), E(0x103, 0x30, vals=[7])],
      objs={0x101: dict(gone=True), 0x103: dict(hash=False)})
state(3, entries=[E(0x101, 0x10, vals=list(range(30, 40))), E(0x102, 0x20), E(0x103, 0x30)],
      objs={0x101: dict(wrong=True), 0x102: dict(wrong=True)})
# --- added handles: new entries in priority order, a known one, a dead one, kind 1 (one value)
state(4, entries=[E(0x101, 0x10), E(0x103, 0x30)], added=[(0x102, 0x77), (0x104, 0x78)],
      objs={0x102: dict(prio=0x20), 0x104: dict(prio=0x05)})
state(5, entries=[E(0x101, 0x10, kind=1, vals=[5])], added=[(0x101, 0x66), (0x102, 0x67), (0x105, 0x68)],
      objs={0x101: dict(kind=1), 0x102: dict(prio=0x40, kind=1), 0x105: dict(alive=False)})
state(6, entries=[], added=[(0x102, 0x77), (0x103, 0x78), (0xFFFFFFFF, 0)], own=0x103,
      objs={0x102: dict(prio=0x20), 0x103: dict(prio=0x20)})
state(7, entries=[E(0x101, 0x10, kind=1, vals=list(range(1, 9)))], added=[(0x101, 0x66)], objs={0x101: dict(kind=1)})
state(8, entries=[E(0x101, 0x10, kind=1, vals=list(range(1, 12)))], added=[(0x101, 0x66), (0x101, 3)],
      objs={0x101: dict(kind=1)})
# --- values: kept, dropped
state(9, entries=[E(0x101, 0x10), E(0x102, 0x20)], values=[(0x101, 1), (0x102, 2), (0x109, 3)],
      objs={0x109: dict(gone=True)})
state(10, entries=[E(0x101, 0x10)], added=[(0x102, 5)] * 1, values=[(0x102, 9)], acap=12, objs={0x102: dict(prio=1)})

# --- generated mixes (fixed seed): priorities with ties, kinds 1 and 2, value lists around the inline size 8,
# added handles that are new, known, dead, gone or listed in the values, capacities that are full
def mixes(first, n, seed):
    import random
    rnd = random.Random(seed)
    for c in range(first, first + n):
        hs = rnd.sample(range(0x200, 0x240), rnd.randint(2, 7))
        ne = rnd.randint(0, min(5, len(hs)))
        prios = sorted(rnd.choice((0x10, 0x10, 0x20, 0x30, 0x40)) for _ in range(ne))
        ents, objs = [], {}
        for i in range(ne):
            kind = rnd.choice((0, 1, 1, 2, 2, 3))
            nv = rnd.choice((0, 1, 2, 7, 8, 8, 9, 12))
            ents.append(E(hs[i], prios[i], kind, vals=[0x500 + 3 * j for j in range(nv)],
                          heap=nv > 8 or (nv > 0 and rnd.random() < 0.2), cap=rnd.choice((nv, 16)),
                          b60=rnd.choice((0, 0, 1, 0x21))))
        for h in hs:
            r = rnd.random()
            objs[h] = dict(prio=rnd.choice((0x05, 0x10, 0x20, 0x30, 0x50)), kind=rnd.choice((0, 1, 1, 2, 3)))
            if r < 0.1:
                objs[h]['alive'] = False
            elif r < 0.15:
                objs[h]['gone'] = True
            elif r < 0.2:
                objs[h]['hash'] = False
        for e in ents:      # an entry keeps the kind of its object mostly
            if rnd.random() < 0.8:
                objs[e['h']]['kind'] = e['kind']
        added = [(rnd.choice(hs), rnd.choice((0x500, 0x503, 0x515, 0x777 + c))) for _ in range(rnd.randint(0, 5))]
        values = [(h, 0x900 + i) for i, h in enumerate(rnd.sample(hs, rnd.randint(0, len(hs))))]
        k = rnd.randint(0, 16)      # this thread's slot (16: none)
        state(c, entries=ents, added=added, values=values, objs=objs, own=rnd.choice(hs + [0xFFFF0000]),
              ecap=ne + rnd.choice((0, 0, 1, 4)), acap=len(added) + rnd.choice((0, 0, 3, 9)),
              vcap=len(values) + rnd.choice((0, 0, 9)), default0=rnd.random() < 0.08,
              slots=[0x100 + i for i in range(k)] + ([TID] if k < 16 else []), flags=rnd.choice((0x40, 0x440)))


mixes(11, 60, 980)
mixes(71, 120, 981)
mixes(191, 150, 982)

# --- every thread slot k (16: none), the flags with and without 0x400, for a value list that moves to the heap,
# an entry array that grows and an added entry
for k in range(17):
    for j, fl in enumerate((0x40, 0x440)):
        state(341 + 2 * k + j, entries=[E(0x101, 0x10, 1, vals=list(range(0x600, 0x608))), E(0x102, 0x20, 1, vals=[1],
                                      heap=True, cap=1)],
              added=[(0x101, 0x66), (0x102, 0x67), (0x103, 0x68)], ecap=2,
              objs={0x101: dict(kind=1), 0x102: dict(kind=1), 0x103: dict(prio=0x15, kind=1)},
              slots=[0x100 + i for i in range(k)] + ([TID] if k < 16 else []), flags=fl)
# --- full heap value lists that grow (fn_7100611E00, the old values copied and freed), one empty with no buffer
for i, (n, cap, adds) in enumerate([(9, 9, [0x999]), (12, 12, [0x998, 0x997]), (16, 16, [0x996]), (0, 0, [0x995])]):
    state(375 + i, entries=[E(0x101, 0x10, 1, vals=[0x700 + j for j in range(n)], heap=True, cap=cap),
                            E(0x102, 0x20, 1, vals=[0x800 + j for j in range(n)], heap=True, cap=cap)],
          added=[(0x101, v) for v in adds] + [(0x102, v) for v in adds],
          objs={0x101: dict(kind=1), 0x102: dict(kind=1)}, slots=[0x100, TID], flags=0x440 if i % 2 else 0x40)
# no allocator at all, nothing to allocate
state(379, entries=[E(0x101, 0x10, 1, vals=[1, 2])], added=[(0x101, 2)], objs={0x101: dict(kind=1)}, default0=True)
# --- inline values (8: full) beside a heap vector that still holds values: moving to the heap copies and frees it
for i, hv in enumerate([(3, 4), (1, 1), (0, 4), (5, 8)]):
    state(380 + i, entries=[E(0x101, 0x10, 1, vals=[0x700 + j for j in range(8)], hv=hv),
                            E(0x102, 0x20, 1, vals=[0x800 + j for j in range(7)], hv=hv)],
          added=[(0x101, 0x990), (0x102, 0x991), (0x102, 0x992)],
          objs={0x101: dict(kind=1), 0x102: dict(kind=1)}, slots=[TID], flags=0x440 if i % 2 else 0x40)
