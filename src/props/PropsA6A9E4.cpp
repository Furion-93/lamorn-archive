// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayA6AAC0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A6AAC0");
NOCAPTURE AllocSize MeasureArrayA6AB80(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A6AB80");

AllocSize MeasurePropsA6A9E4(CInputStream& in) __asm__("Fn_7100A6A9E4");

// 0x7100A6A9E4
AllocSize MeasurePropsA6A9E4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x651C6EE3:
            acc = MeasureArrayA6AB80(&acc, in);  // count 1
            break;  // count 1
        case 0x20C433D3:
            acc = MeasureArrayA6AAC0(&acc, in);  // count 35
            break;  // count 35
        default:
            in.Skip(size);  // count 35
            break;  // count 35
        }
    }
    return acc;
}
