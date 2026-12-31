// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElement7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize MeasurePart71004A6844(CInputStream& in) __asm__("Fn_71004A6844");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71004A6554");

// 0x71004A6554
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xB3DF0D94) {  // count 3000000000
            u32 count = ReadLongRare3(in);
            if (count != 0) {
                acc.AppendArray(count, 0x10, 8);  // count 5999
                do {
                    acc.AddPartRarer(MeasureElement7100154340(in));  // count 100000
                } while (--count != 0);
            }
        } else if (id == 0x073475BB) {
            acc.AddPartRarer(MeasurePart71004A6844(in));
        } else {
            SkipRare(in, size);  // count 1000000
        }
    }
    return acc;
}
