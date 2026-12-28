// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize Fn_71007D9310(AllocSize* acc, CInputStream& in) __asm__("Fn_71007D9310");

AllocSize MeasureProps7D91B8(CInputStream& in) __asm__("Fn_71007D91B8");

// 0x71007D91B8
AllocSize MeasureProps7D91B8(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xE497311E:
            acc = Fn_71007D9310(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
