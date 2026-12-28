// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71008AB1C8(CInputStream& in) __asm__("Fn_71008AB1C8");

AllocSize MeasureProps8AAF70(CInputStream& in);

// 0x71008AAF70
[[gnu::cold]] AllocSize MeasureProps8AAF70(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x151A1444:
            acc.AddPartRarest(Fn_71008AB1C8(in));  // count 200000000
            break;
        case 0xDD04C5BB:
            acc.AddPartRarest(MeasureCurve(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    u64 size = 0xD0;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 2999
        size = ((0xD0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 2999
    }
    return {align, size};
}
