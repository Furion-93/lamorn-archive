// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArrayB57910(AllocSize* acc, CInputStream& in) __asm__("Fn_7100B57910");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsB57848(CInputStream& in) __asm__("Fn_7100B57848");

// 0x7100B57848
AllocSize MeasurePropsB57848(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1001
        u16 size = in.ReadShort();  // count 1001
        switch (id) {  // count 1001
        case 0xDA192B76:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 1
            break;  // count 1
        case 0x8A469E0F:
            acc = MeasureArrayB57910(&acc, in);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 999
            break;  // count 999
        }
    }
    return acc;
}
