// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureNumber71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasureProps(CInputStream& in) __asm__("Fn_71004ECA88");

// 0x71004ECA88
[[gnu::cold]] AllocSize MeasureProps(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadShortRare(in);
#pragma nounroll
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRareLast(in);
        if (id == 0xACEE33A3) {
            u32 number = ReadLongRare3(in);  // count 1999
            if (number != 0) {  // count 1999
                AllocSize r = MeasureNumber71001543E0(in, number);
                r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
                acc.AddPartRare(r);
            }
        } else if (id == 0x4711B306) {
            u32 number = ReadLongRare2Last(in);
            if (number != 0) {
                AllocSize r = MeasureNumber71001543E0(in, number);
                r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
                acc.AddPartRarest(r);
            }
        } else {
            SkipRare(in, size);  // count 3000000000
        }
    }
    return acc;
}
