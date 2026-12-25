# Entry states for Source12361A0::Fill (0x71012361A0), hand-made: the record empty or set, the state 5 or
# not; the stubbed copy constructor (0x710034A094, first call) may set the record's mHas and the inner
# object's mHas (the original reloads them after the call, so the assignment paths are reachable), and may
# clear the local copy's mHas ('stack' through x0):
#   tools/synthsnap.py 0x71012361A0 tools/synth/FillOptional12361A0.py
#   tools/equiv.py 0x71012361A0 --real --no-step-in
import struct

A = 0x7700000000
COPY = 0x710034A094
STATES = []
for case in range(16):
    base = A + case * 0x1000000
    self, out = base, base + 0x100000
    has0 = case == 1
    state = 5 if case != 2 else 4
    mem, st = [], []
    if case >= 3:
        rec_has, obj_has, loc_has = (case >> 1) & 1, (case >> 2) & 1, (case >> 3) & 1 or case == 3
        mem = [(COPY, 0, None, out + 0x4b8, 1, rec_has), (COPY, 0, None, out + 0x4a8, 1, obj_has)]
        st = [(COPY, 0, 0, 0x4a8, 1, 1 if loc_has else 0)]
    o = bytearray(0x4c0)
    o[0x4b8] = has0
    o[0x4a8] = 1
    o[0x4b0:0x4b3] = b'\x07\x08\x09'
    s = bytearray(0xCE8)
    struct.pack_into('<i', s, 0xCE0, state)
    chunks = [(self, bytes(s)), (out, bytes(o))]
    STATES.append(({0: self, 1: base + 0xA00000, 2: base + 0xB00000, 3: out}, chunks,
                   {'mem': mem, 'stack': st}))
