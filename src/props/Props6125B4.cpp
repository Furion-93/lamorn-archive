// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100612780(CInputStream& in) __asm__("Fn_7100612780");
AllocSize Fn_7100612934(CInputStream& in) __asm__("Fn_7100612934");

AllocSize MeasureProps6125B4(CInputStream& in);

// 0x71006125B4
[[gnu::cold]] AllocSize MeasureProps6125B4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6B87EC24:
            acc.AddPartRarest(Fn_7100612780(in));  // count 200000000
            break;
        case 0x002D7198:
            acc.AddPartRarest(Fn_7100612934(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}
