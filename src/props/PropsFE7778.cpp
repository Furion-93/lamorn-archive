// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsFE7778(CInputStream& in) __asm__("Fn_7100FE7778");

// 0x7100FE7778
AllocSize MeasurePropsFE7778(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x16714C55:
            acc = MeasurePeekedArray612FD0(&acc, in, size);  // count 1000
            break;  // count 1000
        case 0xA0A36D57:
            acc = MeasurePeekedArray612FD0(&acc, in, size);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
