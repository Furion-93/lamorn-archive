// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps3ED768(CInputStream& in) __asm__("_Z18MeasureProps3ED768R12CInputStream");

AllocSize MeasurePropsC57740(CInputStream& in);

// 0x7100C57740
[[gnu::cold]] AllocSize MeasurePropsC57740(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xC01D6C51:
            acc.AddPartRarest(MeasureProps3ED768(in));  // count 500000000
            break;
        case 0x57FA81DF:
            acc.AddPartRarest(MeasureProps3ED768(in));
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size = 0x48;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 3999
        size = ((0x48 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 3999
    }
    return {align, size};
}
