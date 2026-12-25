// Measuring pass of a counted list: a u32 count, then 0x30 bytes per element (alignment 8) and what
// each element's own measure (0x7100CA2A80) adds. Grows the accumulator in place and returns it.
// Names are guesses.
// Copy of MeasureList6A3730. Status there: like MeasureElemArrayInline (src/stream/MeasureElemArray.cpp) the original keeps every
// value in caller-saved registers and spills around the calls; this build uses x19..x21.
#include "game/PropertySize.h"

AllocSize MeasureElemCA2A80(CInputStream& in) __asm__("_Z10InitCA2A80P9ObjCA2A80");  // 0x7100CA2A80

AllocSize MeasureList7356D0(AllocSize* acc, CInputStream& in);

// 0x71007356D0
AllocSize MeasureList7356D0(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
        acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 0x30;  // cold
        do {
            AllocSize e = MeasureElemCA2A80(in);  // cold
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
