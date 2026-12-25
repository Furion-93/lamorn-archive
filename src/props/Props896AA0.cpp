// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
NOCAPTURE AllocSize Fn_7100896CA0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100896CA0");

AllocSize Fn_7100896AA0(CInputStream& in) __asm__("Fn_7100896AA0");

// 0x7100896AA0
AllocSize Fn_7100896AA0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCB5AA3D3:
            r = Fn_7100154340(in);
            if (r.mSize != 0) {
                acc.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x8DE20293:
            acc = Fn_7100896CA0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
