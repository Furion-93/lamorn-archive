# Entry states for StoreMountB798F0 (0x7100B798F0), hand-made: one state per mount kind (rom, user, host,
# sdcard, system, temp) and unknown names; strcmp (stubbed) returns 0 for the matching name only, so every
# branch of the chain runs.
#   tools/synthsnap.py 0x7100B798F0 tools/synth/MountSlotB798F0.py
#   tools/equiv.py 0x7100B798F0 --real --no-step-in
import struct

STRCMP = 0x710138DD90
A = 0x7700000000
NAMES = [b'rom', b'user', b'host', b'sdcard', b'system', b'temp', b'save', b'rom', b'temp', b'cache', b'host', b'system']
STATES = []
for case, nm in enumerate(NAMES):
    base = A + case * 0x1000000
    mount, name = base, base + 0x1000
    kind = [b'rom', b'user', b'host', b'sdcard', b'system', b'temp'].index(nm) if nm in (
        b'rom', b'user', b'host', b'sdcard', b'system', b'temp') else 6
    m = bytearray(0x40)
    struct.pack_into('<Q', m, 0, name)
    m[0x3B] = (case * 37) & 0xFF
    ret = [(STRCMP, k, 0, 1 if k < kind else 0) for k in range(min(kind + 1, 6))]
    ret += [(STRCMP, k, 0, 0xFFFFFFFF) for k in range(kind + 1, 6)] if kind == 6 else []
    if kind == 6:
        ret = [(STRCMP, k, 0, (k + 1) * 3) for k in range(6)]
    STATES.append(({0: mount}, [(mount, bytes(m)), (name, nm + b'\0')], {'ret': ret}))
