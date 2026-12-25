# Entry states for UpdateScale3E2DDC (0x71003E2DDC), hand-made: modes 0, 1, 2 and 3; the owner (the
# component's handle) is also the 0x228A335D entity, with a parent (+0xC8) holding the controller (+0x2E8),
# a 0x02C9D30B entity (+0xD8) with 0..2 listeners (member function pointers, non-virtual) and a scale that
# is unset, equal to the new one or another; a mode entity of kind 0, 1 or 2; the owner's override (+0x450)
# on or off; a current entry whose factor (vtable + 0x188) has an extra factor or not. Every GetTypeId
# (vtable + 0x10) is a stub per entity kind that returns its type.
#   tools/synthsnap.py 0x71003E2DDC tools/synth/UpdateScale3E2DDC.py
#   tools/equiv.py 0x71003E2DDC --real --no-step-in
import random
import struct
import sys
import os

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
from synthsnap import fbits  # noqa: E402

A = 0x7700000000
T_MAIN, T_SCALED, T_OTHER = 0x710034F2A0, 0x71004E35EC, 0x7100601520     # big one-argument stubs (GetTypeId)
T_FACTOR = 0x710064549C                                                    # GetFactor
LISTEN = 0x7100090BA4      # a big three-argument function (this, world, scale) as the member function: a stub
RETS = ([(T_MAIN, n, 0, 0x228A335D) for n in range(8)] + [(T_SCALED, n, 0, 0x02C9D30B) for n in range(4)] +
        [(T_OTHER, n, 0, 0x12345678) for n in range(8)])
STATES = []
rnd = random.Random(13)


def f32(v):
    return struct.unpack('<f', struct.pack('<f', v))[0]


def entry(world, handle, obj):
    return (world + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', obj, 0))


def entity(vt, handle, size):
    e = bytearray(size)
    struct.pack_into('<Q', e, 0, vt)
    struct.pack_into('<I', e, 0x18, handle)
    e[0x1C] = 2
    return e


for case in range(12):
    base = A + case * 0x1000000
    (self_, world, cfg, owner, parent, scaled, modee, ctrl, out, slots, eobj, fac, lst, vmain, vscaled, vother,
     veobj, a3) = [base + k * 0x80000 for k in range(18)]
    hO, hP, hS, hM = 0x10010 + case, 0x10030, 0x10040, 0x10050
    mode = [1, 1, 1, 1, 1, 1, 1, 0, 2, 3, 1, 0][case]
    kind = case % 3
    over = case in (2, 5)
    has_extra = case % 2 == 1
    nlis = [0, 1, 2][case % 3]
    s = bytearray(0x98)
    struct.pack_into('<Q', s, 0x08, cfg)
    struct.pack_into('<I', s, 0x18, hO)
    struct.pack_into('<I', s, 0x20, hM)
    c = bytearray(0x1E0)
    for off, v in ((0x88, 2.5), (0x100, 1.25), (0x178, 0.75)):
        struct.pack_into('<f', c, off + 0x60, v)
    o = entity(vmain, hO, 0x460)
    struct.pack_into('<I', o, 0xC8, hP)
    struct.pack_into('<I', o, 0xD8, hS)
    struct.pack_into('<Q', o, 0xF8, slots)
    struct.pack_into('<i', o, 0x100, 1)
    struct.pack_into('<Qf', o, 0x420, 0xABCD0000 + case, 3.5)
    struct.pack_into('<f', o, 0x444, -1.75 - case)
    struct.pack_into('<f', o, 0x44C, 4.0)
    o[0x450] = 1 if over else 0
    p = entity(vother, hP, 0x2F0)
    struct.pack_into('<Q', p, 0x2E8, ctrl)
    m = entity(vother, hM, 0xB0)
    struct.pack_into('<I', m, 0xA8, kind)
    fb = bytearray(0x78)
    extra = f32(rnd.uniform(-0.5, 2))
    struct.pack_into('<f', fb, 0x64, extra)
    fb[0x75] = 1 if has_extra else 0
    basev = 4.0 if over else [1.25, 0.75, 2.5][kind]
    scale = f32(basev * (f32(extra + 1.0) if has_extra else 1.0))
    sc = entity(vscaled, hS, 0x1B0)
    state = case % 4        # 0: unset, 1: equal, 2, 3: another value
    struct.pack_into('<f', sc, 0xFC, scale if state == 1 else scale + 1.0)
    sc[0x100] = 0 if state == 0 else 1
    struct.pack_into('<i', sc, 0x1A0, nlis)
    struct.pack_into('<Q', sc, 0x1A8, lst)
    li = bytearray(0x20 * 2)
    for k in range(nlis):
        struct.pack_into('<QQQ', li, 0x20 * k, base + 0x900000 + k * 0x100, LISTEN, 0)
    chunks = [(self_, bytes(s)), (cfg, bytes(c)), (owner, bytes(o)), (parent, bytes(p)), (modee, bytes(m)),
              (scaled, bytes(sc)), (lst, bytes(li)), (ctrl, struct.pack('<Q', out)), (out, bytes(0x4E0)),
              (slots, struct.pack('<QQQQ', 0, 0, eobj, 0)), (eobj, struct.pack('<Q', veobj)), (fac, bytes(fb)),
              (vmain, struct.pack('<3Q', 0, 0, T_MAIN)), (vscaled, struct.pack('<3Q', 0, 0, T_SCALED)),
              (vother, struct.pack('<3Q', 0, 0, T_OTHER)), (veobj, struct.pack('<50Q', *([0] * 49 + [T_FACTOR]))),
              entry(world, hO, owner), entry(world, hP, parent), entry(world, hS, scaled), entry(world, hM, modee)]
    rets = RETS + [(T_FACTOR, 0, 0, fac)]
    STATES.append(({0: self_, 1: world, 2: mode, 3: a3}, chunks, {'ret': rets}, {0: fbits(0.5 + case)}))
