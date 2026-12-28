// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasurePropsB47C24(CInputStream& in) __asm__("Fn_7100B47C24");

// 0x7100B47C24
AllocSize MeasurePropsB47C24(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xEAC2627D:
            MeasureElemArrayInline(&acc, in, size);  // count 3
            break;  // count 3
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
