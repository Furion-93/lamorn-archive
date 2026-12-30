// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps65C9D8(CInputStream& in) __asm__("Fn_710065C9D8");

AllocSize MeasureProps86C394(CInputStream& in) __asm__("Fn_710086C394");

// 0x710086C394
[[gnu::cold]] AllocSize MeasureProps86C394(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x081CE3BD:
            acc.AddPartRare(MeasureProps65C9D8(in));  // count 226711559
            break;
        case 0xE15D0703:
            acc.AddPartRare(MeasureTypedObject(in));  // count 623456789
            break;
        case 0x51BD2B9A:
            acc.AddPartRare(MeasureNothing6597B0(in));  // count 566778899
            break;
        case 0x05192CA9:
            acc.AddPartRare(MeasureCurve(in));  // count 22671155
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
