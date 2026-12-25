# Entry states for UpdateCompare2D4CD0 (0x71002D4CD0), hand-made: the link iterator (Fn_7100085A70, stubbed
# by call number) yields the result entity, then the two value entities (or ends early, or yields a dead
# entity / a stale handle); operators 0..5 with values equal, within, below or above the tolerance; a result
# that changes or not, busy once (with a change), with 0..2 listeners (member function pointers) and a message (its id is
# what Fn_71003C747C finds in the message) when its config asks for one.
#   tools/synthsnap.py 0x71002D4CD0 tools/synth/CompareLinked2D4CD0.py
#   tools/equiv.py 0x71002D4CD0 --real --no-step-in
import struct

A = 0x7700000000
ADV, SEND = 0x7100085A70, 0x71003C747C
LISTEN = 0x71000691E0      # a big two-argument function (this, world) as the member function: a stub
STATES = []
# 24 cases: every operator with each value (equal, within, above, below), then 5 special ones (the iterator
# ends after 2, 1 or 0 entities, a dead value entity, a busy result that would change).
NCASE = 29
for case in range(NCASE):
    base = A + case * 0x1000000
    self_, world, owner, links, cfg, r, a, b, holder, data, rcfg, lis, vt = [base + k * 0x100000 for k in range(13)]
    hR, hA, hB = 0x10021, 0x10022, 0x10023
    op = case // 4 if case < 24 else (case - 24) % 6
    tol = 0.5
    x = 3.0
    y = [3.0, 3.25, 5.0, 1.0][case % 4] if case < 24 else 5.0
    found = [2, 1, 0, 3, 3][case - 24] if case >= 24 else 3
    dead = case == 27
    busy = case == 28
    prev = (case // 2) % 2 == 0 if case < 24 else op == 0     # the busy one (op 4, 3 < 5) would change
    nlis = 0 if case % 4 == 1 else case % 3     # the "within" case of every operator makes no call
    notify = case % 4 != 1

    def ent(handle, size, extra=()):
        e = bytearray(size)
        struct.pack_into('<QQQI', e, 0, vt, 0, owner, handle)
        e[0x1C] = 0 if dead and handle == hB else 2
        for off, fmt, v in extra:
            struct.pack_into(fmt, e, off, v)
        return bytes(e)

    lisb = bytearray(0x30 * 2)
    for k in range(nlis):
        struct.pack_into('<QQQQ', lisb, 0x30 * k + 0x10, lis + 0x30 * (k + 1) if k + 1 < nlis else 0,
                         base + 0xE00000 + k * 0x100, LISTEN, 0)
    chunks = [(self_, ent(0x10020, 0x38, [(0x30, '<Q', cfg)])),
              (owner, struct.pack('<64x16xi4xQ', 2, links)), (links, bytes(0x60)),
              (cfg, struct.pack('<8xIf', op, tol)),
              (r, ent(hR, 0x48, [(0x20, '<Q', holder), (0x30, '<Q', rcfg), (0x38, '<B', 1 if prev else 0),
                                (0x39, '<B', 1 if busy else 0), (0x40, '<Q', lis if nlis else 0)])),
              (a, ent(hA, 0x40, [(0x38, '<f', x)])), (b, ent(hB, 0x40, [(0x38, '<f', y)])),
              (holder, struct.pack('<56xQ', data)), (data, bytes(range(0x30))),
              (rcfg, struct.pack('<10xB', 1 if notify else 0)), (lis, bytes(lisb))]
    for h, e in ((hR, r), (hA, a), (hB, b)):
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
    st = []
    for k, h in enumerate((hR, hA, hB)):
        ok = k < found
        cur = links if ok else links + 2 * 0x30
        st += [(ADV, k, 1, 0, 8, cur), (ADV, k, 8, 0, 8, cur), (ADV, k, 3, 0x48, 4, h if ok else 0xFFFFFFFF),
               (ADV, k, 0, 0x28, 8, 0)]     # x8 = x1: the iterator is also the result
    st.append((SEND, 0, 2, 0, 4, hR))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': st}))
