// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006A357C(CInputStream& in) __asm__("Fn_71006A357C");

AllocSize MeasureProps840F84(CInputStream& in) __asm__("Fn_7100840F84");

// 0x7100840F84
[[gnu::cold]] AllocSize MeasureProps840F84(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = ReadShortWide(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7375F223:
            acc.AddPartRarest(Fn_71006A357C(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
