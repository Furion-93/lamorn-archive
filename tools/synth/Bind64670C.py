# Entry states for Fn_710064670C, hand-made: an input-binding update. The component (self: +0x30 settings with
# +0x2C, +0x65, +0x1C & 0xF8 == 0xD8) walks the links of its definition (+0x10 -> +0x40: count +0x10, 0x30-byte
# entries at +0x18) twice with the filtered iterator Fn_7100085A70 (AdvanceFiltered7FA198, a stub here: after
# each call the spec sets the cursor - the end after the last link -, the found flag and the link's handle);
# each handle leads through the world table (a1 + 0x570160) to an entity of type 0xECDCE2E3
# (CInputBindingComponent, GetType runs natively) whose +0x30 data holds the binding records.
#   tools/synthsnap.py 0x710064670C tools/synth/Bind64670C.py
#   MP4_EQUIV_POINTEE_AT=0x7100BF4D84=0x18,0x710061BD48=-1 \
#   tools/equiv.py 0x710064670C --real --no-step-in --native 0x7100F59658
# (the name buffer InitBF4D84 gets is 0x18 bytes; Fn_710061BD48's x8 is only its result buffer)
# Status: with the hand-written code (src/ctor/Ctor64670C.cpp) 72 % / 76 % covered, 0 different: M.
import random
import struct
import sys
import os

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402

