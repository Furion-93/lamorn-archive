// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArrayB01980(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100B01980");
AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsB1AE24(CInputStream& in) __asm__("Fn_7100B1AE24");

// 0x7100B1AE24
[[gnu::cold]] AllocSize MeasurePropsB1AE24(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 301
        u16 size = in.ReadShort();  // count 301
        switch (id) {  // count 301
        case 0x0ADC55E3:
            acc = MeasurePeekedArray612FD0(&acc, in, size);
            break;
        case 0x34862C8D:
            acc = MeasureArrayB01980(&acc, in, size);
            break;
        default:
            in.Skip(size);  // count 101
            break;  // count 101
        }
    }
    return acc;
}
