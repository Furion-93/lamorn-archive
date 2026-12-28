// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100B25120(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B25120");
void MeasureElemArrayInline(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");

AllocSize MeasurePropsB25054(CInputStream& in) __asm__("Fn_7100B25054");

// 0x7100B25054
AllocSize MeasurePropsB25054(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x2AAED4DB:
            MeasureElemArrayInline(&acc, in, size);  // count 2000
            break;  // count 2000
        case 0xD09981C3:
            Fn_7100B25120(&acc, in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
