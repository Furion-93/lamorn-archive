// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize Fn_7100AE8C70(AllocSize* acc, CInputStream& in) __asm__("Fn_7100AE8C70");

AllocSize MeasurePropsAE8BB4(CInputStream& in) __asm__("Fn_7100AE8BB4");

// 0x7100AE8BB4
AllocSize MeasurePropsAE8BB4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x38B4EB05:
            acc = Fn_7100AE8C70(&acc, in);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
