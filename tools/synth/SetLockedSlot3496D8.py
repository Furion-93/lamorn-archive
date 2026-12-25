# Entry states for CharacterRenderer::SetUvRate (0x71003496D8) and SetUvPhase (0x71003637D0), hand-made: a slot table at
# +0xF8 (none, no header,
# a negative index, or a slot with or without a target), the weak handle at +0x150 that LockWeakView
# (fn_7100349AFC, stubbed) turns into {control, object or null}; strong / weak counts that reach 0 or not.
# The control block's spin lock is taken by the lock stub or by DestroyObject / Destroy (vtable +0x10 / +0x08,
# stubs) in some states, so that the next lock waits; YieldThread / SleepThread let it go. Spin limits 0, 2, 8.
#   tools/synthsnap.py 0x71003496D8 tools/synth/SetLockedSlot3496D8.py
#   tools/equiv.py 0x71003496D8 --real --no-step-in --max-insns 300000
import struct

A = 0x7700000000
LOCK = 0x7100349AFC
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'     # SDK imports by name
FN = 0x710034F2A0      # a big one-argument function as DestroyObject / Destroy: a stub
STATES = []
for case in range(18):
    base = A + case * 0x1000000
    self_, table, target, ctl, obj, vt = [base + k * 0x100000 for k in range(6)]
    kind = [3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 0, 1, 2, 4, 3, 3][case]   # 0 no table, 1 no header, 2 index < 0,
    alive = case % 4 != 1                                                  # 3 slot with target, 4 slot empty
    spin = [8, 0, 2][case % 3]
    strong = [1, 2, 1, 3, 1, 2][case % 6]
    weak = [1, 3, 2, 1, 4, 1][case % 6] + strong
    held = case % 5 in (0, 3)            # taken again by the lock stub: the first lock waits
    retake = case % 4 in (0, 3)          # DestroyObject takes it again: the weak lock waits
    s = bytearray(0x180)
    struct.pack_into('<Q', s, 0xF8, table if kind else 0)
    struct.pack_into('<QQ', s, 0x150, ctl, obj)
    struct.pack_into('<I', s, 0x170, 0x10 << (case % 8))
    t = bytearray(0x80)
    if kind == 1:
        struct.pack_into('<H', t, 0x1A, 0)
    elif kind >= 2:
        struct.pack_into('<H', t, 0x1A, 0x20)
        t[0x21] = 0x80 | case if kind == 2 else case % 3
        struct.pack_into('<H', t, 0x24, 0x10)
        struct.pack_into('<Q', t, 0x30 + 16 * (case % 3), target if kind == 3 else 0)
    tg = bytearray(0x120)
    tg[0xC8] = 0x41
    struct.pack_into('<I', tg, 0x114, 0x1001)
    c = struct.pack('<Qiiii', vt, spin, 0, weak, strong)
    chunks = [(self_, bytes(s)), (table, bytes(t)), (target, bytes(tg)), (ctl, c), (obj, bytes(0x10)),
              (vt, struct.pack('<4Q', FN, FN, FN, FN))]
    st = [(LOCK, 0, 0, 0, 8, ctl), (LOCK, 0, 0, 8, 8, obj if alive else 0)]
    mem = [(t_, k, None, ctl + 0xC, 4, 0) for t_ in (YIELD, SLEEP) for k in range(40)]
    if held:
        mem.append((LOCK, 0, None, ctl + 0xC, 4, 1))
    if retake:
        mem += [(FN, k, None, ctl + 0xC, 4, 1) for k in range(2)]
    STATES.append(({0: self_}, chunks, {'stack': st, 'mem': mem}, {0: 0x3FC00000 + case}))
