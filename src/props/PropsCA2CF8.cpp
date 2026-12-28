// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps43ADCC(CInputStream& in) __asm__("Fn_710043ADCC");

AllocSize MeasurePropsCA2CF8(CInputStream& in);  // 0x7100CA2CF8

// 0x7100CA2CF8
[[gnu::cold]] AllocSize MeasurePropsCA2CF8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4C92E504:
            acc.AddPartRarest(MeasureProps43ADCC(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
