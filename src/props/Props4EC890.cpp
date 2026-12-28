// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004ECA88(CInputStream& in) __asm__("Fn_71004ECA88");

AllocSize MeasureProps4EC890(CInputStream& in);

// 0x71004EC890
[[gnu::cold]] AllocSize MeasureProps4EC890(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x12DFB01B:
            acc.AddPartRarest(Fn_71004ECA88(in));
            break;
        case 0x97481346:
            acc.AddPartRarest(Fn_71004ECA88(in));
            break;
        case 0xAED50C1C:
            acc.AddPartRarest(Fn_71004ECA88(in));
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    u64 size = 0xB0;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 3999
        size = ((0xB0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 3999
    }
    return {align, size};
}
