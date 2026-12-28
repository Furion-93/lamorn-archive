// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in) __asm__("Fn_710081DE00");
AllocSize MeasureProperties61AE10(CInputStream& in) __asm__("_Z23MeasureProperties61AE10R12CInputStream");

AllocSize MeasureProps6F0DA4(CInputStream& in) __asm__("Fn_71006F0DA4");

// 0x71006F0DA4
AllocSize MeasureProps6F0DA4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1FB41B6B:
            r = MeasureProperties61AE10(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xC709D7DB:
            acc = Fn_710081DE00(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
