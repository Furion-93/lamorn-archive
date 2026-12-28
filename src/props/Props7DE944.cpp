// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList6A3730(AllocSize* acc, CInputStream& in) __asm__("Fn_71006A3730");

AllocSize MeasureProps7DE944(CInputStream& in) __asm__("Fn_71007DE944");

// 0x71007DE944
AllocSize MeasureProps7DE944(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x967095B2:
            acc = MeasureList6A3730(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