A = 0x7700000000
ADV = 0x7100085A70
NEWA, NEW = 0x71000227C0, 0x710001B840     # operator new[] / new (stubs: they return buffers given here)
RET, STUB = 0x710006D674, 0x710007A864
HEAP_REGIONS, DEFAULT_ALLOC, NULLRES, NULLGOT = 0x710182C348, 0x710182C368, 0x7101825338, 0x7101822E08
RESERVE = 0x71009EC0F4
GETOBJ = 0x710061BD48
TYPE_BIND = 0x7100F59658       # CInputBindingComponent::GetType -> 0xECDCE2E3
STATES = []
for case in range(48):
    rnd = random.Random(640 + case)
    base = A + case * 0x10000000
    world = base + 0x8000000
    b = Builder(base, world)
    self_ = b.alloc()
    settings = b.alloc()
    definition = b.alloc()
    entries = b.alloc()
    s = bytearray(0x80)
    struct.pack_into('<Q', s, 0x10, definition)
    s[0x1C] = 0xD8 | (case & 6)
    struct.pack_into('<Q', s, 0x30, settings)
    # the shared object (+0x40, refcount 5, a vtable of bare returns) and its payload pointer +0x38 (or none)
    shared, svt = b.alloc(), b.alloc()
    b.put(shared, struct.pack('<Qi', svt, 5))
    # its payload (+0x10): {s32 n, records (0x14 bytes, sorted by their first u32), ..., +0x28 n}: a lower_bound
    pn = rnd.randrange(5)
    precs = b.alloc()
    keys = sorted(rnd.randrange(0x40) for _ in range(pn))
    b.put(precs, b''.join(struct.pack('<IQQ', k, rnd.randrange(1 << 32), rnd.randrange(1 << 32)) for k in keys))
    # +0x10 of the payload: the 0x60-byte entries the update appends (room for some, or none: then it grows)
    cap2 = rnd.choice([0, 2, 8])
    b.put(shared + 0x10, struct.pack('<iIQiIQ', pn, pn + rnd.randrange(3), precs, 0, cap2,
                                     b.alloc() if cap2 else 0))
    b.put(shared + 0x10 + 0x28, struct.pack('<q', pn))
    b.put(svt, struct.pack('<Q', RET) * 8)
    has_payload = case % 2 == 1
    struct.pack_into('<Q', s, 0x38, shared + 0x10 if has_payload else 0)
    struct.pack_into('<Q', s, 0x40, shared)
    s[0x65] = 1 if case % 7 == 3 else 0
    b.put(self_, s)
    b.put(settings + 0x2C, b'\1' if case % 11 == 5 else b'\0')
    n = [0, 1, 2, 3, 5][case % 5]
    b.put(definition + 0x40 + 0x10, struct.pack('<iI', n, 0))
    b.put(definition + 0x40 + 0x18, struct.pack('<Q', entries))
    end = entries + n * 0x30
    calls = {'stack': [], 'ret': []}
    # the first call (x1 = the cursor at frame + 0x128, x3 = the state, its flag at +0x18): flag set (one path),
    # or not set with the cursor at the end, or not set short of the end: then a counting walk (cursor at
    # x29 - 0x70) calls the iterator until the cursor is at the end
    # (mode 2, the counting walk, is left out: with it the 12 states cover less, 60 / 41 % instead of 63 / 43 %)
    mode = (case % 3 if n else 0) if case >= 12 else (1 if n and case % 3 else 0)
    # (the first walk only runs without a payload: with one the second walk starts at call 0)
    k = 0
    if not has_payload and n:
        calls['stack'] += [(ADV, 0, 1, 0, 8, end if mode == 0 else entries), (ADV, 0, 3, 0x18, 1, int(mode == 1))]
        k = 1
    if mode in (1, 2) and not has_payload and n:
        for j in range(1, n + 1):
            calls['stack'] += [(ADV, k, 1, 0, 8, end if j == n else entries + j * 0x30)]
            k += 1
    # the second walk: one call per link, the handle at state +0x48, the cursor at the end after the last
    for j in range(n + 1):
        last = j == n
        h = 0x100 + 16 * case + j
        calls['stack'] += [(ADV, k, 1, 0, 8, end if last else entries + j * 0x30),
                           (ADV, k, 3, 0x48, 4, 0xFFFFFFFF if last else h)]
        k += 1
        if not last:
            e = b.entity(h, {0x10: 0xECDCE2E3}, flags=0xD8 | 2)
            data = b.alloc()
            b.put(e + 0x30, struct.pack('<Q', data))
            nrec = rnd.randrange(4 if case < 24 else 9)
            recs = b.alloc()
            b.put(data + 0x30, struct.pack('<iI', nrec, 0))
            b.put(data + 0x38, struct.pack('<Q', recs))
            b.put(recs, b''.join(struct.pack('<QQI', rnd.randrange(1 << 32), rnd.randrange(1 << 32),
                                             rnd.randrange(16)) for _ in range(nrec)))
            b.put(data + 0x58, struct.pack('<I', 0x1344B4AA if rnd.randrange(2) else rnd.randrange(1 << 32)))
    for k in range(8):
        calls['ret'] += [(NEWA, k, 0, b.alloc()), (NEW, k, 0, b.alloc())]
    # the entry array's reserve (a stub) gives it room: capacity 16 and a buffer
    calls['mem'] = []
    # Fn_710061BD48 builds its result (a keyed reference) where x8 points: an object and an owner whose count
    # stays high (a vtable of bare returns)
    own, ovt = b.alloc(), b.alloc()
    b.put(own, struct.pack('<Qi', ovt, 1000))
    b.put(ovt, struct.pack('<Q', RET) * 8)
    for k in range(8):
        calls['stack'] += [(GETOBJ, k, 8, 0, 8, b.alloc()), (GETOBJ, k, 8, 8, 8, own)]
    for k in range(4):
        calls['mem'] += [(RESERVE, k, 0, 4, 4, 16), (RESERVE, k, 0, 8, 8, b.alloc())]
    # gNullResource behind its GOT entry; heap regions whose allocator frees through a stub
    nvt, regown, alloc, avt = b.alloc(), b.alloc(), b.alloc(), b.alloc()
    b.put(nvt, struct.pack('<Q', RET) * 8)
    b.put(NULLRES, struct.pack('<Qq', nvt, 1000))
    b.put(NULLGOT, struct.pack('<Q', NULLRES))
    b.put(HEAP_REGIONS, struct.pack('<QQQ', A, 0, regown))
    b.put(DEFAULT_ALLOC, struct.pack('<Q', 0))
    b.put(regown, struct.pack('<Q', alloc) * 0x6000)
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt, struct.pack('<Q', STUB) * 8)
    STATES.append(({0: self_, 1: world}, b.chunks, calls))
