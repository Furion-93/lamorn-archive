// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6E7B24(CInputStream& in) __asm__("Fn_71006E7B24");

// 0x71006E7B24
AllocSize MeasureProps6E7B24(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x850EBBD1:  // CurveDriver.Curve
            acc.AddPartRarest(MeasureCurve(in));  // count 1000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}
