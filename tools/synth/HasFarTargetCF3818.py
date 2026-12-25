# Entry states for HasFarTargetCF3818 (Fn_7100CF3818), hand-made: a world object table (slots at +0x570160),
# linked handles that are empty, stale, dead, of another state or of the component's own group, owners
# whose value source is a stub, and linked targets (FindLinkedTarget0A6F8C, a stub returning the handle)
# near, far, dead or missing. Type hashes come from --real-x0:
#   tools/synthsnap.py 0x7100CF3818 tools/synth/HasFarTargetCF3818.py
#   tools/equiv.py 0x7100CF3818 --real --no-step-in --real-x0 340E196
import struct

A = 0x7700000000
FIND = 0x71000A6F8C
VFN = 0x7100002A38          # some function: every virtual call goes through a stub at this address


def f(v):
    return struct.pack('<f', v)


STATES = []
for case in range(12):
    W = A + case * 0x10000000
    base = W + 0x1000000
    self_, links, sinfo, spos, sgrp, vt = (base + k * 0x1000 for k in range(6))
    chunks = [(vt, struct.pack('<QQQ', VFN, VFN, VFN) + struct.pack('<Q', VFN) * 13)]
    handles = []
    nslot = 0

    def obj(handle, flags, group, owner, info=0):
        global nslot
        o = base + 0x10000 + nslot * 0x1000
        nslot += 1
        b = bytearray(0xA8)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<I', b, 0x18, handle)
        b[0x1C] = flags
        struct.pack_into('<Q', b, 0x20, info)
        g = o + 0x800
        struct.pack_into('<Q', b, 0x30, g)
        struct.pack_into('<Q', b, 0x88, o)              # value source: the object itself (vtable at +0)
        struct.pack_into('<I', b, 0xA0, owner)
        chunks.append((o, bytes(b)))
        chunks.append((g + 0x44, struct.pack('<I', group)))
        chunks.append((W + 0x570160 + (handle & 0x1FFFF) * 16, struct.pack('<QQ', o, 0)))
        return o

    kinds = [['good'], ['empty', 'good'], ['stale', 'good'], ['dead', 'good'], ['state', 'good'],
             ['same', 'good'], ['good', 'good'], ['empty', 'stale', 'dead'], ['good'], ['good'], ['good'],
             ['same', 'state']][case]
    for k, kind in enumerate(kinds):
        h = 0x10000 * (k + 1) + 0x100 + k + case * 8
        if kind == 'empty':
            handles.append(0xFFFFFFFF)
            continue
        owner = 0x20000 + 0x200 + k + case * 8
        obj(owner, 0xDA, 7, 0)
        flags = {'dead': 0xDC, 'state': 0xC2}.get(kind, 0xDA)
        group = 5 if kind == 'same' else 9
        stored = h + 0x40000 if kind == 'stale' else h
        obj(stored, flags, group, owner)
        handles.append(h)
    tgt = 0x30000 + 0x300 + case
    tkind = ['near', 'far', 'none', 'dead', 'noinfo', 'far'][case % 6]
    tinfo, tpos = base + 0x8000, base + 0x9000
    if tkind != 'none':
        obj(tgt, 0xDC if tkind == 'dead' else 0xDA, 1, 0, 0 if tkind == 'noinfo' else tinfo)
    dx, dz = {1: (3.0, 4.8), 5: (6.0, 0.0), 7: (4.5, 4.0), 11: (8.0, 6.0)}.get(case, (1.0, 2.0))  # 32.04, 36, 36.25
    chunks += [(tinfo + 0x38, struct.pack('<Q', tpos)), (tpos + 0x3C, f(1.0 + dx) + f(0.0) + f(2.0 + dz)),
               (sinfo + 0x38, struct.pack('<Q', spos)), (spos + 0x3C, f(1.0) + f(0.0) + f(2.0))]
    s = bytearray(0x100)
    struct.pack_into('<Q', s, 0x20, sinfo)
    struct.pack_into('<Q', s, 0x30, sgrp)
    struct.pack_into('<i', s, 0xF0, len(handles))
    struct.pack_into('<Q', s, 0xF8, links)
    chunks += [(self_, bytes(s)), (sgrp + 0x494, struct.pack('<I', 5)),
               (links, b''.join(struct.pack('<I', h) for h in handles))]
    calls = {'ret': [(FIND, n, 0, 0xFFFFFFFF if tkind == 'none' else tgt) for n in range(4)]}
    STATES.append(({0: self_, 1: W}, chunks, calls))
