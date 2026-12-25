# Entry states for InitFCA90 (0x71000FCA90), hand-made: one step of an asynchronous load (a state machine that loops
# until it has to wait), result {u8 done, u64 object} through x8.
#   x0 self: +0x08 / +0x10 the loaded object and its reference count, +0x18 the load state ST, +0x20 a reference
#            count (taken by queued jobs), +0x28 u8: self holds one of the global load slots (0x7101874BB8)
#   x1 an alloc scope (+0 u32, +4 / +0x14 ranges, +0x28 allocator), x2 a source (vtable), x3 a checker (vtable),
#   x4 low 32 bits a timeout (float seconds, bits 32..39 set: checked against GetSystemTick)
# ST: +0x08 state (0 check, 1 open, 4 opened, 5 read, 7 parse, 8 done), +0x10 the scope copy, +0x48 the result,
#     +0x50 header (+0x58 size, +0x5C unpacked size, +0x60), +0x68 / +0x70 buffers, +0x78 a decompression job
#     (-1: none), +0x7C, +0x80 a stream state (+0x84 u8 step), +0x98 / +0xA0 0x70-byte entries (+0x58 count,
#     +0x60 16-byte refs), +0xB8, +0xBC flags, +0xC0 an object (+0x230 u8 built, +0x228 its buffer), +0x238, +0x240,
#     +0x248 the parse step (0..5), +0x24C a job step (0 none, 1 queued, 2 done), +0x250 / +0x258 a reference,
#     +0x260 a source (+0x270 u8: through a job)
# Every vtable entry is a target of its own outside the image (T(kind, slot)): equiv stubs it and compares all
# argument registers; 'ret' entries give its results.
#   tools/synthsnap.py 0x71000FCA90 tools/synth/LoadStepFCA90.py
#   tools/equiv.py 0x71000FCA90 --real --no-step-in --max-insns 300000 --native 0x710000EBE8,0x71000FEF58,0x71000FEA90
# (AllocFlagsScope's constructor and destructor and ~AllocScopeGuard run natively: a stubbed constructor leaves
# undefined flags for the destructor to put back into the slot table.) REAL-EQUAL, 98 % / 76 % covered; not covered
# are only the clrex races of the inline slot claims. Break tests: a flipped bit of ST+0xBC, the size 0x178 of the
# allocator call and the value stored at ST+0x238 all come out INCONCLUSIVE.
import struct

A = 0x7700000000
FN_TARGETS = 0x7A00000000


def T(kind, slot):
    return FN_TARGETS + kind * 0x1000 + slot * 8


K_P8, K_RC, K_SRC, K_CHK, K_S260, K_S250, K_ALLOC, K_E08, K_G5338, K_REF, K_JOB = range(1, 12)

ALLOC_TAGGED = 0x71000223E4
NEW = 0x710001B840                  # operator new(size, tag, heap)
READ_LONGS5 = 0x71000FFAA8
OPEN_STREAM = 0x71000FFCC0           # fn_71000FFCC0 (stream, magic, state, out): bool
CHECK_FFAA0 = 0x71000FFAA0
JOB_E6890 = 0x71002E6890
SKIP = 0x7100D4E5A4
CUR_THREAD = '_ZN2nn2os16GetCurrentThreadEv'
TICK = '_ZN2nn2os13GetSystemTickEv'
COUNTER = 0x7101874BB8              # global load slots
MGR, MGR_FLAG = 0x710182C858, 0x710182C860
JOBQ = 0x710182CAF8
E08 = 0x7101822E08
G5338 = 0x7101825338
TICK_SCALE = 0x710182A050
SLOTS_A = 0x710182C3A0              # 16 thread ids, u16 flags at +0x80
SLOTS_B = 0x710182C440              # 16 thread ids, 0x30-byte scopes at +0x80
ALLOC_MAP, ALLOC_DEFAULT = 0x710182C348, 0x710182C368
TID = 0x5A5A0000_00001234

GALLOC = A + 0xF10000
COMMON = [(ALLOC_MAP, struct.pack('<QQQ', A, 0, A + 0xF30000)), (A + 0xF30000, bytes(0x20000)),
          (ALLOC_DEFAULT, struct.pack('<Q', GALLOC))]


def vt(kind):
    return struct.pack('<16Q', *[T(kind, i) for i in range(16)])


