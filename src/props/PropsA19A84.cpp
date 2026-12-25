// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize Fn_7100A19A84(CInputStream& in) __asm__("Fn_7100A19A84");

// 0x7100A19A84
AllocSize Fn_7100A19A84(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB409CFC9:
            Fn_MeasureElemArrayInline(&acc, in, size);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
