// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize SkipAllPropertiesInline(CInputStream& in) __asm__("_Z23SkipAllPropertiesInlineR12CInputStream");

AllocSize MeasureProps369F88(CInputStream& in);  // 0x7100369F88

// 0x7100369F88
[[gnu::cold]] AllocSize MeasureProps369F88(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xAE893172:
            acc.AddPartRarest(SkipAllPropertiesInline(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
