# Entry states for DrainQueue79510 (0x7100079510), hand-made: the block deque at self + 0x5700C8 with 0 to 6
# items (some null; the front index near the 0x1FA block end in some states, so the pop crosses into the
# next block), frame rate mode 0 or 1 (budgets 0.75 / 1.5 ms), system ticks (1 tick = 1 us, stubbed by call
# number) in steps of 100 to 900 us, the job's running flag set or clear and its IsDone / lane TryPush
# results. Prepare and IsDone (vtable + 0x10 / + 0x28) point at big one-argument functions that stay stubs.
#   tools/synthsnap.py 0x7100079510 tools/synth/DrainQueue79510.py
#   tools/equiv.py 0x7100079510 --real --no-step-in
import struct

A = 0x7700000000
TICK = '_ZN2nn2os13GetSystemTickEv'
TICK_SCALE, MODE, JOBSYS = 0x710182A050, 0x7101826D70, 0x710182C830
PREP, DONE = 0x7100075210, 0x7100113E60
TRYPUSH = 0x710011B150
STATES = []
for case in range(12):
    base = A + case * 0x10000000
    self_, blocks, items, job, vt, shared, sys_, queue = (base, base + 0x1000000, base + 0x1100000, base + 0x1200000,
                                                          base + 0x1210000, base + 0x1220000, base + 0x1230000,
                                                          base + 0x1240000)
    n = [0, 1, 3, 6, 2, 5, 4, 1, 6, 3, 0, 2][case]
    start = [0, 0x1F9, 3, 0x1F7, 0x1F9, 10, 0x1F8, 0, 0x1F6, 100, 5, 0x1F9][case]
    nulls = {2: {1}, 3: {0, 4}, 5: {2}, 8: {5}}.get(case, set())
    # items in order, starting at block 0 index `start`
    b0, b1 = blocks, blocks + 0x10000
    blk = {b0: bytearray(0x1000), b1: bytearray(0x1000)}
    struct.pack_into('<QQ', blk[b0], 0, 0x1111, b1)
    struct.pack_into('<QQ', blk[b1], 0, 0x2222, 0)
    pos = []
    b, i = b0, start
    chunks = []
    for k in range(n):
        it = 0 if k in nulls else items + 0x100 * k
        if it:
            chunks.append((it, struct.pack('<24xI4x', 0x40 + 7 * k + case)))
        struct.pack_into('<Q', blk[b], 0x10 + 8 * i, it)
        pos.append((b, i))
        i += 1
        if i == 0x1FA:
            b, i = b1, 0
    back = pos[-1] if pos else (0, 0)
    q = struct.pack('<QQQQ24xi4x8xQQ', b0 if n else 0, start if n else 0, back[0], back[1], n, job, shared)
    chunks += [(self_ + 0x5700C8, q), (b0, bytes(blk[b0])), (b1, bytes(blk[b1]))]
    running = case % 3 != 0
    chunks.append((job, struct.pack('<QiI40xBBBB4x', vt, case % 4, 0, 0, 0, 1 if running else 0, 0)))
    chunks.append((vt, struct.pack('<6Q', PREP, PREP, PREP, PREP, PREP, DONE)))
    chunks.append((shared, struct.pack('<Iii4x', 0, [0, 2, 8][case % 3], 0) + bytes(0x40)))
    chunks.append((sys_, struct.pack('<Q', queue)))
    chunks.append((queue, bytes(0x50)))
    chunks += [(JOBSYS, struct.pack('<Q', sys_)), (TICK_SCALE, struct.pack('<f', 1e-6)), (MODE, struct.pack('<i', case % 2))]
    step = [100, 400, 900, 200, 600, 300][case % 6]
    rets = [(TICK, k, 0, 5000 + step * k) for k in range(16)]
    rets += [(DONE, k, 0, (case >> k) & 1) for k in range(4)]
    rets += [(TRYPUSH, k, 0, 1 if k >= case % 3 else 0) for k in range(4)]
    STATES.append(({0: self_}, chunks, {'ret': rets}))
