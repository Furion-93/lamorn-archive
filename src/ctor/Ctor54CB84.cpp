// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");

AllocSize MeasureProps54CB84(CInputStream& in) __asm__("Fn_710054CB84");

// 0x710054CB84
[[gnu::cold]] AllocSize MeasureProps54CB84(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 500000000
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xBB99E59D:
            acc.AddPartRarest(Fn_710054C6A4(in));  // count 909562500
            break;
        case 0x563B28A1:
            acc.AddPartRarest(Fn_710054C6A4(in));  // count 1125000
            break;
        default:
            SkipRare(in, size);  // count 900000000
            break;
        }
    }
    return acc;
}
