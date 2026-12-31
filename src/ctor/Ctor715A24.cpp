// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureElement(CInputStream& in) __asm__("Fn_7100752F28");
AllocSize MeasurePart5CB8(CInputStream& in) __asm__("Fn_7100715CB8");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_7100715A24");

// 0x7100715A24
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRare(in);
        if (id == 0x91F8998E) {  // count 3000000000
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {  // count 3000000000
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 0xD0;  // count 999
                do {
                    acc.AddPartRarer(MeasureElement(in));  // count 1999
                } while (--count != 0);
            }
        } else if (id == 0x8ABCE9F3) {
            acc.AddPartRarer(MeasurePart5CB8(in));  // count 3000000000
        } else {
            in.Skip(size);  // count 100000000
        }
    }
    return acc;
}
