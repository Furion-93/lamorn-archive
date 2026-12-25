// Measuring pass of a counted list: a u32 count, then 0x2C0 bytes per element (alignment 8) and what
// each element's own measure (0x7100C9CE20) adds. Grows the accumulator in place and returns it.
// Names are guesses.
// Copy of MeasureList6A3730. Status there: like MeasureElemArrayInline (src/stream/MeasureElemArray.cpp) the original keeps every
// value in caller-saved registers and spills around the calls; this build uses x19..x21.
#include "game/PropertySize.h"

AllocSize MeasureElemC9CE20(CInputStream& in) __asm__("_Z10InitC9CE20P9ObjC9CE20");  // 0x7100C9CE20

AllocSize MeasureList6913B0(AllocSize* acc, CInputStream& in);

// 0x71006913B0
AllocSize MeasureList6913B0(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
        acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 0x2C0;  // cold
        do {
            AllocSize e = MeasureElemC9CE20(in);  // cold
            u64 align = acc->mAlign;  // cold
            u64 size;  // cold
            if (e.mSize != 0) {  // cold
                align = align > e.mAlign ? align : e.mAlign;  // cold
                size = ((e.mAlign + acc->mSize - 1) & -e.mAlign) + e.mSize;  // cold
            } else {
                size = acc->mSize;  // cold
            }
            acc->mAlign = align;  // cold
            acc->mSize = size;  // cold
        } while (--count != 0);  // cold
    }
    return *acc;
}
