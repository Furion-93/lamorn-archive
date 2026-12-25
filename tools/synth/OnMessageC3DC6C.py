# Entry states for OnMessageC3DC6C (0x7100C3DC6C), hand-made: every handled message id (and one that is not)
# with the values 0, 1 and 2, on a component whose definition has connections for both sent states (and
# one for another state). FireConnection is a stub that marks the connection it fires:
#   tools/synthsnap.py 0x7100C3DC6C tools/synth/OnMessageC3DC6C.py
#   tools/equiv.py 0x7100C3DC6C --real
import struct

A = 0x7700000000
FIRE = 0x71000E9EE0
IDS = [0x271A, 0x271B, 0x272C, 0x2737, 0x2748, 0x2749, 0x274B, 0x2766, 0x2750]
STATES_ = [0x94C40385, 0x12345678, 0x9F98949D, 0x94C40385]

STATES = []
for k, (mid, val) in enumerate((m, v) for m in IDS for v in (0, 1, 2)):
    W = A + k * 0x100000
    self, ctx, msg, df, conns, ent, ref = (W + i * 0x1000 for i in range(7))
    c = bytearray(0x700)
    struct.pack_into('<QI', c, 0x10, df, 0x4400 + k)
    struct.pack_into('<Q', c, 0x20, ent)
    c[0x6F0:0x6F7] = bytes([0xAA] * 7)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, len(STATES_), 0, conns)
    cb = bytearray(0x40 * len(STATES_))
    for i, st in enumerate(STATES_):
        struct.pack_into('<II', cb, i * 0x40, st, 0x100 + i)
    e = bytearray(0x40)
    struct.pack_into('<Q', e, 0x38, ref)
    chunks = [(self, bytes(c)), (df, bytes(d)), (conns, bytes(cb)), (ent, bytes(e)),
              (ref, bytes(range(0x30))), (msg, struct.pack('<Qii', 0, val, mid)), (ctx, bytes(0x10))]
    calls = {'ret': [(FIRE, n, 0, 0) for n in range(4)],
             'mem': [(FIRE, n, 2, 0x28, 8, 0xF00 + n) for n in range(4)]}  # marks the fired connection
    STATES.append(({0: self, 1: ctx, 2: msg}, chunks, calls))
