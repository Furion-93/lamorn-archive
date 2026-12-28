// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureValueDescLists70FB34(CInputStream& in) __asm__("_Z27MeasureValueDescLists70FB34R12CInputStream");

AllocSize MeasureProps70F944(CInputStream& in);

// 0x710070F944
[[gnu::cold]] AllocSize MeasureProps70F944(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x40D31720:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xA395632C:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xC452F87F:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x4E38926A:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x44871357:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x7981F419:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x97E7ED52:
            acc.AddPartRarest(MeasureValueDescLists70FB34(in));
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
