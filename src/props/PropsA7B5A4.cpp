// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayA7B660(AllocSize* acc, CInputStream& in) __asm__("Fn_7100A7B660");

AllocSize MeasurePropsA7B5A4(CInputStream& in) __asm__("Fn_7100A7B5A4");

// 0x7100A7B5A4
AllocSize MeasurePropsA7B5A4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x77FC0A00:
            acc = MeasureArrayA7B660(&acc, in);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
