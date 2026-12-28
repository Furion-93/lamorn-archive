// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayA8B750(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A8B750");
NOCAPTURE AllocSize MeasureArrayA8B810(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A8B810");

AllocSize MeasurePropsA8B674(CInputStream& in) __asm__("Fn_7100A8B674");

// 0x7100A8B674
AllocSize MeasurePropsA8B674(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x0B745324:
            acc = MeasureArrayA8B810(&acc, in);  // count 10000
            break;  // count 10000
        case 0x1261B573:
            acc = MeasureArrayA8B750(&acc, in);  // count 9000
            break;  // count 9000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
