// Measuring pass of a counted list like MeasureList6A3730: a u32 count, then 0x760 bytes per element
// (alignment 8) and what each element's own measure (Fn_710057DAF0) adds. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElem57DAF0(CInputStream& in) __asm__("Fn_710057DAF0");  // 0x710057DAF0

AllocSize MeasureList90C390(AllocSize* acc, CInputStream& in);

// 0x710090C390
AllocSize MeasureList90C390(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 8 ? acc->mAlign : 8;  // cold
        acc->mSize = ((acc->mSize + 7) & ~(u64)7) + (u64)count * 0x760;  // cold
        do {
            AllocSize e = MeasureElem57DAF0(in);  // cold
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
