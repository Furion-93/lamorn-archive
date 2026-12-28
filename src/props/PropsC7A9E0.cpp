// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsC7A9E0(CInputStream& in);

// 0x7100C7A9E0
[[gnu::cold]] AllocSize MeasurePropsC7A9E0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xEE769E36:
            acc.AddPartRarest(MeasureCurve(in));  // count 200000000
            break;
        case 0x04A40B73:
            acc.AddPartRarest(MeasureCurve(in));  // count 200000000
            break;
        case 0x038AEEFF:
            acc.AddPartRarest(MeasureCurve(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size = 0xD0;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0xD0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}
