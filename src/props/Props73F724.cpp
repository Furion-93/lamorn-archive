// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void MeasureElemArrayInline(AllocSize* acc, CInputStream& in)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasureProps73F724(CInputStream& in) __asm__("Fn_710073F724");

// 0x710073F724
AllocSize MeasureProps73F724(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA3756B6B:
            MeasureElemArrayInline(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
