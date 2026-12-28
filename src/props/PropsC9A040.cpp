// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100581628(CInputStream& in) __asm__("Fn_7100581628");

AllocSize MeasurePropsC9A040(CInputStream& in);  // 0x7100C9A040

// 0x7100C9A040
[[gnu::cold]] AllocSize MeasurePropsC9A040(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xEAB937BE:
            acc.AddPartRarer(Fn_7100581628(in));
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    u64 size = 0x58;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x58 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}
