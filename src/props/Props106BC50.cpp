// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps106BC50(CInputStream& in) __asm__("Fn_710106BC50");

// 0x710106BC50
[[gnu::cold]] AllocSize MeasureProps106BC50(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC25E1A9F:
            acc = MeasurePeekedArray612FD0(&acc, in, size);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
