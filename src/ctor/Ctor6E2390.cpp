// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePart264C(CInputStream& in) __asm__("Fn_71006E264C");

AllocSize MeasureProps(CInputStream& in) __asm__("_Z10Init6E2390P9Obj6E2390");

// 0x71006E2390
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRare(in);
        if (id == 0xB640FBE2) {  // count 3000000000
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {  // count 3000000000
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 0x10;  // count 999
                do {
                    acc.AddPartRarer(MeasureTypedObject(in));  // count 100000
                } while (--count != 0);
            }
        } else if (id == 0x0E884FC5) {
            acc.AddPartRarer(MeasurePart264C(in));  // count 3000000000
        } else {
            in.Skip(size);  // count 300000000
        }
    }
    u64 size = 0x78;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
        size = ((0x78 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    }
    return {align, size};
}
