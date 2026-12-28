// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710067A0A0(CInputStream& in) __asm__("Fn_710067A0A0");
AllocSize MeasureProps67A254(CInputStream& in) __asm__("Fn_710067A254");

AllocSize MeasureProps679ED4(CInputStream& in) __asm__("Fn_7100679ED4");

// 0x7100679ED4
[[gnu::cold]] AllocSize MeasureProps679ED4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x2D8A9EDF:
            acc.AddPartRarest(MeasureProps67A254(in));
            break;
        case 0x704C144B:
            acc.AddPartRarest(Fn_710067A0A0(in));
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
