// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100747378(CInputStream& in) __asm__("Fn_7100747378");
NOCAPTURE AllocSize MeasureArray747910(AllocSize* acc, CInputStream& in) __asm__("Fn_7100747910");

AllocSize MeasureProps747124(CInputStream& in) __asm__("Fn_7100747124");

// 0x7100747124
[[gnu::cold]] AllocSize MeasureProps747124(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x5B26CA67:
            r = Fn_7100747378(in);  // cold
            sum.mAlign = acc.mAlign;  // cold
            if (r.mSize != 0) {  // cold
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;  // count 100000000
            break;
        case 0x23D09B88:
            acc = MeasureArray747910(&acc, in);  // count 4309764
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
