// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArrayFB8370(AllocSize* acc, CInputStream& in) __asm__("Fn_7100FB8370");

AllocSize MeasurePropsA4B024(CInputStream& in) __asm__("Fn_7100A4B024");

// 0x7100A4B024
AllocSize MeasurePropsA4B024(CInputStream& in) {
    AllocSize acc = {1, 0};  // cold
#pragma nounroll  // cold
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xEBFF2FEC:  // cold
            acc = MeasureArrayFB8370(&acc, in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;  // cold
}
