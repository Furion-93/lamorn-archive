// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps870BE4(CInputStream& in) __asm__("Fn_7100870BE4");

// 0x7100870BE4
[[gnu::cold]] AllocSize MeasureProps870BE4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x7F3BB8A2:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
