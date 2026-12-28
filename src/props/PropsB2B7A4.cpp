// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayB2B860(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B2B860");

AllocSize MeasurePropsB2B7A4(CInputStream& in) __asm__("Fn_7100B2B7A4");

// 0x7100B2B7A4
AllocSize MeasurePropsB2B7A4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x5D8A8C31:
            acc = MeasureArrayB2B860(&acc, in);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
