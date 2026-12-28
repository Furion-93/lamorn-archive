// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_71007222E0(AllocSize* acc, CInputStream& in) __asm__("Fn_71007222E0");

AllocSize MeasureProps7221A4(CInputStream& in) __asm__("Fn_71007221A4");

// 0x71007221A4
AllocSize MeasureProps7221A4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xB02835FF:
            Fn_71007222E0(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