STATES = []


def state(case, *, st=0, a4=0, held=0, counter=5, p8=True, chk=0x4, chk_ffaa0=1, mgr=True, mgr_flag=1,
          job_id=-1, job_done=1, b68_same=False, b70_same=False, sub=0, subsub=0, s270=0, s238=0, open_ok=1,
          ready=1, same250=False, entries=(), ring=(5, 9), tick=(1000, 2000), scale=1.0, timeout=10.0,
          built=0, slots_a=(TID,), slots_b=(TID,), flags_a=0x40, ralloc=True, rc=5, mgr18=0, xstack=(), xret=(), skip=1, cnt_e08=7, cnt_g=9, st40=0, default0=False):
    base = A + case * 0x1000000
    S, ST, A1, SRC, CHK = base, base + 0x1000, base + 0x2000, base + 0x3000, base + 0x4000
    RC1, RC2, P8, MG = base + 0x5000, base + 0x6000, base + 0x7000, base + 0x8000
    ENT, S260, S250, RC250, RET = base + 0xB000, base + 0xD000, base + 0xE000, base + 0x1F000, base + 0xF000
    RING, EVT, E08O, ALLOCO = base + 0x10000, base + 0x13000, base + 0x14000, base + 0x15000
    PAIR, NEWP8, NEWRC, B68, B70, OBJ178, NEWOBJ = (base + 0x16000 + k * 0x1000 for k in range(7))
    G = base + 0x20000
    FTAB = base + 0x2F000

    def obj(addr, kind, size=0x40, cnt=None):
        b = bytearray(size)
        struct.pack_into('<Q', b, 0, addr + 0x800)
        if cnt is not None:
            struct.pack_into('<i', b, 8, cnt)
        chunks.append((addr, bytes(b)))
        chunks.append((addr + 0x800, vt(kind)))

    chunks = []
    s = bytearray(0x40)
    struct.pack_into('<QQQQB', s, 8, P8 if p8 else 0, RC1, ST, RC2, held)
    chunks.append((S, bytes(s)))
    obj(P8, K_P8)
    obj(RC1, K_RC, cnt=rc)
    obj(RC2, K_RC, cnt=rc + 3)
    t = bytearray(0x300)
    struct.pack_into('<i', t, 8, st)
    struct.pack_into('<QQ', t, 0x40, st40 and G + 0x800, G + 0x100)
    struct.pack_into('<QIII', t, 0x50, 0x1111_2222_3333_4444, 0x180, 0x300, 0x5150)
    struct.pack_into('<QQiI', t, 0x68, B68 if b68_same else G + 0x200, B70 if b70_same else G + 0x300, job_id, 0x77)
    struct.pack_into('<B', t, 0x84, 0x33)
    struct.pack_into('<iiQ', t, 0x98, len(entries), 0, ENT)
    struct.pack_into('<BB', t, 0xB8, 0x55, 0x66)
    struct.pack_into('<Q', t, 0x228, G + 0x400)
    struct.pack_into('<BxxxxxxxQQ', t, 0x230, built, s238, G + 0x500)
    struct.pack_into('<iiQQQ', t, 0x248, sub, subsub, PAIR if same250 else S250, RC250, S260)
    struct.pack_into('<B', t, 0x270, s270)
    chunks.append((ST, bytes(t)))
    # the alloc scope
    a1 = bytearray(0x40)
    struct.pack_into('<I', a1, 0, 0x2468)
    struct.pack_into('<QQ', a1, 4, 0x1357_9BDF_0000_1111, 0x2222_3333_4444_5555)
    struct.pack_into('<QQ', a1, 0x14, 0x6666_7777_8888_9999, 0xAAAA_BBBB_CCCC_DDDD)
    struct.pack_into('<Q', a1, 0x28, ALLOCO if ralloc else 0)
    chunks.append((A1, bytes(a1)))
    obj(SRC, K_SRC)
    obj(CHK, K_CHK)
    obj(ALLOCO, K_ALLOC)
    obj(S260, K_S260)
    obj(S250, K_S250)
    obj(RC250, K_RC, cnt=rc + 1)
    obj(E08O, K_E08, cnt=cnt_e08)
    chunks.append((PAIR, struct.pack('<QQ', S250 if same250 else NEWP8, NEWRC)))
    obj(NEWP8, K_S250)
    obj(NEWRC, K_RC, cnt=2)
    chunks.append((RET, bytes(0x20)))
    for addr in (G + 0x800, G + 0x100, G + 0x200, G + 0x300, G + 0x400, G + 0x500, B68, B70, OBJ178, NEWOBJ):
        chunks.append((addr, bytes(0x40)))
    # entries with references
    e = bytearray(0x70 * max(1, len(entries)))
    for i, n in enumerate(entries):
        R = ENT + 0x1000 + i * 0x400
        struct.pack_into('<iiQ', e, i * 0x70 + 0x58, n, n, R)
        r = bytearray(0x10 * max(1, n))
        for j in range(n):
            RO = base + 0x30000 + (i * 8 + j) * 0x1000
            struct.pack_into('<QQ', r, j * 0x10, 0x9000 + j, RO)
            obj(RO, K_REF, cnt=1 if (i + j) % 2 else 4)
        chunks.append((R, bytes(r)))
    chunks.append((ENT, bytes(e)))
    # globals
    chunks.append((COUNTER, struct.pack('<i', counter)))
    chunks.append((MGR, struct.pack('<Q', MG if mgr else 0)))
    chunks.append((MGR_FLAG, struct.pack('<B', mgr_flag)))
    m = bytearray(0x300)
    struct.pack_into('<QQQQ', m, 8, MG + 0x400, mgr18 and MG + 0x200, mgr18 and MG + 0x280, 3)
    chunks.append((MG, bytes(m)))
    chunks.append((MG + 0x400, struct.pack('<4Q', *[MG + 0x500 + k * 0x80 for k in range(4)])))
    for k in range(4):
        jb = bytearray(0x80)
        struct.pack_into('<B', jb, 0x38, job_done if k == 1 else 0)
        chunks.append((MG + 0x500 + k * 0x80, bytes(jb)))
    head, tail = ring
    rq = bytearray(0x40)
    struct.pack_into('<QQ', rq, 0x10, RING, 0)
    struct.pack_into('<Q', rq, 0x30, EVT)
    chunks.append((JOBQ, struct.pack('<Q', base + 0x12000)))
    chunks.append((base + 0x12000, bytes(rq)))
    chunks.append((RING + 0x2000, struct.pack('<II', head, tail)))
    chunks.append((RING, bytes(0x2000)))
    chunks.append((E08, struct.pack('<Q', E08O)))
    chunks.append((G5338, struct.pack('<Qi', G5338 + 0x40, cnt_g)))
    chunks.append((G5338 + 0x40, vt(K_G5338)))
    chunks.append((TICK_SCALE, struct.pack('<f', scale)))
    ta = list(slots_a) + [0] * (16 - len(slots_a))
    chunks.append((SLOTS_A, struct.pack('<16Q', *ta) + struct.pack('<16H', *[flags_a + i for i in range(16)])))
    tb = list(slots_b) + [0] * (16 - len(slots_b))
    sb = bytearray(16 * 0x30)
    for k in range(16):
        struct.pack_into('<IQ', sb, k * 0x30, 0x700 + k, A + 0x7700 + k)
        struct.pack_into('<Q', sb, k * 0x30 + 0x28, GALLOC if k % 3 == 0 else 0)
    chunks.append((SLOTS_B, struct.pack('<16Q', *tb) + bytes(sb)))
    chunks += COMMON
    if default0:
        chunks.append((ALLOC_DEFAULT, bytes(8)))     # no default allocator: the object stays 0
    chunks.append((GALLOC, struct.pack('<Q', GALLOC + 0x800)))
    chunks.append((GALLOC + 0x800, vt(K_ALLOC)))
    ret = [(CUR_THREAD, n, 0, TID) for n in range(8)]
    ret += [(TICK, n, 0, tick[min(n, len(tick) - 1)]) for n in range(8)]
    ret += [(T(K_CHK, 22), 0, 0, chk), (CHECK_FFAA0, 0, 0, chk_ffaa0)]
    ret += [(T(K_SRC, 11), 0, 0, 0x4000), (T(K_SRC, 12), 0, 0, 0x5000), (T(K_SRC, 13), 0, 0, 0x40)]
    ret += [(ALLOC_TAGGED, 0, 0, B68), (ALLOC_TAGGED, 1, 0, B70)]
    ret += [(T(K_P8, 3), 0, 0, ready), (T(K_S260, 2), 0, 0, ready), (T(K_S260, 3), 0, 0, PAIR)]
    ret += [(JOB_E6890, 0, 0, 1), (OPEN_STREAM, 0, 0, open_ok), (OPEN_STREAM, 1, 0, open_ok)]
    ret += [(NEW, 0, 0, NEWOBJ), (T(K_ALLOC, 5), 0, 0, OBJ178)]
    ret += [(SKIP, n, 0, skip) for n in range(4)] + [(OPEN_STREAM, n, 0, open_ok) for n in range(2, 4)]
    ret += list(xret)
    stack = [(READ_LONGS5, 0, 0, 0, 8, 0x0123_4567_89AB_CDEF), (READ_LONGS5, 0, 0, 8, 8, 0x0000_0600_0000_0280),
             (READ_LONGS5, 0, 0, 0x10, 4, 0x6160_5F5E),
             (T(K_SRC, 4), 0, 8, 0, 8, P8 if p8 else NEWP8), (T(K_SRC, 4), 0, 8, 8, 8, NEWRC)]
    stack += [(c, n, r, o, z, (v(locals()) if callable(v) else v)) for c, n, r, o, z, v in xstack]
    calls = {'ret': ret, 'stack': stack, 'mem': []}
    chunks.append((FTAB, struct.pack('<4Q', *[T(K_JOB, 8 + i) for i in range(4)])))
    regs = {0: S, 1: A1, 2: SRC, 3: CHK, 4: (a4 << 32) | struct.unpack('<I', struct.pack('<f', timeout))[0], 8: RET}
    STATES.append((regs, chunks, calls))


