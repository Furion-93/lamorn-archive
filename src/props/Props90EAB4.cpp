// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006E3CE4(CInputStream& in) __asm__("Fn_71006E3CE4");

AllocSize MeasureProps90EAB4(CInputStream& in) __asm__("Fn_710090EAB4");

// 0x710090EAB4
[[gnu::cold]] AllocSize MeasureProps90EAB4(CInputStream& in) {  // hot 100000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 1000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x60680602:
            acc.AddPartRarest(MeasureCurve(in));  // count 300000000
            break;
        case 0xDD71C012:
            acc.AddPartRarest(Fn_71006E3CE4(in));  // count 300000000
            break;
        case 0x232C7F2E:
            acc.AddPartRarest(MeasureNothing66E204(in));  // count 150000000
            break;
        case 0x032F3886:
            acc.AddPartRarest(MeasureCurve(in));  // count 300000000
            break;
        default:
            SkipRare(in, size);  // count 3750000000
            break;
        }
    }
    return acc;
}
