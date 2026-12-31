// Matched by hand; names are guesses.
#include "stream/BlockMeasure.h"

void MeasureItems(BlockMeasure* total, CInputStream& in) __asm__("Fn_7100937F00");

// 0x7100937F00
[[gnu::cold]] void MeasureItems(BlockMeasure* total, CInputStream& in) {  // hot 100000000
    u32 number = ReadLongRareLast(in);
    if (number != 0) {
        u64 align = total->mAlign > 8 ? total->mAlign : 8;  // count 4
        u64 size = ((total->mSize + 7) & ~(u64)7) + (u64)number * 16;  // count 4
        total->mAlign = align;  // count 4
        total->mSize = size;  // count 4
#pragma nounroll
        do {  // count 4
            BlockMeasure item = MeasureItem(in);  // count 60
            u64 oldAlign = total->mAlign;  // count 60
            u64 newSize;  // count 60
            if (item.mSize != 0) {  // count 60
                newSize = ((item.mAlign + total->mSize - 1) & (0 - item.mAlign)) + item.mSize;  // count 8
                oldAlign = oldAlign > item.mAlign ? oldAlign : item.mAlign;  // count 8
            } else {
                newSize = total->mSize;  // count 30
            }
            total->mAlign = oldAlign;  // count 60
            total->mSize = newSize;  // count 60
        } while (--number != 0);
    }
}