# --- the top states
state(0, st=0)                              # check passes (flag 4): open, read, parse until a slot is missing
state(1, st=0, chk=0x1, chk_ffaa0=0)        # check without flag 4: Fn_71000FFAA0 decides
state(2, st=0, chk=0x2, chk_ffaa0=1)
state(3, st=1, p8=False)                    # open: a new object from the source
state(4, st=1, p8=True)                     # already open
state(5, st=4, ready=0)                     # opened, not ready yet
state(6, st=4, ready=1, mgr=False)          # ready: read without the job manager
state(7, st=4, ready=1, mgr=True, mgr_flag=1)
state(8, st=5, job_id=1, job_done=1)
state(9, st=5, job_id=1, job_done=0, mgr_flag=0)
state(10, st=5, job_id=-1)
state(11, st=7, held=1, sub=0)
state(12, st=7, held=0, counter=0, sub=1)
state(13, st=7, held=0, counter=5)          # no free slot: wait
state(14, st=7, held=1, sub=2, s270=0)
state(15, st=7, held=1, sub=2, s270=1, subsub=0)
state(16, st=7, held=1, sub=3)
state(17, st=7, held=1, sub=4, subsub=2, entries=(2, 0, 3))
state(18, st=8, held=1)
state(19, st=8, held=0)
# --- the timeout
state(20, st=7, held=1, sub=4, subsub=1, a4=1, tick=(1000, 1000000), scale=1e-3, timeout=5.0)
state(21, st=7, held=1, sub=4, subsub=1, a4=1, tick=(1000, 2000), scale=1e-3, timeout=5.0)

