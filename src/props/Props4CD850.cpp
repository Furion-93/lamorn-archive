// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps4CD850(CInputStream& in) __asm__("Fn_71004CD850");

// 0x71004CD850
[[gnu::cold]] AllocSize MeasureProps4CD850(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3001F643:  // 4fe57689.Struct
            acc.AddPartRarest(MeasureProps4CDA68(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
