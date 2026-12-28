// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps12B6E04(CInputStream& in) __asm__("Fn_71012B6E04");

// 0x71012B6E04
[[gnu::cold]] AllocSize MeasureProps12B6E04(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 100000
        case 0x15D6F025:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x163A4226:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x9E8D0270:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x46652639:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x58932448:
            acc.AddPartRarest(MeasureTypedObject(in));
            break;
        case 0x0B7F47D6:
            acc.AddPartRarest(MeasureNothing41DBE0(in));
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
