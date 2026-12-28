// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray9B3A30(AllocSize* acc, CInputStream& in) __asm__("Fn_71009B3A30");

AllocSize MeasureProps9B3974(CInputStream& in) __asm__("Fn_71009B3974");

// 0x71009B3974
AllocSize MeasureProps9B3974(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D5E0202:
            acc = MeasureArray9B3A30(&acc, in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
