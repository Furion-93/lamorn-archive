// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureArrayAEDAF0(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z18MeasureArrayAEDAF0P12LayoutAEDAF0P12CInputStreamt");

AllocSize MeasurePropsAEDA44(CInputStream& in) __asm__("Fn_7100AEDA44");

// 0x7100AEDA44
AllocSize MeasurePropsAEDA44(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x497E6A6B:
            acc = MeasureArrayAEDAF0(&acc, in, size);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
    return acc;
}
