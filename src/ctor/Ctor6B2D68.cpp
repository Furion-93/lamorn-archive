// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");
AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");

AllocSize MeasureProps6B2D68(CInputStream& in) __asm__("Fn_71006B2D68");

// 0x71006B2D68
[[gnu::cold]] AllocSize MeasureProps6B2D68(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        if (id == 0x8539AEE1)
            acc.AddPartRare(Fn_7100545BF8(in));  // count 50399999
        else if (id == 0x8A2161C5) {
            number = ReadLongRare2(in);  // count 900000000
            if (number == 0)
                continue;
            r = Fn_71001543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRare(r);  // count 90000000
        } else
            in.Skip(size);  // count 1000000
    }
    return acc;
}
