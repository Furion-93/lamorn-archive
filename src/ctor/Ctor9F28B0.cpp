// Matched by hand; names are guesses.
#include "stream/BlockMeasure.h"

void MeasureItems(BlockMeasure* total, CInputStream& in) __asm__("_Z10Init9F28B0P9Obj9F28B0Ph");

// 0x71009F28B0
[[gnu::cold]] void MeasureItems(BlockMeasure* total, CInputStream& in) {  // hot 1000000
    u32 number = ReadLongRare(in);
    if (number != 0) {
        u64 align = total->mAlign > 8 ? total->mAlign : 8;  // count 1
        u64 size = ((total->mSize + 7) & ~(u64)7) + (u64)number * 16;  // count 1
        total->mAlign = align;  // count 1
        total->mSize = size;  // count 1
#pragma nounroll
        do {  // count 1
            BlockMeasure item = MeasureItem(in);  // count 15
            u64 oldAlign = total->mAlign;  // count 15
            u64 newSize;  // count 15
            if (item.mSize != 0) {  // count 15
                newSize = ((item.mAlign + total->mSize - 1) & (0 - item.mAlign)) + item.mSize;  // count 4
                oldAlign = oldAlign > item.mAlign ? oldAlign : item.mAlign;  // count 4
            } else {
                newSize = total->mSize;  // count 8
            }
            total->mAlign = oldAlign;  // count 15
            total->mSize = newSize;  // count 15
        } while (--number != 0);
    }
}
