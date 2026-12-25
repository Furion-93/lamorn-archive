# Entry states for LoadStepB7B9AC (0x7100B7B9AC), hand-made: every state (0..5) with the source's sizes
# (stored equal to or below the unpacked size, padding), the description kind 'MORO' or another, the read
# operation done or not (its vcall +0x18 and the source's vcalls are big stubs with chosen returns), the job
# system missing, disabled or enabled (its job done or not, the free list empty or not), the create function
# (a stub) giving an object or none, the old buffer owned or not, and the time budget unset, generous or
# used up (GetSystemTick, a stub, returns chosen ticks):
#   tools/synthsnap.py 0x7100B7B9AC tools/synth/LoadStepB7B9AC.py
#   tools/equiv.py 0x7100B7B9AC --real --no-step-in --max-calls 400
# (SPEC_CASES=8,16 builds only those cases, for looking at one state)
import struct

A = 0x7700000000
VSRC = 0x710006C7F8     # the source's vcalls (stubs)
VOP = 0x71000691E0      # the read operation's IsDone (stub)
CREATE = 0x7100F6CF14   # the create function (stub)
ALLOC, TICK = 0x71000223E4, '_ZN2nn2os13GetSystemTickEv'
UNPACK = 0x71000D3888
JOBS, ENABLED = 0x710182C858, 0x710182C860
STATES = []
import os as _os
_ONLY = [int(x) for x in _os.environ.get("SPEC_CASES", "").split(",") if x]
for case in (_ONLY or range(40)):
    base = A + case * 0x1000000
    self, desc, src, svt, op, ovt, owner, jobs, jarr, job, first, buf, arg, obj = \
        [base + k * 0x100000 for k in range(14)]
    state = [0, 0, 1, 1, 2, 3, 3, 4, 4, 5][case % 10]
    packed = case % 3 != 0
    size = 0x400 + 0x10 * case
    stored = size - 0x123 if packed else size
    kind = 0x524F4F4D if case % 4 == 1 else 0x31323334
    done = case % 5 != 3
    jmode = (case // 10) % 3          # 0 none, 1 disabled, 2 enabled
    jdone = case % 2 == 0
    created = case % 3 != 2
    budget = [None, 1000.0, 0.0][case % 3] if case < 30 else None
    s = bytearray(0x40)
    struct.pack_into('<I', s, 8, state)
    s[0x10] = case % 2
    struct.pack_into('<QQQQi', s, 0x18, base + 0xE00000, op, owner, CREATE, -1 if case % 7 == 6 else 2)
    chunks = [(self, bytes(s)), (op, struct.pack('<Q', ovt)), (ovt, struct.pack('<4Q', *([VOP] * 4))),
              (owner, struct.pack('<Qi', ovt, 3) + bytes(4)), (src, struct.pack('<Q', svt)),
              (svt, struct.pack('<14Q', *([VSRC] * 14))),
              (desc, struct.pack('<i8I', kind, *range(1, 9)) + bytes(4) + struct.pack('<Q', base + 0xF00000)),
              (buf, bytes(range(256)) * 16), (JOBS, struct.pack('<Q', jobs if jmode else 0)),
              (ENABLED, bytes([1 if jmode == 2 else 0])),
              (jobs, bytes(8) + struct.pack('<QQQQ', jarr, first if case % 2 else 0, first if case % 2 else 0, 5)),
              (jarr, struct.pack('<4Q', job, job, job, job)),
              (job, bytes(0x38) + bytes([1 if jdone else 0]) + bytes(0x47)), (first, bytes(0x80))]
    # the source's vcalls in call order: sizes (Size +0x40, StoredSize +0x48, Padding +0x50), alignment
    ret = []
    seq = []
    if state == 0:
        seq = [size, stored, 0x40, size, stored, 0x10]
    elif state == 1:
        seq = [stored, size, 0x40]
    seq += [size] * 2
    for k, v in enumerate(seq):
        ret.append((VSRC, k, 0, v))
    ret += [(VOP, k, 0, 0x101 if done else 0x100) for k in range(3)]
    ret += [(ALLOC, 0, 0, buf), ]
    ret += [(TICK, k, 0, 1000 + 500000 * k) for k in range(8)]
    regs = {0: self, 1: desc, 2: src, 3: arg, 8: base + 0xD00000}
    regs[4] = 0 if budget is None else (1 << 32) | struct.unpack('<I', struct.pack('<f', budget))[0]
    chunks.append((buf + 0x40 + size - stored, bytes([case % 2]) + bytes(3)))
    # the stubbed UnpackStep finishes in its second call
    st = [(UNPACK, 1, 0, 0x38, 4, 0)]
    # the create function's result goes through x8 (the caller's result)
    mem = [(CREATE, 0, 8, 0, 1, case % 2), (CREATE, 0, 8, 8, 8, obj if created else 0)]
    chunks.append((obj, struct.pack('<Q', ovt)))
    STATES.append((regs, chunks, {'ret': ret, 'stack': st, 'mem': mem}))
