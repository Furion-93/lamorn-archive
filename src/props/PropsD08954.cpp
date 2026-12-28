// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray612FD0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsD08954(CInputStream& in) __asm__("Fn_7100D08954");

// 0x7100D08954
AllocSize MeasurePropsD08954(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6AC885E7:
            acc = MeasurePeekedArray612FD0(&acc, in, size);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
