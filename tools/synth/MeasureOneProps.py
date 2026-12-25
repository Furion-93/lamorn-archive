# Entry states for measuring passes with one property measured by another pass (Props00690684.cpp & co.):
# the streams of MeasureCountProps.py with SYNTH_NOCOUNT=1, plus the measured {alignment, size} results the
# stubbed callee SYNTH_CALLEE (hex address) returns in x0/x1: sizes 0 and non-zero, alignments 1 to 16.
#   SYNTH_IDS=9F922DB8 SYNTH_CALLEE=71006907D8 tools/synthsnap.py Fn_7100690684 tools/synth/MeasureOneProps.py
#   tools/equiv.py Fn_7100690684 --real --no-step-in --max-insns 200000
# SYNTH_COUNT=1: the case reads a u32 count itself and calls the callee once per element (Props005A79B4.cpp):
#   SYNTH_COUNT=1 SYNTH_IDS=1FE775C2 SYNTH_CALLEE=71005683EC tools/synthsnap.py Fn_71005A79B4 tools/synth/MeasureOneProps.py
import os
import runpy

if not os.environ.get('SYNTH_COUNT'):
    os.environ['SYNTH_NOCOUNT'] = '1'
CALLEE = int(os.environ['SYNTH_CALLEE'], 16) | 0x7100000000
BASE = runpy.run_path(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'MeasureCountProps.py'))
RESULTS = [(8, 0x48), (1, 0), (16, 0x130), (4, 0x1C), (2, 0), (32, 0)]
STATES = []
for case, (regs, chunks, calls) in enumerate(BASE['STATES']):
    calls = dict(calls)
    ret = []
    for k in range(12):
        align, size = RESULTS[(case + k) % len(RESULTS)]
        ret += [(CALLEE, k, 0, align), (CALLEE, k, 1, size)]
    calls['ret'] = ret
    STATES.append((regs, chunks, calls))
