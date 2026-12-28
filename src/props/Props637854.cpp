// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100637A20(CInputStream& in) __asm__("Fn_7100637A20");
AllocSize MeasureProps6DA02C(CInputStream& in) __asm__("Fn_71006DA02C");

AllocSize MeasureProps637854(CInputStream& in) __asm__("Fn_7100637854");

// 0x7100637854
[[gnu::cold]] AllocSize MeasureProps637854(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x41560F1D:
            acc.AddPartRarest(MeasureProps6DA02C(in));
            break;
        case 0x50B083E7:
            acc.AddPartRarest(Fn_7100637A20(in));
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    return acc;
}
