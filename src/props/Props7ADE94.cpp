// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray7AE0A0(AllocSize* acc, CInputStream& in) __asm__("Fn_71007AE0A0");

AllocSize MeasureProps7ADE94(CInputStream& in) __asm__("Fn_71007ADE94");

// 0x71007ADE94
AllocSize MeasureProps7ADE94(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9582AB4A:
            acc = MeasureArray7AE0A0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
