// Measuring pass of a counted list: a u32 count, then 0x34 bytes per element (alignment 4) and what
// each element's own measure (Fn_7100369F88) adds. Grows the accumulator in place and returns it.
// Names are guesses.
// Status M: like MeasureElemArrayInline (src/stream/MeasureElemArray.cpp) the original keeps every
// value in caller-saved registers and spills around the calls; this build uses x19..x21.
#include "game/PropertySize.h"

AllocSize MeasureElem369F88(CInputStream& in) __asm__("_Z10Init369F88P9Obj369F88");  // 0x7100369F88

AllocSize MeasureList6A3730(AllocSize* acc, CInputStream& in);

// 0x71006A3730
AllocSize MeasureList6A3730(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 4 ? acc->mAlign : 4;  // cold
        acc->mSize = ((acc->mSize + 3) & ~(u64)3) + (u64)count * 0x34;  // cold
        do {
            AllocSize e = MeasureElem369F88(in);  // cold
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
