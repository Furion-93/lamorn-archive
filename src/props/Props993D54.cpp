// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray993E00(AllocSize* acc, CInputStream& in) __asm__("Fn_7100993E00");

AllocSize MeasureProps993D54(CInputStream& in) __asm__("Fn_7100993D54");

// 0x7100993D54
[[gnu::cold]] AllocSize MeasureProps993D54(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x3179D9D0:
            acc = MeasureArray993E00(&acc, in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // count 11
            break;  // count 11
        }
    }
    return acc;
}
