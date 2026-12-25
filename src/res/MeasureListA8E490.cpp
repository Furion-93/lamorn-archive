// Measuring pass of a counted list like MeasureElemArrayInline: a u32 count, then 8 bytes per element
// (alignment 4) and what each element's own measure (Fn_71011D0A80) adds. Names are guesses.
#include "game/PropertySize.h"

AllocSize MeasureElem11D0A80(CInputStream& in) __asm__("Fn_71011D0A80");  // 0x71011D0A80

AllocSize MeasureListA8E490(AllocSize* acc, CInputStream& in);

// 0x7100A8E490
AllocSize MeasureListA8E490(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count != 0) {
        acc->mAlign = acc->mAlign > 4 ? acc->mAlign : 4;  // cold
        acc->mSize = ((acc->mSize + 3) & ~(u64)3) + (u64)count * 8;  // cold
        do {
            AllocSize e = MeasureElem11D0A80(in);  // cold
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
