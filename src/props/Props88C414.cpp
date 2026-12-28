// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");
AllocSize MeasureProps662BF8(CInputStream& in) __asm__("Fn_7100662BF8");
AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("Fn_710088C5F0");

AllocSize MeasureProps88C414(CInputStream& in) __asm__("Fn_710088C414");

// 0x710088C414
[[gnu::cold]] AllocSize MeasureProps88C414(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF0847059:
            acc.AddPartRarest(MeasureProps662BF8(in));  // count 500000000
            break;
        case 0x19440778:
            acc.AddPartRarest(MeasureProps662AF0(in));  // count 500000000
            break;
        case 0x46DC5AAC:
            acc.AddPartRarest(MeasureProps88C5F0(in));  // count 500000000
            break;
        case 0x42E71AEC:
            acc.AddPartRarest(MeasureCurve(in));  // count 500000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
