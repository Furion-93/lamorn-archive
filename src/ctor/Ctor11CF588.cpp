// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElement(CInputStream& in) __asm__("_Z18MeasurePropsC9EBA8R12CInputStream");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71011CF588");

// 0x71011CF588
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0xEF1AD904: {
            u32 count = ReadLongRare2(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 1999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 0x18;  // count 1999
                do {
                    acc.AddPartRarer(MeasureElement(in));  // count 3999
                } while (--count != 0);
            }
            break;
        }
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
