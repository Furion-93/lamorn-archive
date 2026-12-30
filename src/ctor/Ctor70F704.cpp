// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_710050CC94(CInputStream& in) __asm__("Fn_710050CC94");
AllocSize MeasureProps70F944(CInputStream& in) __asm__("_Z18MeasureProps70F944R12CInputStream");

AllocSize MeasureProps70F704(CInputStream& in) __asm__("Fn_710070F704");

// 0x710070F704
[[gnu::cold]] AllocSize MeasureProps70F704(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        if (id == 0x90EF6847)
            acc.AddPartRarest(MeasureProps70F944(in));  // count 300000000
        else if (id == 0x3267B67A)
            acc.AddPartRarest(Fn_710050CC94(in));  // count 300000000
        else
            SkipRare(in, size);  // count 300000000
    }
    return acc;
}
