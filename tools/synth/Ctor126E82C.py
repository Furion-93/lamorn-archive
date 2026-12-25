# Entry states for Init126E82C (0x710126E82C), hand-made: every message type 0..16 against flag words with
# and without the tested bits (bit 15 for 14, bits 22..25 for 15), the message's on flag set or not; the
# component definition has 0..4 connections whose states match the two fired states (globals
# 0x7101A37B68 / 0x7101A37BB0) or not. FireConnection (a stub) leaves the stack arguments as they were; the
# shared empty resource's count stays above zero except in a few states (its last release is a stub):
#   tools/synthsnap.py 0x710126E82C tools/synth/Ctor126E82C.py
#   tools/equiv.py 0x710126E82C --real --no-step-in
import struct

A = 0x7700000000
FIRE = 0x71000E9EE0
NULLRES = 0x7101825338
VFN = 0x7100F6CF14     # a big function as the vcall target: stays a stub
G14, G15 = 0x7101A37B68, 0x7101A37BB0
S14, S15 = 0x5E1A0B37, 0x23C49D58
FLAGS = [0, 0xFFFFFFFF, 0x8000, 0x00400000, 0x03C00000, 0x7FFF, 0x12345678, 0x0200A001]
STATES = []
for case in range(17 * 3 + 12):
    base = A + case * 0x1000000
    self_, ent, ref, defn, conns, ctx, vt, msg = [base + k * 0x100000 for k in range(8)]
    mtype = case % 17 if case < 51 else (14, 15)[case % 2]
    flags = FLAGS[(case * 5 + case // 17) % len(FLAGS)] if case < 51 else (0x7FFF, 0x00400000)[case % 2]
    n = case % 5
    s = bytearray(0xDC0)
    struct.pack_into('<QIIQ', s, 0x10, defn, 0x3A000000 + 0x111 * case, 0, ent)
    struct.pack_into('<I', s, 0xDBC, flags)
    e = bytearray(0x40)
    struct.pack_into('<Q', e, 0x38, ref)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, n, 0, conns)
    c = bytearray(0x40 * max(n, 1))
    for k in range(n):
        st = [S14, S15, 0x11112222][(k + case) % 3]
        struct.pack_into('<II', c, 0x40 * k, st, 0x100 + k)
    count = 0 if case >= 51 and case % 3 == 0 else 0x1000
    m = bytearray(0x58)
    m[0x4C] = (case // 2) % 2
    struct.pack_into('<i', m, 0x50, mtype if case != 50 else -3)
    chunks = [(self_, bytes(s)), (ent, bytes(e)), (ref, bytes(range(0x30))), (defn, bytes(d)), (conns, bytes(c)),
              (NULLRES, struct.pack('<Qi', vt, count)), (vt, struct.pack('<4Q', VFN, VFN, VFN, VFN)),
              (msg, bytes(m)), (G14, struct.pack('<I', S14)), (G15, struct.pack('<I', S15))]
    stack = []
    for k in range(8):
        stack += [(FIRE, k, 3, 0, 8, 0), (FIRE, k, 3, 8, 8, NULLRES)]
    STATES.append(({0: self_, 1: ctx, 2: base + 0xA00000, 3: msg}, chunks, {'stack': stack}))
