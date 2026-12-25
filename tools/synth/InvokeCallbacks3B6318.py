# Entry states for InvokeCallbacks3B6318 (0x71003B6318), hand-made: 0..6 callbacks {self, member function
# pointer (non-virtual or virtual through the target's vtable), inline functor word}; a functor word makes
# the copy point at itself. Init3B6610 (stubbed) leaves the copy inline, or (odd cases) moves it to the heap
# at the first call (a heap array with capacity below or above the count; operator new[] gives the new
# block, the old one is freed through the heap region table).
#   tools/synthsnap.py 0x71003B6318 tools/synth/InvokeCallbacks3B6318.py
#   tools/equiv.py 0x71003B6318 --real --no-step-in --max-insns 200000
import struct

A = 0x7700000000
INIT, NEW, RESERVE = 0x71003B6610, 0x71000227C0, 0x71003B73DC
CALLEE = 0x7100090BA4  # a big three-argument function as the member function: a stub
FN = 0x710034F2A0      # a big one-argument function as the allocator's free: a stub
REGIONS, DEFAULT = 0x710182C348, 0x710182C368
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, data, targets, vts, heap, block, owners, alloc, vt = [base + k * 0x100000 for k in range(9)]
    n = [0, 1, 2, 3, 4, 6, 2, 5, 1, 3, 4, 6][case]
    d = bytearray(0x20 * max(n, 1))
    chunks = []
    for i in range(n):
        t = targets + 0x100 * i
        virt = (case + i) % 3 == 1
        adj = 0x10 * ((case + i) % 3)
        chunks.append((t + adj // 1, struct.pack('<Q', vts)))
        ptr = 0x18 if virt else CALLEE
        func = 0 if (case + i) % 4 else 0x5555000 + i
        struct.pack_into('<QQQQ', d, 0x20 * i, t, ptr, adj * 2 + (1 if virt else 0), func)
    chunks += [(self_, struct.pack('<72xi4xQ', n, data)), (data, bytes(d)),
               (vts, struct.pack('<4Q', CALLEE, CALLEE, CALLEE, CALLEE)), (vt, struct.pack('<7Q', *([FN] * 7))),
               (block, bytes(0x20 * 8)), (heap, bytes(0x20 * 8))]
    # every Init3B6610 call is described (its buffer stays known): it only sets the heap flag again
    calls = {'ret': [(NEW, 0, 0, block)], 'stack': [(INIT, k, 0, 4, 1, case % 2) for k in range(1, n + 1)]}
    if not case % 2:
        calls['stack'].append((INIT, 0, 0, 4, 1, 0))
    else:
        cap = [0, 1, 8][case % 3]
        cnt = [0, 1, 2][(case // 2) % 3] if cap else 0
        calls['stack'] += [(INIT, 0, 0, 4, 1, 1), (INIT, 0, 0, 0x410, 4, cnt), (INIT, 0, 0, 0x414, 4, cap),
                          (INIT, 0, 0, 0x418, 8, heap if cap else 0)]
        k = case % 3
        mode = (case // 3) % 3      # 0: owner, 1: default allocator, 2: none
        own = bytearray(8 * 4)
        struct.pack_into('<Q', own, 8 * k, alloc if mode == 0 else 0)
        chunks += [(owners, bytes(own)), (REGIONS, struct.pack('<QQQ', heap - k * 0x100000, 0, owners)),
                   (DEFAULT, struct.pack('<Q', alloc if mode == 1 else 0)), (alloc, struct.pack('<Q', vt))]
    STATES.append(({0: self_, 1: base + 0xA00000, 2: base + 0xB00000}, chunks, calls))
