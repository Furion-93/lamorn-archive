// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710043A624(CInputStream& in) __asm__("Fn_710043A624");
AllocSize MeasureProps43A7D8(CInputStream& in) __asm__("Fn_710043A7D8");
AllocSize MeasureProps43AB88(CInputStream& in) __asm__("Fn_710043AB88");

AllocSize MeasureProps43A3C8(CInputStream& in);

// 0x710043A3C8
[[gnu::cold]] AllocSize MeasureProps43A3C8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xD808C23B:
            acc.AddPartRarer(MeasureProps43AB88(in));  // count 200000000
            break;
        case 0x7C965FA5:
            acc.AddPartRarer(Fn_710043A624(in));  // count 240000000
            break;
        case 0x97F51229:
            acc.AddPartRarer(MeasureProps43A7D8(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
