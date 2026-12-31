// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void MeasureElemArray(AllocSize* total, CInputStream& in, u16 size)
    __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");
AllocSize MeasurePart71004A6844(CInputStream& in) __asm__("Fn_71004A6844");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_7100633D14");

// 0x7100633D14
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRareLast(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRareLast(in);
        if (id == 0x8D27D0A3) {  // count 3000000000
            MeasureElemArray(&acc, in, size);  // count 1000000
        } else if (id == 0xDF72AC7A) {
            AllocSize part = MeasurePart71004A6844(in);
            u64 align = acc.mAlign;
            u64 total;
            if (part.mSize != 0) {
                align = LargerOf(align, part.mAlign);  // count 5999
                total = ((acc.mSize + part.mAlign - 1) & -part.mAlign) + part.mSize;  // count 5999
            } else {
                total = acc.mSize;
            }
            acc.mAlign = align;
            acc.mSize = total;  // count 2000000000
        } else {
            SkipRare(in, size);
        }
    }
    return acc;
}
