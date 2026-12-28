// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsC7F9F0(CInputStream& in);  // 0x7100C7F9F0

// 0x7100C7F9F0
[[gnu::cold]] AllocSize MeasurePropsC7F9F0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1677468F:
            acc.AddPartRarer(MeasureCurve(in));  // count 500000000
            break;
        case 0xC85850CB:  // LayoutList.OffsetCurve.Y
            acc.AddPartRarer(MeasureCurve(in));
            break;
        case 0x75A2B772:
            acc.AddPartRarer(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    u64 size = 0xD0;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 6999
        size = ((0xD0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 6999
    }
    return {align, size};
}
