// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps612DD4(CInputStream& in) __asm__("Fn_7100612DD4");

// 0x7100612DD4
[[gnu::cold]] AllocSize MeasureProps612DD4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x84266008:
            acc = MeasurePeekedArray612FD0(&acc, in, size);  // count 123456789
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
