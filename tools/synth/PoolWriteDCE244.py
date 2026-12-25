# Entry states for PoolSliceDCE244::Write (0x7100DCE244), hand-made: the audio engine global (0x71018513A0)
# points to an engine whose mutex sits at +0x298; the slice (offset +0x10, size +0x14) over a pool buffer
# (base +0x00, pool +0x10) gets writes that fit, end exactly at its size, or overrun it (null, no copy).
#   tools/synthsnap.py 0x7100DCE244 tools/synth/PoolWriteDCE244.py
#   tools/equiv.py 0x7100DCE244 --real --no-step-in
import struct

A = 0x7700000000
GLOBAL = 0x71018513A0
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    slice_, buf, eng, src = base, base + 0x100000, base + 0x200000, base + 0x300000
    size = 0x400 + 0x40 * case
    offset = [0, 0x10, 0x3F0, 0x100, 0, 0x200, 0x8, 0x380, 0x500, 0x20, 0x40, 0x100][case]
    n = [0x10, 0x20, 0x10, 0x300, size, 0x300, 0x10, 0x100, 0x10, size - 0x20, 0x30, 0x10][case]
    chunks = [(GLOBAL, struct.pack('<Q', eng)), (eng, bytes(0x300)),
              (slice_, struct.pack('<8xQII', buf, 0x1000 * (case + 1), size)),
              (buf, struct.pack('<QQ', base + 0x400000, 0) + bytes(0x40)),
              (src, bytes(range(256)))]
    if case in (6, 11):
        offset, n = size - 8, 9 if case == 6 else 0x100     # one byte too far, far too far
    STATES.append(({0: slice_, 1: offset, 2: src, 3: n}, chunks))
