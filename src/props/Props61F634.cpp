// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasureProps61F634(CInputStream& in) __asm__("Fn_710061F634");

// 0x710061F634
AllocSize MeasureProps61F634(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x021E851E:
            number = ReadLongRare2(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);
            if (r.mSize != 0) {
                r.mAlign = r.mAlign > 1 ? r.mAlign : 1;  // count 1999
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    return acc;
}
