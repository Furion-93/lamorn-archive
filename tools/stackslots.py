"""Which stack arguments an original function reads (the 9th integer argument and on).

    .venv\\Scripts\\python tools\\stackslots.py <addr> ...      (bytes read per 8-byte slot)

equiv.py compares these words at every call; drafts of gen_ctor lost them in about 100 sources because
callee_stackargs counted `ldp` as one slot and nothing compared them.
"""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))


def slots(code):
    """code: the bytes of a function -> per incoming 8-byte stack slot the mask of the bytes it loads before it
    writes them (0: not read). Loads through x29 and through sp count, with the whole frame set up"""
    words = struct.unpack('<%dI' % (len(code) // 4), code[:len(code) & ~3])
    frame, fp = 0, None
    for w in words[:24]:
        if w & 0xFF8003FF == 0xD10003FF:                                # sub sp, sp, #imm
            frame += (w >> 10 & 0xFFF) << (12 if w >> 22 & 1 else 0)
        elif w & 0x3BC003E0 == 0x298003E0:                              # stp .., [sp, #-n]!
            i = (w >> 15 & 127) - (w >> 14 & 128)
            frame += max(0, -i << (2 + (w >> 30) if w >> 26 & 1 else 2 + (w >> 31)))
        elif w & 0x3B600FE0 == 0x38000FE0:                              # str .., [sp, #-n]!
            frame += max(0, (w >> 11 & 512) - (w >> 12 & 511))
        elif w & 0xFFC003FF == 0x910003FD and fp is None:               # add x29, sp, #imm
            fp = frame - (w >> 10 & 0xFFF)
        elif w & 0xFC000000 == 0x94000000:                              # the first call: the prologue is over
            break
    got, put = {}, set()
    if not frame:
        return ()
    for w in words:
        rn = w >> 5 & 31
        if rn != 31 and (rn != 29 or fp is None):
            continue
        if w & 0x3B000000 == 0x39000000:                                # ldr / str, unsigned offset
            v, op = w >> 26 & 1, w >> 22 & 3
            size = 4 if v and op > 1 else w >> 30
            load, at = op & 1 if v else op, [((w >> 10 & 0xFFF) << size, 1 << size)]
        elif w & 0x3B800000 == 0x29000000:                              # ldp / stp
            size = 2 + (w >> 30) if w >> 26 & 1 else 2 + (w >> 31)
            i = (w >> 15 & 127) - (w >> 14 & 128)
            load, at = w >> 22 & 1, [(i << size, 1 << size), (i + 1 << size, 1 << size)]
        else:
            continue
        for o, n in at:
            o -= fp if rn == 29 else frame
            for b in range(max(o, 0), min(o + n, 512)):
                if not load:
                    put.add(b)
                elif b not in put:
                    got[b >> 3] = got.get(b >> 3, 0) | 0xFF << 8 * (b & 7)
    return tuple(got.get(k, 0) for k in range(max(got) + 1)) if got else ()


def main():
    from common import BASE, find_function, load_functions, open_orig
    m, funcs = open_orig(), load_functions()
    for a in sys.argv[1:]:
        f = find_function(funcs, a)
        s = slots(bytes(m.image[f.addr - BASE:f.addr - BASE + f.size]))
        print('0x%X %s: %s' % (f.addr, f.label, ' '.join('%d:%016X' % x for x in enumerate(s)) or 'none'))


if __name__ == '__main__':
    main()
