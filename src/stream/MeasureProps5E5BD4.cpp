// Measuring pass (game/PropertySize.h) over a property block with one array property, 0x7D5C2739, whose elements
// own memory that 0x7100C9C590 measures. The part for the array is MeasureArrayResult
// (src/shapes/MeasureArrayResult.h) with the count read inline. Names are guesses. Stays U: register choice and
// block layout of the loop (the original keeps the id in w9 and spills the element count around the call).
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

static constexpr u64 kElementSize = 0x98;
static constexpr u64 kElementAlign = 8;

AllocSize MeasureElement(CInputStream& in) __asm__("_Z10InitC9C590P9ObjC9C590");  // 0x7100C9C590

AllocSize MeasureProps5E5BD4(CInputStream& in) __asm__("Fn_71005E5BD4");

// 0x71005E5BD4
AllocSize MeasureProps5E5BD4(CInputStream& in) {  // hot
    AllocSize total = {1, 0};
    u32 properties = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != properties; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0x7D5C2739) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                total.AppendArray(count, kElementSize, kElementAlign);  // cold
                do {
                    total.Append(MeasureElement(in));  // cold
                } while (--count != 0);  // cold
            }
        } else {
            in.Skip(size);
        }
    }
    return total;
}
