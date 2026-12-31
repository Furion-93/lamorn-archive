// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_71011D0A80");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_710072C9C4");

// 0x710072C9C4
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0xE3570D14: {
            u32 count = ReadLongRare2(in);  // count 300000000
            if (count != 0) {  // count 300000000
                acc.mAlign = acc.mAlign > 4 ? acc.mAlign : 4;  // count 1999
                acc.mSize = ((acc.mSize + 3) & ~u64(3)) + u64(count) * 8;  // count 1999
                do {
                    acc.AddPartRarer(MeasureElement(in));  // count 3999
                } while (--count != 0);
            }
            break;
        }
        default:
            SkipRare(in, size);  // count 900000000
            break;
        }
    }
    return acc;
}
