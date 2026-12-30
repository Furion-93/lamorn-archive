// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");
AllocSize MeasureProps5D67EC(CInputStream& in) __asm__("_Z18MeasureProps5D67ECR12CInputStream");

AllocSize MeasureProps5D65A4(CInputStream& in) __asm__("Fn_71005D65A4");

// 0x71005D65A4
[[gnu::cold]] AllocSize MeasureProps5D65A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 1000000000
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x0663084B:
            acc.AddPartRare(MeasureProps5D67EC(in));  // count 703125000
            break;
        case 0xB609381F:
            number = ReadLongRare2(in);  // count 300000000
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRare(r);  // count 64800000
            break;
        default:
            in.Skip(size);  // count 600000000
            break;
        }
    }
    return acc;
}
