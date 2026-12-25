# Entry states for CollectIdsEEE710 (0x7100EEE710), hand-made: no source, or a source whose stubbed
# Collect (vtable +0x18, a big stand-in function) fills the stack list with 0..6 ids (or a negative
# count); new[] returns a fixed block so the copied ids are compared; the old array is freed.
#   tools/synthsnap.py 0x7100EEE710 tools/synth/CollectIdsEEE710.py
#   tools/equiv.py 0x7100EEE710 --real --no-step-in
import struct

A = 0x7700000000
FN = 0x7100F6CF14      # stand-in vcall target, stays a stub
NEW = 0x71000227C0
STATES = []
for case, n in enumerate([None, 0, 1, 2, 3, 4, 5, 6, -2, 6, 3, 1]):
    base = A + case * 0x1000000
    src, vt, out, old, blk = [base + k * 0x100000 for k in range(5)]
    chunks = [(vt, struct.pack('<4Q', FN, FN, FN, FN)), (src, struct.pack('<Q', vt)),
              (out, struct.pack('<iiQ', 7, 9, old)), (old, bytes(0x40)), (blk, bytes(0x40))]
    st = []
    if n is not None:
        st.append((FN, 0, 2, 0, 4, n & 0xFFFFFFFF))
        for i in range(6):
            st.append((FN, 0, 2, 8 + 8 * i, 8, 0x1000000000 * (case + 1) + 0x3000000 * (i + 1)))
    calls = {'stack': st, 'ret': [(NEW, 0, 0, blk)]}
    STATES.append(({0: base + 0xA00000, 1: src if n is not None else 0, 2: out}, chunks, calls))
