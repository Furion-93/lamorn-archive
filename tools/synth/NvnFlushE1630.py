# Entry states for Fn_71000E1630 and Fn_710001E270 (they share 3/4 of their code): flush the dirty state bits of
# a render state object (self +0xAC4 / +0xCB8) through the NVN command functions. Each call goes through a
# GOT entry to a variable holding the NVN function pointer (0x710182D038.., set by the loader); left as
# generated memory, the target is unknown and equiv compares every argument register, also the leftovers
# (weak '? argument' on s0..s2 and x2). Here each variable points at a done function that reads exactly the
# integer argument registers the call passes (equiv's live(): x0..x(n-1), no float registers), so the
# leftovers are not compared; the object itself and the rest of memory stay generated (a seed per state).
# One exception: the call through 0x7101823718 also gets a frame buffer in x3 (compared by address, which differs
# with the frame layout); its stand-in reads x0..x2 only.
#   tools/synthsnap.py 0x71000E1630 tools/synth/NvnFlushE1630.py   (0x710001E270: NvnFlush1E270.py)
#   tools/equiv.py 0x71000E1630 --real --no-step-in --no-build
import random
import struct

A = 0x7700000000
PROG = 0x7800000000
# the int arguments of the calls through each GOT entry (from the generated sources; 0x7101823718 also gets a frame
# buffer in x3, see above)
ARGS = {0x7101823588: 2, 0x7101823590: 5, 0x7101823598: 3, 0x71018235A8: 3, 0x71018235B0: 2, 0x71018235C0: 6,
        0x71018235D0: 2, 0x71018235D8: 2, 0x71018235E0: 2, 0x71018235E8: 2, 0x71018235F0: 2, 0x71018235F8: 4,
        0x7101823608: 2, 0x7101823610: 2, 0x7101823618: 2, 0x7101823620: 2, 0x7101823630: 2, 0x7101823638: 2,
        0x7101823640: 2, 0x7101823648: 2, 0x7101823650: 3, 0x7101823658: 5, 0x71018236D0: 2, 0x71018236D8: 2,
        0x71018236E0: 2, 0x71018236E8: 2, 0x71018236F0: 2, 0x71018236F8: 2, 0x7101823700: 3, 0x7101823708: 3,
        0x7101823718: 3, 0x7101823720: 5, 0x7101823738: 5, 0x7101823740: 5, 0x7101823760: 6, 0x7101823768: 6,
        0x71018237A0: 4, 0x71018237A8: 4, 0x71018237B0: 3, 0x71018237B8: 3, 0x71018237C0: 3, 0x71018237C8: 2,
        0x71018237D0: 2, 0x71018237D8: 2, 0x71018237E8: 2, 0x71018237F0: 2}
# the variables the GOT entries point to
VARS = {0x7101823588: 0x710182D038, 0x7101823590: 0x710182D040, 0x7101823598: 0x710182D048,
        0x71018235A8: 0x710182D0B0, 0x71018235B0: 0x710182D0B8, 0x71018235C0: 0x710182D0E8,
        0x71018235D0: 0x710182D100, 0x71018235D8: 0x710182D108, 0x71018235E0: 0x710182D110,
        0x71018235E8: 0x710182D180, 0x71018235F0: 0x710182D198, 0x71018235F8: 0x710182D1A8,
        0x7101823608: 0x710182D1B8, 0x7101823610: 0x710182D1C0, 0x7101823618: 0x710182D1C8,
        0x7101823620: 0x710182D1D0, 0x7101823630: 0x710182D200, 0x7101823638: 0x710182D208,
        0x7101823640: 0x710182D210, 0x7101823648: 0x710182D218, 0x7101823650: 0x710182D220,
        0x7101823658: 0x710182D228, 0x71018236D0: 0x710182D2D8, 0x71018236D8: 0x710182D2E0,
        0x71018236E0: 0x710182D2E8, 0x71018236E8: 0x710182D2F0, 0x71018236F0: 0x710182D2F8,
        0x71018236F8: 0x710182D300, 0x7101823700: 0x710182E748, 0x7101823708: 0x710182E750,
        0x7101823718: 0x710182E740, 0x7101823720: 0x710182EA38, 0x7101823738: 0x710182EA28,
        0x7101823740: 0x710182EA30, 0x7101823760: 0x710182E6D0, 0x7101823768: 0x710182E6D8,
        0x71018237A0: 0x710182D3B8, 0x71018237A8: 0x710182D3D0, 0x71018237B0: 0x710182D410,
        0x71018237B8: 0x710182D418, 0x71018237C0: 0x710182D420, 0x71018237C8: 0x710182D428,
        0x71018237D0: 0x710182D438, 0x71018237D8: 0x710182D440, 0x71018237E8: 0x710182D458,
        0x71018237F0: 0x710182D460}
# done functions that read exactly x0..x(n-1) (no float registers), by n
STAND_IN = {2: [0x71000177D4, 0x7100017A9C, 0x7100017B04, 0x7100017BC4, 0x7100017BD4, 0x7100017C08, 0x7100024638,
                0x71000168A0, 0x7100015AE8, 0x710000297C],
            3: [0x7100041C5C, 0x7100043214, 0x7100062E8C, 0x7100068B34, 0x710006EDD0, 0x7100089D98, 0x71000972B4,
                0x71000CDC10, 0x71000CE0B0, 0x71000D9714],
            4: [0x710005F9CC, 0x710007EE30, 0x71000A4E00, 0x7100109720, 0x710010C0F0],
            5: [0x710006D3E0, 0x710007FA0C, 0x71000CDFE0, 0x710011235C, 0x7100122E90],
            6: [0x710007EDF4, 0x71003A2E90, 0x7100578484, 0x71006F243C]}

FIXED = []
_used = {}
for got in sorted(ARGS):
    n = ARGS[got]
    k = _used.get(n, 0)
    _used[n] = k + 1
    FIXED.append((VARS[got], struct.pack('<Q', STAND_IN[n][k % len(STAND_IN[n])])))

STATES = []
rnd = random.Random(1630)
for k in range(160):
    regs = {0: A + k * 0x100000}
    for r in range(1, 8):
        regs[r] = rnd.choice((0, 1, 2, 3, 7, 0x10, rnd.randrange(1 << 16)))
    # Fn_710001F770 returns the bound program; its count at +0x70 sizes a copy loop into a 16-entry frame buffer
    # (sp+0x88): a generated count runs over the saved registers (undefined behaviour, the two frames differ)
    prog = PROG + k * 0x1000
    ret = [(0x710001F770, 0, 0, 0 if k % 23 == 5 else prog)]
    chunks = list(FIXED) + [(prog + 0x70, struct.pack('<i', rnd.choice((0, 1, 2, 3, 5, 8, 16, -1))))]
    STATES.append((regs, chunks, {'ret': ret}))
