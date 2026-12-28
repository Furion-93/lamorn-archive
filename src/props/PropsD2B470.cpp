// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsD2B470(CInputStream& in) __asm__("Fn_7100D2B470");

// 0x7100D2B470
AllocSize MeasurePropsD2B470(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xD43FB24E:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 3
            break;  // count 3
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
