// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped
// inline): {alignment, size} of the one nested block it holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

struct Obj554340;
AllocSize MeasureBlock554340(CInputStream& in) __asm__("_Z10Init554340P9Obj554340");  // 0x7100554340

AllocSize MeasureProps554128(CInputStream& in);  // 0x7100554128

// 0x7100554128
[[gnu::cold]] AllocSize MeasureProps554128(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x1ECDFC2C:
            acc.AddPartRarest(MeasureBlock554340(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
