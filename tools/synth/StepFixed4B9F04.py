# Entry states for StepFixed4B9F04 (0x71004B9F04), hand-made: rate * dt rounds to 0 or to up to four steps of
# 1/1024; Advance (vcall +0x10, sret x8: status, time) uses part or all of what is left, fails once (status 0xFF:
# Notify, then a second try) or twice (false); the state's pending bit is set on entry or set again by Apply,
# whose stub also makes the stack array own a buffer in some states (the free at the end). The node's type
# handler comes from gNodeHandlers (0x7101826E28, GOT entry 0x7101823D28).
#   tools/synthsnap.py 0x71004B9F04 tools/synth/StepFixed4B9F04.py
#   tools/equiv.py 0x71004B9F04 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
ADV, APPLY, NOTIFY, UPD = 0x7100F6CF14, 0x7100005340, 0x7100000980, 0x710000F510   # big functions: stay stubs
HANDLERS = 0x7101826E28    # gNodeHandlers (its GOT entry 0x7101823D28 points here)


def fbits(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


STATES = []
# (rate, dt, [(status, time), ...] Advance results in order, pending on entry, Apply sets pending, owned)
CASES = [(1.0, 0.25, [(0, 0.25)], 0, 0, 0),
         (1.0, 0.25, [(0, 0.125), (0, 0.125)], 1, 0, 0),
         (2.0, 0.25, [(0, 0.25), (0, 0.125), (0, 0.125)], 0, 1, 1),
         (1.0, 0.0, [], 1, 0, 0),
         (1.0, 0.5, [(0xFF, 0.0), (0, 0.5)], 0, 0, 1),
         (1.0, 0.5, [(0xFF, 0.0), (0xFF, 0.0)], 1, 0, 0),
         (1.0, 0.5, [(0xFF, 0.0), (0xFF, 0.0)], 0, 0, 1),
         (0.5, 0.3, [(0, 0.1), (0, 0.05)], 0, 1, 0),
         (1.0, 0.75, [(0, 0.25), (0xFF, 0.0), (0, 0.25), (0, 0.25)], 1, 1, 0),
         (3.0, 0.001, [(0, 0.0029296875)], 0, 0, 1),
         (1.0, 0.25, [(0, 0.24999)], 0, 0, 0),
         (-1.0, 0.25, [], 0, 0, 0)]
for case, (rate, dt, results, pend, again, owned) in enumerate(CASES):
    base = A + case * 0x1000000
    self_, vt, node, ctx, table, hnd, hvt = [base + k * 0x100000 for k in range(7)]
    s = bytearray(0x78)
    struct.pack_into('<Q', s, 0, vt)
    struct.pack_into('<Q', s, 0x30, node)
    struct.pack_into('<f', s, 0x74, rate)
    n = bytearray(0x20)
    struct.pack_into('<I', n, 0x18, 0x30 + case)
    c = bytearray(0x60)
    struct.pack_into('<H', c, 0x16, 0x40)
    struct.pack_into('<II', c, 0x40, 0x77, pend | 0x10 * case)
    tbl = bytearray(0x80)
    struct.pack_into('<Q', tbl, 8 * (case % 16), hnd)
    chunks = [(self_, bytes(s)), (vt, struct.pack('<10Q', *([ADV] * 2 + [ADV, APPLY] + [NOTIFY] * 6))),
              (node, bytes(n)), (ctx, bytes(c)), (HANDLERS, bytes(tbl)),
              (hnd, struct.pack('<Q', hvt)), (hvt, struct.pack('<7Q', *([UPD] * 7)))]
    stack = [(ADV, k, 8, 0, 8, st | fbits(t) << 32) for k, (st, t) in enumerate(results)]
    mem = []
    if again:
        mem.append((APPLY, 0, None, ctx + 0x44, 4, 1 | 0x10 * case))
    if owned:
        stack.append((APPLY, 0, 2, 6, 2, 0x8100))
    STATES.append(({0: self_, 1: ctx}, chunks, {'stack': stack, 'mem': mem}, {0: fbits(dt)}))
