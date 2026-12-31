// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_7100612934");

// 0x7100612934
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0x4A83DC31: {
            u32 count = ReadLongRare2(in);  // count 300000000
            if (count != 0) {  // count 300000000
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 1999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 0x10;  // count 1999
                do {
                    acc.AddPartRarer(MeasureTypedObject(in));  // count 3999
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
