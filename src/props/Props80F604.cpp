// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710080F780(CInputStream& in) __asm__("Fn_710080F780");
AllocSize Fn_710080F7D4(CInputStream& in) __asm__("Fn_710080F7D4");

AllocSize MeasureProps80F604(CInputStream& in) __asm__("Fn_710080F604");

// 0x710080F604
[[gnu::cold]] AllocSize MeasureProps80F604(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRareLast(in);
        switch (id) {
        case 0x1E06AE0E:
            acc.AddPartRarest(Fn_710080F7D4(in));
            break;
        case 0xAC9D00FF:
            acc.AddPartRarest(Fn_710080F780(in));
            break;
        default:
            in.Skip(size);  // count 1250000000
            break;
        }
    }
    return acc;
}
