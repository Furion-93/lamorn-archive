// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList6913B0(AllocSize* acc, CInputStream& in) __asm__("Fn_71006913B0");

AllocSize MeasureProps691214(CInputStream& in) __asm__("Fn_7100691214");

// 0x7100691214
AllocSize MeasureProps691214(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD8144C07:
            acc = MeasureList6913B0(&acc, in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
