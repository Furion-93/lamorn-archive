// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100525F24(CInputStream& in) __asm__("Fn_7100525F24");

AllocSize MeasureProps525D24(CInputStream& in) __asm__("Fn_7100525D24");

// 0x7100525D24
AllocSize MeasureProps525D24(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x67249679:  // Condition.Term4
            acc.AddPartRarest(Fn_7100525F24(in));
            break;
        case 0xC2E39C54:  // Condition.Struct
            acc.AddPartRarest(Fn_7100525F24(in));
            break;
        case 0x2292940A:  // Condition.Term3
            acc.AddPartRarest(Fn_7100525F24(in));
            break;
        case 0x052EB2FA:  // Condition.Term2
            acc.AddPartRarest(Fn_7100525F24(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}
