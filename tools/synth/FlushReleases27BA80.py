# Entry states for FlushReleases27BA80 (0x710027BA80), hand-made: the registry (g_7101852310) with 0..4
# queued pointers on each list (inline or on the heap, some null), `limited` 0 or 1 and system ticks
# (GetSystemTick, stubbed by call number) that cross the 0.5 ms / 0.1 ms budgets early, late or never. The
# spin lock is held at the start in some states, and some releases (vtable + 8, a stub) or system ticks
# take it again, so that the next lock waits; YieldThread / SleepThread let it go. Spin limits 0, 2 and 8.
#   tools/synthsnap.py 0x710027BA80 tools/synth/FlushReleases27BA80.py
#   tools/equiv.py 0x710027BA80 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
GREG, TICK_SCALE = 0x7101852310, 0x710182A050
TICK = '_ZN2nn2os13GetSystemTickEv'
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'     # SDK imports by name
FN = 0x710034F2A0      # a big one-argument function as Release (vtable + 8): a stub
FIRST, SECOND = 0x1C090, 0x1E0B8
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    reg, heap, objs, vt = base, base + 0x100000, base + 0x200000, base + 0x300000
    spin = [8, 0, 2][case % 3]
    held = case in (2, 5, 9)
    limited = case % 2
    r = bytearray(SECOND + 0x2028)
    struct.pack_into('<ii', r, 0x34, spin, 1 if held else 0)
    hp = bytearray(0x100)
    for li, off in enumerate((FIRST, SECOND)):
        n = [(2, 3), (1, 0), (0, 4), (3, 2), (4, 1), (2, 2), (1, 3), (3, 0), (0, 0), (2, 4), (4, 3), (1, 1)][case][li]
        on_heap = (case + li) % 4 == 3
        ptrs = [0 if (case + i + li) % 5 == 2 else objs + 0x100 * (8 * li + i) for i in range(n)]
        struct.pack_into('<iBxxxi', r, off, n, 1 if on_heap else 0, 0 if on_heap else n)
        if on_heap:
            for i, p in enumerate(ptrs):
                struct.pack_into('<Q', hp, 0x80 * li + 8 * i, p)
            struct.pack_into('<iiQQ', r, off + 0x2010, n, 8, heap + 0x80 * li, heap + 0x80 * li)
        else:
            for i, p in enumerate(ptrs):
                struct.pack_into('<Q', r, off + 0x10 + 8 * i, p)
            struct.pack_into('<iiQQ', r, off + 0x2010, 0, 0, 0, base + off + 0x10)
    chunks = [(GREG, struct.pack('<Q', reg)), (reg, bytes(r)), (heap, bytes(hp)), (vt, struct.pack('<4Q', FN, FN, FN, FN)),
              (TICK_SCALE, struct.pack('<f', 1e-6))]
    for i in range(16):
        chunks.append((objs + 0x100 * i, struct.pack('<Q', vt)))
    # ticks (1 tick = 1 us): steps of 50, 200 or 450 us
    step = [50, 200, 450, 120][case % 4]
    rets = [(TICK, k, 0, 1000 + step * k) for k in range(24)]
    mem = [(t, k, None, reg + 0x38, 4, 0) for t in (YIELD, SLEEP) for k in range(40)]
    if case % 3 == 1:
        mem += [(FN, k, None, reg + 0x38, 4, 1) for k in (0, 2, 3, 5)]
    elif case % 3 == 2:
        # a tick taken while the lock is free: someone else takes it in between
        mem += [(TICK, k, None, reg + 0x38, 4, 1) for k in range(1, 8)]
    STATES.append(({0: limited}, chunks, {'ret': rets, 'mem': mem}))
