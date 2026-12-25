# Entry states for FireFlagStates47C298 (0x710047C298), hand-made: flag bytes that set one, several or all of
# bits 0-5 and 7 (and the unused bit 6); component definitions with 0 to 5 connections whose states match
# some of the flag states (the last one or none matching); the shared empty resource's count stays above zero
# except in two states, where the last release destroys it (a stub). FireConnection (a stub) leaves the
# arguments it gets on the stack as they were ('stack' entries for what is read back: the owner at x3 + 8).
#   tools/synthsnap.py 0x710047C298 tools/synth/FireFlagStates47C298.py
#   tools/equiv.py 0x710047C298 --real --no-step-in
import struct

A = 0x7700000000
FIRE = 0x71000E9EE0
NULLRES = 0x7101825338
VFN = 0x7100F6CF14     # a big function as the vcall target: too big for AUTO, so the calls stay stubs
STATES_ = [0x4D17CF8B, 0xCA720D25, 0x362ADD44, 0x0C803CA0, 0x07980013, 0x0A7CBA15, 0xFCF4B587]
STATES = []
for case in range(12):
    base = A + case * 0x1000000
    self_, ent, ref, defn, conns, ctx, vt = [base + k * 0x100000 for k in range(7)]
    flags = [0xBF, 0x01, 0x02, 0x84, 0x40, 0x18, 0x20, 0xFF, 0x00, 0x05, 0x9A, 0x63][case]
    n = [5, 1, 3, 2, 0, 4, 2, 5, 1, 3, 4, 2][case]
    s = bytearray(0x28)
    struct.pack_into('<QIIQ', s, 0x10, defn, 0x3A000000 + 0x111 * case, 0, ent)
    e = bytearray(0x40)
    struct.pack_into('<Q', e, 0x38, ref)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, conns)
    c = bytearray(0x40 * max(n, 1))
    for k in range(n):
        st = STATES_[(k * 2 + case) % 7] if (k + case) % 4 else 0x12345678
        struct.pack_into('<II', c, 0x40 * k, st, 0x100 + k)
    count = 1 if case in (3, 9) else 0x1000
    chunks = [(self_, bytes(s)), (ent, bytes(e)), (ref, bytes(range(0x30))), (defn, bytes(d)), (conns, bytes(c)),
              (NULLRES, struct.pack('<Qi', vt, count)), (vt, struct.pack('<4Q', VFN, VFN, VFN, VFN)),
              (base + 0x700000, bytes([flags]))]
    stack = []
    for k in range(24):
        stack += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, NULLRES)]
    STATES.append(({0: self_, 1: ctx, 2: base + 0x700000}, chunks, {'stack': stack}))
