# Entry states for FireThresholds117E2C (0x7100117E2C), hand-made: a component (+0x10 definition with connections of
# 0x40 bytes, +0x9C kind) whose threshold connections (state 0x76B9A40B, +0x20 {value, direction}) lie before, in, at
# both ends of and behind the range covered, plus the enter / leave states of every transition.
#   tools/synthsnap.py 0x7100117E2C tools/synth/FireThresholds117E2C.py
#   MP4_EQUIV_POINTEE_AT=0x71000E9EE0=0x10 tools/equiv.py 0x7100117E2C --real --no-step-in
# (FireConnection's argument block has 0x10 bytes; behind it lie other locals)
import struct

A = 0x7700000000
NULLRES, NULLGOT = 0x7101825338, 0x7101822E08
THRESHOLD, ENTER, LEAVE = 0x76B9A40B, 0xEA9F5B1A, 0x6D13A268


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def state(case, kind, transition, a, b, conns):
    """conns: (state, value, direction) or a state"""
    base = A + case * 0x1000000
    self_, df, ent, ref, cs, info, vt = [base + k * 0x10000 for k in range(7)]
    s = bytearray(range(1, 0xC9))
    struct.pack_into('<Q', s, 0x10, df)
    struct.pack_into('<I', s, 0x18, 0x7700 + case)
    struct.pack_into('<Q', s, 0x20, ent)
    s[0x9C] = kind & 0x3F | (case & 3) << 6
    e = bytearray(0x40)
    struct.pack_into('<I', e, 0x18, 0x5500 + case)
    struct.pack_into('<Q', e, 0x38, ref)
    cb, ib = b'', b''
    for k, c in enumerate(conns):
        st, v, d = c if isinstance(c, tuple) else (c, 0.0, 0)
        o = bytearray(0x40)
        struct.pack_into('<II', o, 0, st, 0x900 + k)
        struct.pack_into('<Q', o, 0x20, info + 0x20 * k)
        cb += bytes(o)
        ib += struct.pack('<QfI', 0, v, d) + bytes(0x10)
    chunks = [(self_, bytes(s)), (df, bytes(0x30) + struct.pack('<iiQ', len(conns), 0, cs)), (ent, bytes(e)),
              (ref, bytes((3 * k + case) & 0xFF for k in range(0x30))), (cs, cb + bytes(0x40)), (info, ib + bytes(16)),
              (NULLRES, struct.pack('<Qq', vt, 1000)), (NULLGOT, struct.pack('<Q', NULLRES))]
    return ({0: self_, 1: base + 0x800000, 2: transition}, chunks, {}, {0: fbits(a), 1: fbits(b)})


T = THRESHOLD
MIX = [(T, 1.0, 0), ENTER, (T, 1.5, 1), (T, 2.0, 2), LEAVE, (T, 0.5, 0), 0x1234, (T, 3.0, 0), (T, 2.0, 1), (T, 3.5, 0),
       ENTER, (T, 1.0, 1), (T, 2.5, 3)]
STATES = [
    state(0, 1, 1, 1.0, 3.0, MIX), state(1, 0, 2, 3.0, 1.0, MIX), state(2, 1, 4, 0.0, 2.0, MIX),
    state(3, 0, 5, 3.5, 1.5, MIX), state(4, 2, 4, 1.0, 3.0, MIX), state(5, -1, 0, 1.0, 3.0, MIX),
    state(6, 1, 3, 1.0, 1.0, MIX), state(7, 1, 1, 0.0, 9.0, []), state(8, 0, 4, 9.0, 0.0, [LEAVE, ENTER]),
    state(9, 1, 5, 0.999995, 2.999995, MIX), state(10, 0, 7, 2.000005, 0.500005, MIX), state(11, 1, 2, 2.0, 1.0, MIX),
]
