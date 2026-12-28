// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps7BFE94(CInputStream& in) __asm__("Fn_71007BFE94");

// 0x71007BFE94
[[gnu::cold]] AllocSize MeasureProps7BFE94(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x9A186B21:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
            }
            break;
        case 0xF2CF9ED7:
            r = MeasureCurve(in);  // count 1000000
            if (r.mSize != 0) {  // count 1999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
            }
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
