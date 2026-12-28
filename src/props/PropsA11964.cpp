// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayA11A60(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A11A60");
NOCAPTURE AllocSize MeasureArrayA11B20(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A11B20");
NOCAPTURE AllocSize MeasureArrayA11BE0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A11BE0");

AllocSize MeasurePropsA11964(CInputStream& in) __asm__("Fn_7100A11964");

// 0x7100A11964
AllocSize MeasurePropsA11964(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7D9CF3CE:
            acc = MeasureArrayA11A60(&acc, in);  // count 10000
            break;  // count 10000
        case 0xB870E18E:
            acc = MeasureArrayA11B20(&acc, in);  // count 10000
            break;  // count 10000
        case 0x3ACB79F9:
            acc = MeasureArrayA11BE0(&acc, in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
