# Entry states for AllocateD4C614 (0x7100D4C614), hand-made: no provider, QueryInterface (vtable +0x60)
# false / true with or without an allocator, then Allocate (allocator vtable +0x10) failing or not on each
# of up to three tries, with or without an out-of-memory handler (true / false) and the lock flag. The
# virtual calls and the handler point at big stand-ins with the same integer argument counts (stubs):
#   tools/synthsnap.py 0x7100D4C614 tools/synth/RetryAllocD4C614.py
#   tools/equiv.py 0x7100D4C614 --real --no-step-in
import itertools
import struct

A = 0x7700000000
QUERY = 0x710006C7F8   # Init6C7F8(Obj*, unsigned long, unsigned char*)
ALLOC = 0x7100724090   # Get724090: six integer arguments
OOM = 0x71000A9448     # InitA9448: five pointers
STATES = []
cases = [('noprov',), ('qfalse',), ('nofound',)]
for r1, oom, locked, r2, h, r3 in itertools.product([1, 0], [0, 1], [0, 1], [0, 1], [0, 1], [0, 1]):
    if r1 and (oom or locked or r2 or h or r3):
        continue
    if not oom and (r2 or h or r3):
        continue
    if locked == 0 and r2:
        continue
    cases.append((r1, oom, locked, r2, h, r3))
for case, c in enumerate(cases):
    base = A + case * 0x1000000
    heap, prov, pvt, alloc, avt = [base + k * 0x100000 for k in range(5)]
    hp = bytearray(0x60)
    struct.pack_into('<Q', hp, 8, 0 if c[0] == 'noprov' else prov)
    rets, st = [], []
    if len(c) == 1:
        rets.append((QUERY, 0, 0, 0 if c[0] == 'qfalse' else 1))
        st.append((QUERY, 0, 2, 0, 8, alloc if c[0] == 'qfalse' else 0))
    else:
        r1, oom, locked, r2, h, r3 = c
        rets.append((QUERY, 0, 0, 0x101))
        st.append((QUERY, 0, 2, 0, 8, alloc))
        res = [r1, r2] if locked else [r1]
        if not r2:
            res.append(r3)
        for k, ok in enumerate(res):
            rets.append((ALLOC, k, 0, base + 0x800000 + k * 0x1000 if ok else 0))
        rets.append((OOM, 0, 0, 0x701 if h else 0x100))
        struct.pack_into('<QQ', hp, 0x28, OOM if oom else 0, base + 0x900000)
        hp[0x58] = locked
    chunks = [(heap, bytes(hp)), (prov, struct.pack('<Q', pvt)), (pvt, struct.pack('<13Q', *[QUERY] * 13)),
              (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<3Q', ALLOC, ALLOC, ALLOC))]
    regs = {0: heap, 1: 0x12340, 2: 0x40, 3: 0x55, 4: 0x66, 5: base + 0xA00000}
    STATES.append((regs, chunks, {'ret': rets, 'stack': st}))
