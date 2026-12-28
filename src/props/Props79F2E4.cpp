// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize Fn_710079F4C0(AllocSize* acc, CInputStream& in) __asm__("Fn_710079F4C0");

AllocSize MeasureProps79F2E4(CInputStream& in) __asm__("Fn_710079F2E4");

// 0x710079F2E4
AllocSize MeasureProps79F2E4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x26FC471E:
            acc = Fn_710079F4C0(&acc, in);
            break;
        case 0x733004B4:
            acc = Fn_710079F4C0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
