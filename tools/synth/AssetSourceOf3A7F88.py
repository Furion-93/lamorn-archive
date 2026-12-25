# Entry states for AssetSourceOf3A7F88 (0x71003A7F88), hand-made: FindAssetSource (stubbed) gives a weak
# handle {control, object} whose spin lock (+0x0C) is free or held; a held lock is let go by the n-th
# YieldThread / SleepThread call (spin limit +0x08 of 0, 1, 2, 3 or 8, so every wait branch runs). Strong
# count +0x14 of 0..2 (0: the empty handle through SharedControl::Ref), weak count +0x10 of 1 or 2 (1: the
# control is released through vtable + 8).
#   tools/synthsnap.py 0x71003A7F88 tools/synth/AssetSourceOf3A7F88.py
#   tools/equiv.py 0x71003A7F88 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
FIND = 0x710001A3BC
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'     # SDK imports by name
FN = 0x710034F2A0      # a big one-argument function as the vcall target (too big for AUTO): the call stays a stub
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, ctrl, obj, vt, out = [base + k * 0x100000 for k in range(5)]
    spin = [8, 0, 2, 3, 1, 8, 0, 2, 8, 3, 1, 0][case]
    held = case not in (0, 5)
    strong = [1, 2, 0, 1, 2, 0][case % 6]
    weak = [2, 1][case % 2]
    c = struct.pack('<QiiiI', vt, spin, 1 if held else 0, weak, strong) + bytes(8)
    chunks = [(self_, struct.pack('<12xi', 0x40 + case)), (ctrl, c), (vt, struct.pack('<4Q', *([FN] * 4)))]
    calls = {'stack': [(FIND, 0, 8, 0, 8, ctrl), (FIND, 0, 8, 8, 8, obj)]}
    if held:
        # the lock is let go by the first wait call, or (case > 5) only by the second one
        nth = 0 if case <= 5 else 1
        calls['mem'] = [(t, n, None, ctrl + 0xC, 4, 0) for t in (YIELD, SLEEP) for n in range(nth, 4)]
    STATES.append(({0: self_, 8: out}, chunks, calls))
