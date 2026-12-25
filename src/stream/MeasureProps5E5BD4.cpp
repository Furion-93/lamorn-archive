// Measuring pass (game/PropertySize.h) over a property block with one array property 0x7D5C2739:
// 0x98 bytes per element (8-aligned), then every element's own data (0x7100C9C590) is appended.
// The array body is MeasureArrayResult (src/shapes/MeasureArrayResult.h) with the count read inline.
// Names are guesses.
// Stays U: register choice and block layout of the loop (the original keeps the id in w9 and spills the
// element count around the call).
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElem5E5BD4(CInputStream& in) __asm__("_Z10InitC9C590P9ObjC9C590");

AllocSize MeasureProps5E5BD4(CInputStream& in) __asm__("Fn_71005E5BD4");

// 0x71005E5BD4
AllocSize MeasureProps5E5BD4(CInputStream& in) {  // hot
    AllocSize acc = {1, 0};
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x7D5C2739) {
            u32 n = ReadLongHot(in);
            if (n != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // cold
                acc.mSize = ((acc.mSize + 7) & ~7ull) + (u64)n * 0x98;  // cold
                do {
                    AllocSize s = MeasureElem5E5BD4(in);  // cold
                    u64 align = acc.mAlign;  // cold
                    u64 sz;  // cold
                    if (s.mSize != 0) {  // cold
                        align = align > s.mAlign ? align : s.mAlign;  // cold
                        sz = ((s.mAlign + acc.mSize - 1) & -s.mAlign) + s.mSize;  // cold
                    } else {
                        sz = acc.mSize;  // cold
                    }
                    acc.mAlign = align;  // cold
                    acc.mSize = sz;  // cold
                } while (--n != 0);  // cold
            }
        } else {
            in.Skip(size);
        }
    }
    return acc;
}
