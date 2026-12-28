// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray7D9310(AllocSize* acc, CInputStream& in) __asm__("Fn_71007D9310");

AllocSize MeasureProps7D91B8(CInputStream& in) __asm__("Fn_71007D91B8");

// 0x71007D91B8
[[gnu::cold]] AllocSize MeasureProps7D91B8(CInputStream& in) {
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xE497311E:
                acc = MeasureArray7D9310(&acc, in);
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}  // cold
