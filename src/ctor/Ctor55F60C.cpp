// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePartF8C8(CInputStream& in) __asm__("_Z10Init55F8C8P9Obj55F8C8");
AllocSize MeasurePart4340(CInputStream& in) __asm__("_Z10Init554340P9Obj554340");
AllocSize MeasureElementream(CInputStream& in) __asm__("_Z18MeasureProps554128R12CInputStream");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_710055F60C");

// 0x710055F60C
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0xE45AC5F3) {  // count 3000000000
            acc.AddPartRarer(MeasurePartF8C8(in));
        } else if (id == 0x2C6B9E0E) {
            acc.AddPartRarer(MeasurePart4340(in));
        } else if (id == 0x172EC9F3) {
            u32 count = ReadLongRare2Last(in);
            if (count != 0) {
                acc.mAlign = acc.mAlign > 8 ? acc.mAlign : 8;  // count 5999
                acc.mSize = ((acc.mSize + 7) & ~u64(7)) + u64(count) * 0x180;  // count 5999
                do {
                    acc.AddPartRarer(MeasureElementream(in));  // count 100000
                } while (--count != 0);
            }
        } else {
            in.Skip(size);  // count 1000000
        }
    }
    return acc;
}
