// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6595C0(CInputStream& in);

// 0x71006595C0
[[gnu::cold]] AllocSize MeasureProps6595C0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x520B4D18:
            acc.AddPartRarest(MeasureNothing659964(in));  // count 200000000
            break;
        case 0x8558AD1F:
            acc.AddPartRarest(MeasureNothing6597B0(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    u64 size = 0xB0;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 6999
        size = ((0xB0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 6999
    }
    return {align, size};
}
