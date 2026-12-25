# Entry states for LoadTagged3D48E4 (0x71003D48E4), hand-made: a stream in memory or not (Read stubbed: it
# writes the word at x1), in native order or not (then the tag comes from ReadLong 0x71001024D4, swapped);
# the stubbed id loader writes a count of 0..4 ids (all negative or one not) and an old part (deleted through
# vtable + 8 when it is replaced); tags 'CCAD' (operator new + Init3D4C4C), 'CCAT' (Fn_71003D4C00 returns
# the new part at x8, once the old one) and another one.
#   tools/synthsnap.py 0x71003D48E4 tools/synth/LoadTagged3D48E4.py
#   tools/equiv.py 0x71003D48E4 --real --no-step-in
import struct

A = 0x7700000000
IDS, NEW, CCAD, CCAT = 0x71003D4A70, 0x710001B840, 0x71003D4C4C, 0x71003D4C00
READ, READLONG = 0x71000D4AC0, 0x71001024D4
FN = 0x710034F2A0      # a big one-argument function as the vcall target (too big for AUTO): the call stays a stub
CCAD_TAG, CCAT_TAG = 0x43434144, 0x43434154
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, ins, data, ids, old, new, made, vt, svt = [base + k * 0x100000 for k in range(9)]
    mem = case % 4 != 3
    native = case % 5 != 4
    tag = [CCAD_TAG, CCAT_TAG, 0x12345678][case % 3]
    n = [2, 3, 1, 4, 2, 0][case % 6]
    hit = case % 6 != 5 and case != 2
    have_old = case % 2 == 0
    idv = [-1 - k for k in range(n)]
    if hit and n:
        idv[case % n] = case
    raw = tag if native else int.from_bytes(struct.pack('>I', tag), 'little')
    s = bytearray(0x40)
    struct.pack_into('<QQQQQ', s, 0, svt, 0, 0x100, 0x100, data)
    s[0x29] = 1 if mem else 0
    struct.pack_into('<Qi', s, 0x30, 0, 1 if native else 0)
    chunks = [(vt, struct.pack('<4Q', *([FN] * 4))), (svt, struct.pack('<8Q', *([FN] * 8))), (ins, bytes(s)),
              (data, struct.pack('<II', 0xAAAA0000 + case, raw)), (self_, bytes(0x18)),
              (ids, struct.pack('<%di' % max(n, 1), *(idv or [0]))), (old, struct.pack('<Q', vt)),
              (new, bytes(0x30)), (made, struct.pack('<Q', vt))]
    st = [(IDS, 0, None, self_, 4, n), (IDS, 0, None, self_ + 8, 8, ids)]
    if have_old:
        st.append((IDS, 0, None, self_ + 0x10, 8, old))
    calls = {'mem': st, 'ret': [(NEW, 0, 0, new), (READLONG, 0, 0, int.from_bytes(struct.pack('>I', tag), 'little'))],
             'stack': [(READ, 0, 1, 0, 4, 0xAAAA0000 + case), (READ, 1, 1, 0, 4, raw),
                       (CCAT, 0, 8, 0, 8, old if case == 4 else made)]}
    STATES.append(({0: self_, 1: ins}, chunks, calls))
