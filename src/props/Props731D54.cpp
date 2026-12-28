// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100731EF0(AllocSize* acc, CInputStream& in) __asm__("Fn_7100731EF0");

AllocSize MeasureProps731D54(CInputStream& in) __asm__("Fn_7100731D54");

// 0x7100731D54
AllocSize MeasureProps731D54(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x79ED4D9C:
            Fn_7100731EF0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
