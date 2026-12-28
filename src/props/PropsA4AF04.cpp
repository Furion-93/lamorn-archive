// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayFF91B0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100FF91B0");

AllocSize MeasurePropsA4AF04(CInputStream& in) __asm__("Fn_7100A4AF04");

// 0x7100A4AF04
AllocSize MeasurePropsA4AF04(CInputStream& in) {
    AllocSize acc = {1, 0};  // cold
#pragma nounroll  // cold
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x78DC004E:  // cold
            acc = MeasureArrayFF91B0(&acc, in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;  // cold
}
