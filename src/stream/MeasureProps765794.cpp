// Measuring pass (game/PropertySize.h) over a property block with one array property, 0xEB196A51, whose elements own
// memory that InitCA2468 measures. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

static constexpr u64 kElementSize = 0x330;
static constexpr u64 kElementAlign = 8;

AllocSize MeasureElement(CInputStream& in) __asm__("_Z10InitCA2468P9ObjCA2468");  // 0x7100CA2468

AllocSize MeasureProps765794(CInputStream& in) __asm__("Fn_7100765794");

// 0x7100765794
AllocSize MeasureProps765794(CInputStream& in) {
    AllocSize total = {1, 0};
#pragma nounroll
    for (s32 i = 0, properties = in.ReadShortInline(); i < properties; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        if (id == 0xEB196A51) {
            u32 count = ReadLongHot(in);
            if (count != 0) {
                total.AppendArray(count, kElementSize, kElementAlign);  // cold
                do {  // cold
                    total.Append(MeasureElement(in));  // cold
                } while (--count != 0);  // cold
            }
        } else {
            in.Skip(size);
        }
    }
    return total;
}
