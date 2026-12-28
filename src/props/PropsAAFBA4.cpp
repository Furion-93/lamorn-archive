// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArrayAAFC70(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100AAFC70");
AllocSize MeasureArrayAAFD30(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100AAFD30");

AllocSize MeasurePropsAAFBA4(CInputStream& in) __asm__("Fn_7100AAFBA4");

// 0x7100AAFBA4
[[gnu::cold]] AllocSize MeasurePropsAAFBA4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1978D8DD:
            acc = MeasureArrayAAFC70(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0xF2664490:
            acc = MeasureArrayAAFD30(&acc, in, size);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
