// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006BE0B0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71006BE0B0");

AllocSize MeasureProps6BDF64(CInputStream& in) __asm__("Fn_71006BDF64");

// 0x71006BDF64
AllocSize MeasureProps6BDF64(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x033F2E2C:
            acc = Fn_71006BE0B0(&acc, in, size);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
