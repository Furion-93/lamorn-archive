// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6A3120(CInputStream& in) __asm__("Fn_71006A3120");
AllocSize Fn_71006A32C4(CInputStream& in) __asm__("Fn_71006A32C4");

AllocSize MeasureProps6A2F54(CInputStream& in) __asm__("Fn_71006A2F54");

// 0x71006A2F54
[[gnu::cold]] AllocSize MeasureProps6A2F54(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6D15946E:
            acc.AddPartRarest(Fn_71006A32C4(in));  // count 1000000
            break;
        case 0xBF268605:
            acc.AddPartRarest(MeasureProps6A3120(in));  // count 1000000
            break;
        default:
            in.Skip(size);  // count 3999
            break;
        }
    }
    return acc;
}
