# Entry states for StreamedSource::MakeInfo (0x71000BA01C), hand-made: x0 the source (+8 its asset, or null; the
# asset's pool slot +0x40), x8 the result. FindAssetSource (stubbed) gives a weak handle (into x8: control, object)
# whose control block has 0 or more strong references and a spin lock (+0x08: spin count, locked) that is free or
# held until the n-th YieldThread / SleepThread; the object (or null) answers GetInfoMaker (vcall +0x60) with a
# maker whose Make (vcall +0x10) returns the info.
#   tools/synthsnap.py 0x71000BA01C tools/synth/StreamedSourceMakeInfo.py
#   tools/equiv.py 0x71000BA01C --real --no-step-in --no-build --max-insns 300000
import random
import struct

FIND = 0x710001A3BC
FN = 0x710034F2A0      # big functions as the vcall targets: stay stubs
FN2 = 0x7100F6CF14
YIELD, SLEEP = '_ZN2nn2os11YieldThreadEv', '_ZN2nn2os11SleepThreadENS_8TimeSpanE'
STATES = []
rnd = random.Random(0xBA01C)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    src, asset, ctl, obj, vt, maker, vt2, out = (base + j * 0x100000 for j in range(8))
    chunks = [(src, struct.pack('<QQ', 0, 0 if k % 9 == 4 else asset)),
              (asset, struct.pack('<64xi', rnd.randrange(-2, 50))),
              (vt, struct.pack('<16Q', *([FN] * 16))), (vt2, struct.pack('<4Q', FN2, FN2, FN2, FN2)),
              (maker, struct.pack('<Q', vt2)), (obj, struct.pack('<Q', vt))]
    spin = (0, 3, 8)[k % 3]
    held = k % 4 == 1
    chunks.append((ctl, struct.pack('<Qiiii', vt, spin, 1 if held else 0, rnd.randrange(1, 4),
                                    rnd.choice((0, 1, 2, -1)))))
    stack = [(FIND, 0, 8, 0, 8, ctl), (FIND, 0, 8, 8, 8, 0 if k % 7 == 3 else obj)]
    ret = [(FN, 0, 0, maker), (FN2, 0, 0, rnd.getrandbits(64))]
    mem = []
    if held:
        mem = [(f, n, None, ctl + 0xC, 4, 0) for f in (YIELD, SLEEP) for n in range(4)]
    STATES.append(({0: src, 8: out}, chunks, {'stack': stack, 'ret': ret, 'mem': mem}))