# --- the thread slots: this thread in slot k of both tables (16: in neither, the tables full), or the first free
# slot k of the scope table claimed; slot flags with 0x400 take the allocator of the thread's scope
OTH = [0x100 + i for i in range(16)]
for k in range(17):
    sl = OTH[:k] + [TID] if k < 16 else OTH
    state(22 + k, st=5, job_id=-1, slots_a=sl, slots_b=sl, flags_a=0x440 if k % 2 else 0x40)
for k in range(16):
    state(39 + k, st=5, job_id=-1, slots_a=OTH[:15 - k] + [TID], slots_b=OTH[:k], flags_a=0x440)
state(55, st=5, job_id=-1, ralloc=False, slots_b=OTH[:1] + [TID], flags_a=0x440)
state(56, st=5, job_id=-1, ralloc=False)
state(57, st=5, job_id=1, job_done=1, mgr18=1)
state(58, st=5, job_id=-1, built=1)
# --- references that drop to 0
state(59, st=1, p8=False, rc=0)
state(60, st=4, ready=1, mgr=True, mgr_flag=1, rc=0)
state(61, st=7, held=1, sub=2, s270=0, rc=0)
state(62, st=4, ready=1, mgr=True, mgr_flag=1, b68_same=True, b70_same=True)
state(63, st=1, p8=False, b68_same=True)
# --- what the stubbed stream calls leave in the stream object on the stack (x0 = sp + 0x20): an owned buffer
# (+0x28), a buffer to free (+0x2A, +0x20), a callable (+0x68 / +0x70)
OWN = [(OPEN_STREAM, n, 0, 0x28, 1, 1) for n in range(3)]
BUF = OWN + [(OPEN_STREAM, n, 0, 0x2A, 1, 1) for n in range(3)] + \
      [(OPEN_STREAM, n, 0, 0x20, 8, lambda L: L['G'] + 0x600) for n in range(3)]
