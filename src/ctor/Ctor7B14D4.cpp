// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePartValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");
AllocSize MeasureElement7100D2EF3C(CInputStream& in) __asm__("Fn_7100D2EF3C");
AllocSize MeasurePart7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");
AllocSize MeasurePart3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71007B14D4");

// 0x71007B14D4
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRareLast(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u32 size = ReadShortRareLast(in);
        switch (id) {  // count 3000000000
        case 0x09BED635: {
            acc.AddPartRarest(MeasurePartValueDescs(in));  // count 1000000
            break;
        }
        case 0xF2B8470F: {
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {
                acc.AppendArray(count, 0x170, 8);  // count 999
                do {
                    acc.AddPart(MeasureElement7100D2EF3C(in));  // count 100000
                } while (--count != 0);
            }
            break;
        }
        case 0x2B79E945: {
            acc.AddPartRarer(MeasurePartValueDescs(in));  // count 9999
            break;
        }
        case 0x4952795F: {
            acc.AddPartRarest(MeasurePart7100545BF8(in));
            break;
        }
        case 0x555E3FEC: {
            acc.AddPartRarest(MeasurePart3A6A28(in));
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
