# Entry states for Init8AC080 (0x71008AC080), hand-made: the 7 MB object it constructs (generated inputs
# give it no region that large) filled with a pattern, so every store it leaves out shows; the handle the
# stubbed Fn_71008AC230 writes at x0 and the stubbed results are distinct values.
#   tools/synthsnap.py fn_71008AC080 tools/synth/Init8AC080.py
#   tools/equiv.py fn_71008AC080 --real --no-step-in --max-insns 3000000
A = 0x7700000000
SIZE = 0x6F0300
STATES = []
for case in range(2):
    self_ = A + case * 0x1000000
    fill = bytes([0xA5 + case]) * SIZE
    calls = {'stack': [(0x71008AC230, 0, 0, 0, 8, 0x1122334455667788 + case), (0x71008AC230, 0, 0, 8, 8, 0x0A0B0C0D0E0F0102)],
             'ret': [(0x71001092E0, 0, 0, 0x7712345000 + case), (0x71008AC5E0, 0, 0, 0x7745678000)]}
    STATES.append(({0: self_}, [(self_, fill)], calls))
    calls['stack'] += [(fn, n, r, 0, 0, 0) for fn in (0x71008AC560, 0x71008AC230, 0x71001092E0, 0x71008AC330, 0x71008AC5E0,
                       0x71008AC664, 0x71008AC830, 0x71008AC3F8, 0x71008AC774, 0x71008AC6E8) for n in range(2) for r in range(9)]