CALLABLE = [(OPEN_STREAM, n, 0, 0x70, 1, 1) for n in range(3)] + \
           [(OPEN_STREAM, n, 0, 0x68, 8, lambda L: L['FTAB']) for n in range(3)]
for i, (sub, x) in enumerate([(0, OWN), (1, OWN), (3, OWN), (0, BUF), (1, BUF), (3, BUF), (0, CALLABLE),
                              (1, CALLABLE), (3, OWN + BUF)]):
    state(64 + i, st=7, held=1, sub=sub, xstack=x)
for i, sub in enumerate((0, 1, 3)):
    state(73 + i, st=7, held=1, sub=sub, open_ok=0)
    state(76 + i, st=7, held=1, sub=sub, s238=0x1000, skip=1)
    state(79 + i, st=7, held=1, sub=sub, s238=0x1000, skip=0)
# the stream of the open state and of the read (Fn_7100460FCC: x0 = sp + 0x20, x1 = sp + 0x88)
state(82, st=1, p8=False, xstack=[(READ_LONGS5, 0, 1, 0x28, 1, 1)])
state(83, st=1, p8=False, xstack=[(READ_LONGS5, 0, 1, 0x28, 1, 1), (READ_LONGS5, 0, 1, 0x2A, 1, 1), (READ_LONGS5, 0, 1, 0x20, 8, lambda L: L['G'] + 0x600)])
R460 = 0x7100460FCC
state(84, st=4, ready=1, mgr=False, xstack=[(R460, 0, 0, 0x28, 1, 1), (R460, 0, 1, 0x28, 1, 1)])
state(85, st=4, ready=1, mgr=False, xstack=[(R460, 0, 0, 0x28, 1, 1), (R460, 0, 1, 0x28, 1, 1), (R460, 0, 0, 0x2A, 1, 1), (R460, 0, 0, 0x20, 8, lambda L: L['G'] + 0x600),
                                            (R460, 0, 1, 0x2A, 1, 1), (R460, 0, 1, 0x20, 8, lambda L: L['G'] + 0x680)])
state(86, st=4, ready=1, mgr=False, xstack=[(R460, 0, 0, 0x48, 8, lambda L: L['G'] + 0x700)])
# --- more: the table of scopes full while the flags allow the scope's allocator, a previous object at ST+0x40,
# the stream of Fn_71000FE854 (x1 = sp + 0x20), the global references at 0
FE854 = 0x71000FE854
state(87, st=5, job_id=-1, slots_a=[TID], slots_b=OTH, flags_a=0x440)
state(88, st=5, job_id=-1, st40=1)
state(89, st=5, job_id=-1, xstack=[(FE854, 0, 1, 0x28, 1, 1)])
state(90, st=5, job_id=-1, xstack=[(FE854, 0, 1, 0x28, 1, 1), (FE854, 0, 1, 0x2A, 1, 1),
                                   (FE854, 0, 1, 0x20, 8, lambda L: L['G'] + 0x600)])
state(91, st=1, p8=False, cnt_e08=0)
state(92, st=4, ready=1, mgr=True, mgr_flag=1, cnt_g=0)
state(93, st=5, job_id=-1, ralloc=False, slots_b=OTH[:2] + [TID], flags_a=0x40)
state(94, st=5, job_id=-1, default0=True, ralloc=False, slots_b=OTH[:1] + [TID], flags_a=0x40)
state(95, st=4, p8=False, mgr=True, mgr_flag=1, cnt_g=0)
