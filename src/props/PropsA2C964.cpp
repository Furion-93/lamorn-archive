// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710077EA00(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_710077EA00");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsA2C964(CInputStream& in) __asm__("Fn_7100A2C964");

// 0x7100A2C964
AllocSize MeasurePropsA2C964(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x799C1142:  // InputCodeTable.SettingValues
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 10000
            break;  // count 10000
        case 0x1E161F12:  // InputCodeTable.InputCodes
            acc = Fn_710077EA00(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
