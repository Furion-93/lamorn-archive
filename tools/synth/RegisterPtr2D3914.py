# Entry states for RegisterPtr2D3914 (0x71002D3914), hand-made: the registry (g_7101852310) with its spin
# lock free or held (let go by the n-th YieldThread / SleepThread call; spin limits 0, 2 and 8) and its list
# inline with room, inline and full (0x400 entries, or a count past the capacity: the reserve call), or on
# the heap with or without room; a full list keeps only a few inline entries, so few move to the heap.
# Stubbed calls write nothing.
#   tools/synthsnap.py 0x71002D3914 tools/synth/RegisterPtr2D3914.py
#   tools/equiv.py 0x71002D3914 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
GREG = 0x7101852310
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'     # SDK imports by name
LIST = 0x1E0B8
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    reg, heap = base, base + 0x100000
    held = case in (3, 7, 10)
    spin = [8, 0, 2][case % 3]
    on_heap = case in (4, 5, 9, 10)
    count = [3, 0, 0x3FF, 0x400, 7, 0x500, 0x400, 1, 0x400, 0x13, 0x20, 0x401][case]
    inline = count if count < 0x3FF else 2 + case % 4     # (few inline entries: few moves to the heap)
    cap = [0, 0, 0, 0, 16, 0x500, 0, 0, 0, 0x13, 0x40, 0][case]
    r = bytearray(LIST + 0x2028)
    struct.pack_into('<ii', r, 0x34, spin, 1 if held else 0)
    struct.pack_into('<iBxxxi', r, LIST, count, 1 if on_heap else 0, inline if not on_heap else 5)
    for i in range(min(inline, 0x400)):
        struct.pack_into('<Q', r, LIST + 0x10 + 8 * i, 0x880000 + i)
    struct.pack_into('<iiQQ', r, LIST + 0x2010, count if on_heap else 0, cap, heap if on_heap else 0,
                     heap if on_heap else 0)
    chunks = [(GREG, struct.pack('<Q', reg)), (reg, bytes(r)), (heap, bytes(0x100))]
    calls = {}
    if held:
        nth = case % 2
        calls['mem'] = [(t, n, None, reg + 0x38, 4, 0) for t in (YIELD, SLEEP) for n in range(nth, 4)]
    STATES.append(({0: 0x5A5A123499AABB10 + case}, chunks, calls))
