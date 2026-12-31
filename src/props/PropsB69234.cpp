// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
NOCAPTURE AllocSize MeasureArrayB69490(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B69490");

AllocSize MeasurePropsB69234(CInputStream& in);

// 0x7100B69234
[[gnu::cold]] AllocSize MeasurePropsB69234(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xF3181A79:
            acc = MeasureArrayB69490(&acc, in);  // count 23188405
            break;
        case 0xA1859146:
            r = Fn_7100545BF8(in);  // cold
            sum.mAlign = acc.mAlign;  // cold
            if (r.mSize != 0) {  // count 250000000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;  // cold
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
