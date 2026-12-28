// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_71008A3A40(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71008A3A40");

AllocSize MeasureProps8A3994(CInputStream& in) __asm__("Fn_71008A3994");

// 0x71008A3994
AllocSize MeasureProps8A3994(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xABBF1630:
            Fn_71008A3A40(&acc, in, size);  // cold
            break;  // cold
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
    return acc;
}
