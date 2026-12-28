// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003ED934(CInputStream& in) __asm__("Fn_71003ED934");
AllocSize Fn_71003EDAE8(CInputStream& in) __asm__("Fn_71003EDAE8");

AllocSize MeasureProps3ED768(CInputStream& in);

// 0x71003ED768
AllocSize MeasureProps3ED768(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x3BD163BF:
            acc.AddPartRarest(Fn_71003ED934(in));  // count 200000000
            break;
        case 0xE533A6EB:
            acc.AddPartRarest(Fn_71003EDAE8(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 3999
            break;
        }
    }
    return acc;
}
