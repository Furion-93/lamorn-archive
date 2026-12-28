// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps11DA258(CInputStream& in) __asm__("Fn_71011DA258");

// 0x71011DA258
[[gnu::cold]] AllocSize MeasureProps11DA258(CInputStream& in) {
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xAEBB8450:
            acc.AddPartRare(MeasureSkipArrays3A6A28(in));
            break;
        case 0x67347436:
            acc.AddPartRare(MeasureNothing41DBE0(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
