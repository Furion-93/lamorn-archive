# Entry states for SpriteRenderer::UpdatePlacement (0x71004DE5D8), hand-made: both counters zero or one set, a target or
# none, the weak lock (fn_71004DEAFC, a stub that writes {control, object} at x0) gives a live object or none;
# the control block's strong / weak counts reach zero or not, and in some states its spin lock is held: the
# YieldThread / SleepThread stub releases it (an absolute 'mem' write), so every back-off branch runs (spin
# count 0, 1 and 8), and DestroyObject takes it again in some states, so the second lock waits too.
#   tools/synthsnap.py 0x71004DE5D8 tools/synth/SpriteUpdatePlacement4DE5D8.py
#   tools/equiv.py 0x71004DE5D8 --real --no-step-in --max-insns 400000
import struct

A = 0x7700000000
UPDATE, WLOCK = 0x71004DE81C, 0x71004DEAFC
YIELD, SLEEP = 0x710138D7C0, 0x710138D4D0
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, target, ctl, obj, vt = [base + k * 0x100000 for k in range(5)]
    s = bytearray(0x1A8)
    struct.pack_into('<Q', s, 0xE0, 0 if case == 2 else target)
    struct.pack_into('<i', s, 0x150, 0 if case in (0, 4) else 1 + case)
    struct.pack_into('<i', s, 0x168, 0 if case in (0, 5, 7) else 2)
    struct.pack_into('<f', s, 0x160, 0.25 * case + 0.5)
    struct.pack_into('<QQI', s, 0x190, ctl, obj, 0x40 | case)
    t = bytearray(0xE8)
    t[0x99] = 0x10 * case
    struct.pack_into('<I', t, 0xE4, 0x101 * case)
    spin = [0, 1, 8, 1, 8, 8][case % 6]
    held = case in (3, 6, 8, 9, 10, 11)
    c = bytearray(0x18)
    struct.pack_into('<QiiII', c, 0, vt, spin, 1 if held else 0, 1 if case % 3 else 2, 1 if case % 2 else 3)
    chunks = [(self_, bytes(s)), (target, bytes(t)), (ctl, bytes(c)), (obj, bytes(0x10)),
              (vt, struct.pack('<3Q', VFN, VFN, VFN))]
    live = case not in (1, 9)
    stack = [(WLOCK, 0, 0, 0, 8, ctl), (WLOCK, 0, 0, 8, 8, obj if live else 0)]
    # the held lock: released by the first YieldThread (spin count 0 after 10000 spins, 8 after 4) or, with
    # spin count 1 (YieldThread first, then sleep), by the sleep
    mem = []
    if held:
        mem.append((SLEEP if spin == 1 else YIELD, 0, None, ctl + 0xC, 4, 0))
    # the second lock (weak count): DestroyObject (strong count 1 -> 0) takes the lock again in some states
    if case in (4, 5, 10, 11) and live is not None:
        mem.append((VFN, 0, None, ctl + 0xC, 4, 1))
        k = 1 if held else 0
        mem.append((SLEEP if spin == 1 else YIELD, k, None, ctl + 0xC, 4, 0))
    STATES.append(({0: self_}, chunks, {'stack': stack, 'mem': mem, 'ret': [(UPDATE, 0, 0, 0)]}))
