// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps5459A8(CInputStream& in) __asm__("Fn_71005459A8");

// 0x71005459A8
[[gnu::cold]] AllocSize MeasureProps5459A8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        if (id == 0xD7375AC4)
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 797343
        else if (id == 0x3441AA04)
            acc.AddPartRarest(Fn_7100545BF8(in));  // count 785942190
        else if (id == 0xBA9B989A)
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 977961600
        else
            SkipRare(in, size);
    }
    return acc;
}
