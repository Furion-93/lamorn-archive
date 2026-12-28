// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray9F9D70(AllocSize* acc, CInputStream& in) __asm__("Fn_71009F9D70");
AllocSize MeasureArray9F9E30(AllocSize* acc, CInputStream& in) __asm__("Fn_71009F9E30");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps9F9C84(CInputStream& in);

// 0x71009F9C84
AllocSize MeasureProps9F9C84(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7F229334:  // InputConfig.Contexts
            acc = MeasureArray9F9D70(&acc, in);  // count 10000
            break;  // count 10000
        case 0xBF230319:  // InputConfig.Buttons
            acc = MeasureArray9F9E30(&acc, in);  // count 10000
            break;  // count 10000
        case 0x0E111432:  // InputConfig.Actions
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
