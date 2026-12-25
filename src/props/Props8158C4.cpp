// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
void Fn_710066E570(AllocSize* acc, CInputStream& in) __asm__("Fn_710066E570");

AllocSize Fn_71008158C4(CInputStream& in) __asm__("Fn_71008158C4");

// 0x71008158C4
AllocSize Fn_71008158C4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3BB00FA3:
            Fn_710066E570(&acc, in);
            break;
        case 0xCFE618C2:
            r = Fn_7100154340(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
