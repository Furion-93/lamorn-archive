// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100679408(CInputStream& in) __asm__("Fn_7100679408");

AllocSize MeasureProps6792B4(CInputStream& in) __asm__("Fn_71006792B4");

// 0x71006792B4
[[gnu::cold]] AllocSize MeasureProps6792B4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE151F0BC:
            r = Fn_7100679408(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
            }
            break;
        default:
            in.Skip(size);  // count 500000000
            break;
        }
    }
    return acc;
}
