// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
NOCAPTURE AllocSize Fn_71011D4500(AllocSize* acc, CInputStream& in) __asm__("Fn_71011D4500");
AllocSize Fn_71011D5084(CInputStream& in) __asm__("Fn_71011D5084");

AllocSize Fn_71011D4074(CInputStream& in) __asm__("Fn_71011D4074");

// 0x71011D4074
AllocSize Fn_71011D4074(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA86D9793:
            r = Fn_7100154340(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0xA8DC8A4B:
            r = Fn_71011D5084(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x4034C3B6:
            r = Fn_71011D5084(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x88BD4408:
            acc = Fn_71011D4500(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
