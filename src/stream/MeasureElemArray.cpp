// Measuring passes for an array of 16-byte elements that own a buffer each: the array grows the
// running {alignment, size} by count * 16 (8-aligned), then every element's own buffer is measured
// (0x7100154340) and appended with its alignment. The loop never ran in the original's profile (the
// arrays were empty). Three variants (count read out of line / inline, result returned or not), with
// 14, 8 and 5 identical copies. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElemBuffer(CInputStream& in) __asm__("Fn_7100154340");

void MeasureElemArray(AllocSize* acc, CInputStream& in);              // 0x710054D050
AllocSize MeasureElemArrayResult(AllocSize* acc, CInputStream& in);   // 0x71006B2CB0
AllocSize MeasureElemArrayInline(AllocSize* acc, CInputStream& in);   // 0x71005D1E00

// 0x710054D050
void MeasureElemArray(AllocSize* acc, CInputStream& in) {  // hot 1000000
    u32 count = in.ReadLong();
    if (count == 0)
        return;
    acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
    acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 16;  // cold
    do {
        AllocSize s = MeasureElemBuffer(in);  // cold
        u64 align = acc->mAlign;  // cold
        u64 size;  // cold
        if (s.mSize != 0) {  // cold
            align = align > s.mAlign ? align : s.mAlign;  // cold
            size = ((s.mAlign + acc->mSize - 1) & -s.mAlign) + s.mSize;  // cold
        } else {
            size = acc->mSize;  // warm 100
        }
        acc->mAlign = align;  // cold
        acc->mSize = size;  // cold
    } while (--count != 0);  // cold
}

// 0x71006B2CB0
AllocSize MeasureElemArrayResult(AllocSize* acc, CInputStream& in) {  // hot 1000000
    u32 count = in.ReadLong();
    if (count != 0) {
        acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
        acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 16;  // cold
        do {
            AllocSize s = MeasureElemBuffer(in);  // cold
            u64 align = acc->mAlign;  // cold
            u64 size;  // cold
            if (s.mSize != 0) {  // cold
                align = align > s.mAlign ? align : s.mAlign;  // cold
                size = ((s.mAlign + acc->mSize - 1) & -s.mAlign) + s.mSize;  // cold
            } else {
                size = acc->mSize;  // warm 100
            }
            acc->mAlign = align;  // cold
            acc->mSize = size;  // cold
        } while (--count != 0);  // cold
    }
    return *acc;
}

// 0x71005D1E00
AllocSize MeasureElemArrayInline(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
        acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 16;  // cold
        do {
            AllocSize s = MeasureElemBuffer(in);  // cold
            u64 align = acc->mAlign;  // cold
            u64 size;  // cold
            if (s.mSize != 0) {  // cold
                align = align > s.mAlign ? align : s.mAlign;  // cold
                size = ((s.mAlign + acc->mSize - 1) & -s.mAlign) + s.mSize;  // cold
            } else {
                size = acc->mSize;  // cold
            }
            acc->mAlign = align;  // cold
            acc->mSize = size;  // cold
        } while (--count != 0);  // cold
    }
    return *acc;
}
