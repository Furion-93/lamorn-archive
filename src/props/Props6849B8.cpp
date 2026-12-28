// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100684B60(CInputStream& in) __asm__("Fn_7100684B60");

AllocSize MeasureProps6849B8(CInputStream& in) __asm__("Fn_71006849B8");

// 0x71006849B8
[[gnu::cold]] AllocSize MeasureProps6849B8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1BB4D7F9:
            r = Fn_7100684B60(in);
            if (r.mSize != 0) {  // count 3000000000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
