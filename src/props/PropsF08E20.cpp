// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710081DE00(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710081DE00");

AllocSize MeasurePropsF08E20(CInputStream& in) __asm__("Fn_7100F08E20");

// 0x7100F08E20
[[gnu::cold]] AllocSize MeasurePropsF08E20(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB770F71B:
            acc = Fn_710081DE00(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
