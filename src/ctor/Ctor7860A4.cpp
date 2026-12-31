// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePart3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
AllocSize MeasurePart710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
AllocSize MeasureElement7100154340(CInputStream& in) __asm__("Fn_7100154340");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71007860A4");

// 0x71007860A4
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u32 size = ReadShortRareLast(in);
        switch (id) {  // count 3000000000
        case 0xE86663A3: {
            acc.AddPartRarer(MeasurePart3A6A28(in));
            break;
        }
        case 0x53F86298: {
            acc.AddPartRarer(MeasurePart710041DBE0(in));
            break;
        }
        case 0xF4634913: {
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {
                acc.AppendArray(count, 0x10, 8);  // count 999
                do {
                    acc.AddPartRarer(MeasureElement7100154340(in));  // count 100000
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
