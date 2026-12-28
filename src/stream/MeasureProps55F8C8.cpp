// Measuring pass (game/PropertySize.h) over a property block with one array property, 0xE7E69339, whose elements
// own memory that fn_7100CA198C measures. MeasureProps5E5BD4.cpp and MeasureProps765794.cpp are the same for other
// elements. Names are guesses.
#include "game/PropertySize.h"

static constexpr u64 kElementSize = 0x18;
static constexpr u64 kElementAlign = 4;

AllocSize MeasureElement(CInputStream& in) __asm__("fn_7100CA198C");  // 0x7100CA198C

AllocSize MeasureProps55F8C8(CInputStream& in) __asm__("_Z10Init55F8C8P9Obj55F8C8");  // 0x710055F8C8

// 0x710055F8C8
AllocSize MeasureProps55F8C8(CInputStream& in) {
    AllocSize total = {1, 0};
    u32 properties = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != properties; i++) {
        u32 id = in.ReadLongInline();     // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        if (id == 0xE7E69339) {
            u32 count = in.ReadLongInline();  // inline ReadLongInline
            if (count != 0) {
                total.AppendArray(count, kElementSize, kElementAlign);
                do {
                    total.Append(MeasureElement(in));
                } while (--count != 0);
            }
        } else {
            in.Skip(size);
        }
    }
    return total;
}
