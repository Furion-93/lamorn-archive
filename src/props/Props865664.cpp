// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasureProps865664(CInputStream& in) __asm__("Fn_7100865664");

// 0x7100865664
AllocSize MeasureProps865664(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0xC0D51D21:
            MeasureElemArrayInline(&acc, in, size);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
