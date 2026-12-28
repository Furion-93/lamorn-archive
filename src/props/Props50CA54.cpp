// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710050CC94(CInputStream& in) __asm__("Fn_710050CC94");

AllocSize MeasureProps50CA54(CInputStream& in) __asm__("Fn_710050CA54");

// 0x710050CA54
[[gnu::cold]] AllocSize MeasureProps50CA54(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x090F0611:  // 88692800.Struct
            acc.AddPartRarest(Fn_710050CC94(in));
            break;
        case 0x57A78300:  // ParamBroadcaster.ValueCurve
            acc.AddPartRarest(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);  // count 100000000
            break;
        }
    }
    return acc;
}
