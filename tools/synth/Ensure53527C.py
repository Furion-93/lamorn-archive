# Entry states for Ensure53527C (0x710053527C): holders with and without a set; for a new set (operator new
# returns a fixed buffer) the stubbed fill gives it a source array and a count, the stubbed resize an entry
# array of 0..3 entries, and in some states a callee swaps another set into the holder (destroyed and freed
# through the heap regions: one allocator, Free a bare `ret`).
#   tools/synthsnap.py 0x710053527C tools/synth/Ensure53527C.py
#   tools/equiv.py 0x710053527C --real --no-step-in
import struct

A = 0x7700000000
NEW = 0x710001B840
FILL = 0x71005354CC
RESIZE = 0x71005358FC
RET = 0x710006D674
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    holder, owner, src, setbuf, entries, source, other, cur = [base + k * 0x100000 for k in range(8)]
    has = case % 4 == 3
    chunks = [(holder, struct.pack('<Q', cur if has else 0)), (setbuf, bytes(0x60)), (cur, bytes(0x60)),
              (entries, bytes(0x40)), (source, bytes(range(0x40)))]
    n = [0, 1, 2, 3][case % 4]
    mem = [(FILL, 0, 1, 0x10, 4, 5 + case), (FILL, 0, 1, 0x18, 8, source),
           (RESIZE, 0, 0, 0, 4, n), (RESIZE, 0, 0, 8, 8, entries)]
    if case % 3 == 1:
        mem.append((RESIZE, 0, None, holder, 8, other))
    if case == 8:
        mem.append((RESIZE, 0, None, holder, 8, setbuf))   # the holder already has this set
    regown, alloc, avt = A + 0xF000000, A + 0xF100000, A + 0xF200000
    chunks += [(0x710182C348, struct.pack('<QQQ', A, 0, regown)), (0x710182C368, struct.pack('<Q', 0)),
               (regown, struct.pack('<Q', alloc) * 256), (alloc, struct.pack('<Q', avt)), (avt, struct.pack('<Q', RET) * 8)]
    calls = {'mem': mem, 'ret': [(NEW, 0, 0, setbuf)]}
    STATES.append(({0: holder, 1: owner, 2: src}, chunks, calls))
