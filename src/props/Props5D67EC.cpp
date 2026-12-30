// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71005D6920(CInputStream& in) __asm__("Fn_71005D6920");

AllocSize MeasureProps5D67EC(CInputStream& in);

// 0x71005D67EC
AllocSize MeasureProps5D67EC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();  // count 500000000
        u16 size = in.ReadShort();  // count 10999
        switch (id) {  // count 2999
        case 0xBFB48C23:
            acc.AddPartRarest(Fn_71005D6920(in));  // count 833333
            break;
        case 0xF8B1E803:
            acc.AddPartRarest(Fn_71005D6920(in));  // count 83333
            break;
        case 0x91D24A7F:
            acc.AddPartRarest(Fn_71005D6920(in));  // count 1000000
            break;
        default:
            in.Skip(size);  // count 833333
            break;
        }
    }
    return acc;
}
