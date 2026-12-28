// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArray98BA10(AllocSize* acc, CInputStream& in) __asm__("Fn_710098BA10");
AllocSize Fn_710098BAD0(AllocSize* acc, CInputStream& in) __asm__("Fn_710098BAD0");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps98B894(CInputStream& in) __asm__("Fn_710098B894");

// 0x710098B894
AllocSize MeasureProps98B894(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB8048D8C:
            acc = Fn_710098BAD0(&acc, in);  // count 10000
            break;  // count 10000
        case 0xD12AF712:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0xBE5C0F1D:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0xF971461C:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0x2CC5D0DA:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0xC387CB92:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0xD82E0C0E:
            acc = MeasureArray98BA10(&acc, in);  // count 10000
            break;  // count 10000
        case 0xB32D61B1:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
